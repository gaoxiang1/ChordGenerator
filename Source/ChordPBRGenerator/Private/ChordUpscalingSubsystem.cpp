// Copyright 2025 KaKAOnz. All Rights Reserved.

#include "ChordUpscalingSubsystem.h"
#include "ChordPBRSettings.h"
#include "ChordImageUtils.h"
#include "DesktopPlatformModule.h"
#include "Misc/FileHelper.h"
#include "Misc/Paths.h"
#include "HAL/FileManager.h"
#include "Async/Async.h"
#include "Dom/JsonObject.h"
#include "Serialization/JsonReader.h"
#include "Serialization/JsonSerializer.h"
#include "Framework/Notifications/NotificationManager.h"
#include "Widgets/Notifications/SNotificationList.h"
#include "Factories/TextureFactory.h"
#include "AssetToolsModule.h"
#include "ComfyWorkflowUtils.h"
#include "AssetRegistry/AssetRegistryModule.h"
#include "Subsystems/AssetEditorSubsystem.h"
#include "AssetImportTask.h"
#include "Editor.h"
#include "Misc/FileHelper.h"

void UChordUpscalingSubsystem::Initialize(FSubsystemCollectionBase& Collection)
{
	Super::Initialize(Collection);
	ComfyClient = MakeShared<FComfyUIClient>(*GetDefault<UChordPBRSettings>());
}

void UChordUpscalingSubsystem::Deinitialize()
{
	ComfyClient.Reset();
	Super::Deinitialize();
}

void UChordUpscalingSubsystem::SetStatusAsync(const FString& InStatus, bool bInProcessing)
{
	if (IsInGameThread())
	{
		StatusMessage = InStatus;
		bIsProcessing = bInProcessing;
		UE_LOG(LogTemp, Warning, TEXT("%s") , *InStatus);
		OnUpscalingStatus.Broadcast(InStatus);
		return;
	}

	TWeakObjectPtr<UChordUpscalingSubsystem> WeakThis(this);
	AsyncTask(ENamedThreads::GameThread, [WeakThis, InStatus, bInProcessing]()
	{
		if (UChordUpscalingSubsystem* Pinned = WeakThis.Get())
		{
			Pinned->StatusMessage = InStatus;
			Pinned->bIsProcessing = bInProcessing;
			UE_LOG(LogTemp, Warning, TEXT("%s") , *InStatus);
			Pinned->OnUpscalingStatus.Broadcast(InStatus);
		}
	});
}

void UChordUpscalingSubsystem::HandleError(const FString& Message)
{
	UE_LOG(LogTemp, Error, TEXT("ChordUpscaling: %s"), *Message);
	SetStatusAsync(Message, false);
	OnUpscalingFailed.Broadcast(Message);
}

void UChordUpscalingSubsystem::EnqueueTask(TFunction<void()> InTask)
{
	Async(EAsyncExecution::ThreadPool, MoveTemp(InTask));
}

void UChordUpscalingSubsystem::OpenImageSelectionDialog()
{
	if (bIsProcessing)
	{
		UE_LOG(LogTemp, Warning, TEXT("Upscaling is already in progress."));
		return;
	}

	IDesktopPlatform* DesktopPlatform = FDesktopPlatformModule::Get();
	if (!DesktopPlatform)
	{
		HandleError(TEXT("Failed to get DesktopPlatform module."));
		return;
	}

	TArray<FString> OpenFilenames;
	const bool bOpened = DesktopPlatform->OpenFileDialog(
		nullptr,
		TEXT("Select Image for Upscaling"),
		TEXT(""),
		TEXT(""),
		TEXT("Image Files (*.png;*.jpg;*.jpeg)|*.png;*.jpg;*.jpeg"),
		EFileDialogFlags::None,
		OpenFilenames
	);

	if (bOpened && OpenFilenames.Num() > 0)
	{
		StartUpscaling(OpenFilenames[0]);
	}
}

void UChordUpscalingSubsystem::StartUpscaling(const FString& ImagePath)
{
	if (bIsProcessing)
	{
		UE_LOG(LogTemp, Warning, TEXT("Upscaling is already in progress."));
		return;
	}

	if (!ComfyClient.IsValid())
	{
		HandleError(TEXT("ComfyClient is not initialized."));
		return;
	}

	const int32 RequestId = RequestCounter.Increment();
	SetStatusAsync(TEXT("Starting upscaling..."), true);

	FNotificationInfo Info(FText::FromString(TEXT("Starting Upscaling...")));
	Info.ExpireDuration = 3.0f;
	FSlateNotificationManager::Get().AddNotification(Info);

	TWeakObjectPtr<UChordUpscalingSubsystem> WeakThis(this);
	TSharedPtr<FComfyUIClient> Client = ComfyClient;
	const UChordPBRSettings* Settings = GetDefault<UChordPBRSettings>();

	EnqueueTask([WeakThis, Client, Settings, ImagePath, RequestId]()
	{
		FString ErrorLocal;
		auto IsStale = [WeakThis, RequestId]() -> bool
		{
			if (UChordUpscalingSubsystem* Pinned = WeakThis.Get())
			{
				return Pinned->RequestCounter.GetValue() != RequestId;
			}
			return true;
		};

		if (IsStale()) return;

		if (UChordUpscalingSubsystem* Pinned = WeakThis.Get())
		{
			Pinned->SetStatusAsync(TEXT("Loading image file..."), true);
		}

		TArray<uint8> ImageData;
		if (!FFileHelper::LoadFileToArray(ImageData, *ImagePath))
		{
			if (UChordUpscalingSubsystem* Pinned = WeakThis.Get())
			{
				Pinned->HandleError(TEXT("Failed to load image file."));
			}
			return;
		}

		if (IsStale()) return;

		if (UChordUpscalingSubsystem* Pinned = WeakThis.Get())
		{
			Pinned->SetStatusAsync(TEXT("Uploading image to ComfyUI..."), true);
		}

		FComfyImageReference ImageRef;
		FString FileName = FPaths::GetCleanFilename(ImagePath);

		if (!Client->UploadImage(ImageData, FileName, ImageRef, ErrorLocal))
		{
			if (UChordUpscalingSubsystem* Pinned = WeakThis.Get())
			{
				Pinned->HandleError(FString::Printf(TEXT("Failed to upload image: %s"), *ErrorLocal));
			}
			return;
		}

		if (IsStale()) return;

		if (UChordUpscalingSubsystem* Pinned = WeakThis.Get())
		{
			Pinned->SetStatusAsync(TEXT("Loading workflow JSON..."), true);
		}

		FString PromptPath = Settings->UpscalingApiPromptPath;
		if (FPaths::IsRelative(PromptPath))
		{
			PromptPath = FPaths::Combine(FPaths::ProjectPluginsDir(), TEXT("Upscaling"), PromptPath);
		}

		FString JsonString;
		if (!FFileHelper::LoadFileToString(JsonString, *PromptPath))
		{
			if (UChordUpscalingSubsystem* Pinned = WeakThis.Get())
			{
				Pinned->HandleError(FString::Printf(TEXT("Failed to load workflow JSON from: %s"), *PromptPath));
			}
			return;
		}

		TSharedPtr<FJsonObject> JsonObject;
		TSharedRef<TJsonReader<>> Reader = TJsonReaderFactory<>::Create(JsonString);
		if (!FJsonSerializer::Deserialize(Reader, JsonObject) || !JsonObject.IsValid())
		{
			if (UChordUpscalingSubsystem* Pinned = WeakThis.Get())
			{
				Pinned->HandleError(TEXT("Failed to parse workflow JSON."));
			}
			return;
		}

		if (IsStale()) return;

		const FUpscalingBinding& Binding = Settings->UpscalingBinding;
		FString NodeId = FString::FromInt(Binding.LoadImageNodeId);
		
		if (JsonObject->HasField(NodeId))
		{
			TSharedPtr<FJsonObject> NodeObj = JsonObject->GetObjectField(NodeId);
			if (NodeObj->HasField(TEXT("inputs")))
			{
				TSharedPtr<FJsonObject> InputsObj = NodeObj->GetObjectField(TEXT("inputs"));
				InputsObj->SetStringField(Binding.LoadImageInputName, ImageRef.Filename);
			}
		}
		else
		{
			if (UChordUpscalingSubsystem* Pinned = WeakThis.Get())
			{
				Pinned->HandleError(FString::Printf(TEXT("Workflow JSON missing node ID: %s"), *NodeId));
			}
			return;
		}

		if (IsStale()) return;

		if (UChordUpscalingSubsystem* Pinned = WeakThis.Get())
		{
			Pinned->SetStatusAsync(TEXT("Queueing prompt..."), true);
		}

		FComfyPromptResponse Response;
		if (!Client->QueuePrompt(JsonObject, Response, ErrorLocal))
		{
			if (UChordUpscalingSubsystem* Pinned = WeakThis.Get())
			{
				Pinned->HandleError(FString::Printf(TEXT("Failed to queue prompt: %s"), *ErrorLocal));
			}
			return;
		}

		if (IsStale()) return;

		if (UChordUpscalingSubsystem* Pinned = WeakThis.Get())
		{
			Pinned->SetStatusAsync(FString::Printf(TEXT("Queued prompt %s. Waiting for output..."), *Response.PromptId), true);
		}

		auto ProgressCallback = [WeakThis, RequestId](float Progress)
		{
			if (UChordUpscalingSubsystem* Pinned = WeakThis.Get())
			{
				if (Pinned->RequestCounter.GetValue() == RequestId)
				{
					Pinned->SetStatusAsync(FString::Printf(TEXT("Upscaling... %d%%"), FMath::RoundToInt(Progress * 100.0f)), true);
				}
			}
		};

		TSharedPtr<FJsonObject> History;
		if (!Client->WaitForCompletion(Response.PromptId, Response.ClientId, History, ErrorLocal, ProgressCallback))
		{
			if (UChordUpscalingSubsystem* Pinned = WeakThis.Get())
			{
				Pinned->HandleError(FString::Printf(TEXT("Wait for prompt %s: %s"), *Response.PromptId, *ErrorLocal));
			}
			return;
		}

		if (IsStale()) return;

		TArray<FComfyImageReference> OutputImages;
		if (!FComfyWorkflowUtils::ExtractImagesFromHistory(*Settings, History, OutputImages, ErrorLocal))
		{
			if (UChordUpscalingSubsystem* Pinned = WeakThis.Get())
			{
				Pinned->SetStatusAsync(TEXT("Parsing output images..."), true);
			}
			return;
		}

		if (OutputImages.Num() == 0)
		{
			if (UChordUpscalingSubsystem* Pinned = WeakThis.Get())
			{
				Pinned->HandleError(TEXT("No output images found in history."));
			}
			return;
		}

		if (IsStale()) return;

		if (UChordUpscalingSubsystem* Pinned = WeakThis.Get())
		{
			Pinned->SetStatusAsync(TEXT("Downloading image..."), true);
		}

		struct FDownloadedImage
		{
			FString Name;
			TArray<uint8> Data;
			FString FilePath;
		};
		
		const FString CacheDir = FPaths::Combine(Settings->SavedCacheRoot, TEXT("Upscaling"));
		IFileManager::Get().MakeDirectory(*CacheDir, true);
		
		TArray<FDownloadedImage> Downloaded;
		for (int32 ImageIdx = 0; ImageIdx < OutputImages.Num(); ++ImageIdx)
		{
			const FComfyImageReference& Ref = OutputImages[ImageIdx];
			TArray<uint8> Data;
			if (Client->DownloadImage(Ref, Data, ErrorLocal))
			{
				FDownloadedImage Item;
				Item.Name = Ref.Filename;
				Item.Data = MoveTemp(Data);
				
				FString NewFileName = Ref.Filename;
				if (FPaths::GetExtension(NewFileName).IsEmpty())
				{
					NewFileName += TEXT(".png");
				}
				const FString TargetPath = FPaths::Combine(CacheDir, NewFileName);
				if (FFileHelper::SaveArrayToFile(Item.Data, *TargetPath))
				{
					Item.FilePath = TargetPath;
					UE_LOG(LogTemp, Log, TEXT("Saved upscaled image to: %s"), *TargetPath);
				}
				else
				{
					UE_LOG(LogTemp, Warning, TEXT("Failed to save image to: %s"), *TargetPath);
				}
				
				Downloaded.Add(MoveTemp(Item));
			}
		}

		if (Downloaded.Num() == 0)
		{
			if (UChordUpscalingSubsystem* Pinned = WeakThis.Get())
			{
				Pinned->HandleError(TEXT("No images downloaded."));
			}
			return;
		}

		if (IsStale()) return;

		AsyncTask(ENamedThreads::GameThread, [WeakThis, Downloaded = MoveTemp(Downloaded), RequestId, Settings]()
		{
			UChordUpscalingSubsystem* Pinned = WeakThis.Get();
			if (!Pinned || Pinned->RequestCounter.GetValue() != RequestId)
			{
				return;
			}

			Pinned->bIsProcessing = false;

			if (Downloaded.Num() == 0)
			{
				return;
			}

			Pinned->SetStatusAsync(TEXT("Importing texture assets..."), true);

			const FString CacheDir = FPaths::Combine(Settings->SavedCacheRoot, TEXT("Upscaling"));
			IFileManager::Get().MakeDirectory(*CacheDir, true);

			const FString TextureSavePath = FPaths::Combine(Settings->DefaultSaveRootPath, TEXT("Upscaling"));
			
			auto EnsurePackageFolder = [](const FString& PackagePath)
			{
				const FString Folder = FPackageName::LongPackageNameToFilename(PackagePath, TEXT(""));
				IFileManager::Get().MakeDirectory(*Folder, true);
			};
			EnsurePackageFolder(TextureSavePath);

			IAssetTools& AssetTools = FModuleManager::LoadModuleChecked<FAssetToolsModule>("AssetTools").Get();

			TArray<UAssetImportTask*> ImportTasks;
			TArray<UObject*> ImportedAssets;

			for (const FDownloadedImage& Item : Downloaded)
			{
				FString FileName = FPaths::GetCleanFilename(Item.Name);
				if (FPaths::GetExtension(FileName).IsEmpty())
				{
					FileName += TEXT(".png");
				}
				const FString FilePath = FPaths::Combine(CacheDir, FileName);

				if (!FFileHelper::SaveArrayToFile(Item.Data, *FilePath))
				{
					UE_LOG(LogTemp, Warning, TEXT("Failed to save image to disk: %s"), *FilePath);
					continue;
				}

				FString BaseName = FPaths::GetBaseFilename(FileName);
				FString UniquePackageName;
				FString UniqueAssetName;
				AssetTools.CreateUniqueAssetName(FPaths::Combine(TextureSavePath, BaseName), TEXT(""), UniquePackageName, UniqueAssetName);

				UAssetImportTask* Task = NewObject<UAssetImportTask>();
				Task->Filename = FilePath;
				Task->DestinationPath = TextureSavePath;
				Task->DestinationName = UniqueAssetName;
				Task->bAutomated = true;
				Task->bSave = true;
				Task->bReplaceExisting = false;

				ImportTasks.Add(Task);
			}

			if (ImportTasks.Num() > 0)
			{
				AssetTools.ImportAssetTasks(ImportTasks);

				for (UAssetImportTask* Task : ImportTasks)
				{
					if (Task->ImportedObjectPaths.Num() > 0)
					{
						if (UObject* ImportedObj = LoadObject<UObject>(nullptr, *Task->ImportedObjectPaths[0]))
						{
							ImportedAssets.Add(ImportedObj);
							UE_LOG(LogTemp, Log, TEXT("Imported texture asset: %s"), *Task->ImportedObjectPaths[0]);
						}
					}
				}
			}

			if (ImportedAssets.Num() > 0)
			{
				if (GEditor)
				{
					GEditor->GetEditorSubsystem<UAssetEditorSubsystem>()->OpenEditorForAssets(ImportedAssets);
				}

				Pinned->SetStatusAsync(FString::Printf(TEXT("Imported %d texture(s)."), ImportedAssets.Num()), false);
				
				// 广播完成事件，传递第一个纹理用于预览
				UTexture2D* FirstTexture = Cast<UTexture2D>(ImportedAssets[0]);
				Pinned->OnUpscalingComplete.Broadcast(FirstTexture);
			}
			else
			{
				Pinned->HandleError(TEXT("Failed to import textures."));
			}
		});
	});
}

void UChordUpscalingSubsystem::CancelUpscaling()
{
	if (bIsProcessing && ComfyClient.IsValid())
	{
		RequestCounter.Increment();
		SetStatusAsync(TEXT("Cancel requested."), false);
		bIsProcessing = false;

		TWeakObjectPtr<UChordUpscalingSubsystem> WeakThis(this);
		TSharedPtr<FComfyUIClient> Client = ComfyClient;
		EnqueueTask([WeakThis, Client]()
		{
			FString Error;
			Client->Cancel(Error);
			if (!Error.IsEmpty())
			{
				AsyncTask(ENamedThreads::GameThread, [WeakThis, Error]()
				{
					if (UChordUpscalingSubsystem* Pinned = WeakThis.Get())
					{
						Pinned->SetStatusAsync(FString::Printf(TEXT("Cancel: %s"), *Error), false);
					}
				});
			}
		});
	}
}


