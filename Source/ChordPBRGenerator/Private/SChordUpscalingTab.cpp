// Copyright 2025 KaKAOnz. All Rights Reserved.

#include "SChordUpscalingTab.h"
#include "ChordUpscalingSubsystem.h"
#include "ChordPBRSettings.h"
#include "ChordImageUtils.h"
#include "Editor.h"
#include "EditorSubsystem.h"
#include "Framework/Application/SlateApplication.h"
#include "Widgets/Images/SImage.h"
#include "Widgets/Input/SButton.h"
#include "Widgets/Layout/SBorder.h"
#include "Widgets/Layout/SBox.h"
#include "Widgets/SBoxPanel.h"
#include "Widgets/Layout/SSplitter.h"
#include "Widgets/Text/STextBlock.h"
#include "Styling/SlateBrush.h"
#include "DesktopPlatformModule.h"
#include "IDesktopPlatform.h"
#include "Misc/FileHelper.h"
#include "Misc/Paths.h"
#include "Engine/Texture2D.h"
#include "IImageWrapper.h"
#include "IImageWrapperModule.h"
#include "Modules/ModuleManager.h"

void SChordUpscalingTab::Construct(const FArguments& InArgs)
{
	UpscalingSubsystem = GEditor->GetEditorSubsystem<UChordUpscalingSubsystem>();
	
	InputImageBrush = MakeShared<FSlateBrush>();
	OutputImageBrush = MakeShared<FSlateBrush>();
	
	// 绑定委托
	if (UpscalingSubsystem.IsValid())
	{
		UpscalingSubsystem->OnUpscalingComplete.AddLambda([this](UTexture2D* GeneratedTexture)
		{
			OnUpscalingComplete(GeneratedTexture);
		});
		
		UpscalingSubsystem->OnUpscalingFailed.AddLambda([this](const FString& ErrorMessage)
		{
			OnUpscalingFailed(ErrorMessage);
		});
	}

	ChildSlot
	[
		SNew(SSplitter)
		.PhysicalSplitterHandleSize(4.0f)
		+ SSplitter::Slot()
		.Value(0.3f)
		[
			BuildLeftPanel()
		]
		+ SSplitter::Slot()
		.Value(0.3f)
		[
			BuildMiddlePanel()
		]
		+ SSplitter::Slot()
		.Value(0.4f)
		[
			BuildRightPanel()
		]
	];
}

SChordUpscalingTab::~SChordUpscalingTab()
{
}

TSharedRef<SWidget> SChordUpscalingTab::BuildLeftPanel()
{
	return SNew(SBorder)
		.Padding(8.0f)
		[
			SNew(SVerticalBox)

			+ SVerticalBox::Slot()
			.AutoHeight()
			.Padding(0.0f, 0.0f, 0.0f, 8.0f)
			[
				SNew(STextBlock)
				.Text(NSLOCTEXT("ChordPBRGenerator", "InputImageTitle", "Input Image"))
				.Font(FCoreStyle::GetDefaultFontStyle("Bold", 12))
			]

			+ SVerticalBox::Slot()
			.AutoHeight()
			.Padding(0.0f, 0.0f, 0.0f, 8.0f)
			[
				SNew(SButton)
				.Text(NSLOCTEXT("ChordPBRGenerator", "SelectImageButton", "Select Image"))
				.OnClicked_Raw(this, &SChordUpscalingTab::OnSelectImage)
				.HAlign(HAlign_Center)
			]

			+ SVerticalBox::Slot()
			.AutoHeight()
			.Padding(0.0f, 0.0f, 0.0f, 8.0f)
			[
				SNew(STextBlock)
				.Text_Raw(this, &SChordUpscalingTab::GetImagePathText)
				.AutoWrapText(true)
			]

			+ SVerticalBox::Slot()
			.FillHeight(1.0f)
			[
				SNew(SBorder)
				.Padding(4.0f)
				[
					SNew(SBox)
					.HAlign(HAlign_Center)
					.VAlign(VAlign_Center)
					.MinDesiredHeight(300.0f)
					.MinDesiredWidth(300.0f)
					[
						SAssignNew(InputImage, SImage)
						.Image_Raw(this, &SChordUpscalingTab::GetInputImageBrush)
					]
				]
			]
		];
}

TSharedRef<SWidget> SChordUpscalingTab::BuildMiddlePanel()
{
	return SNew(SBorder)
		.Padding(8.0f)
		[
			SNew(SVerticalBox)

			+ SVerticalBox::Slot()
			.AutoHeight()
			.Padding(0.0f, 0.0f, 0.0f, 8.0f)
			[
				SNew(STextBlock)
				.Text(NSLOCTEXT("ChordPBRGenerator", "OperationsTitle", "Operations"))
				.Font(FCoreStyle::GetDefaultFontStyle("Bold", 12))
			]

			+ SVerticalBox::Slot()
			.AutoHeight()
			.Padding(0.0f, 0.0f, 0.0f, 8.0f)
			[
				SNew(SButton)
				.Text(NSLOCTEXT("ChordPBRGenerator", "UpscaleButton", "Upscale"))
				.OnClicked_Raw(this, &SChordUpscalingTab::OnStartUpscaling)
				.IsEnabled_Lambda([this]() 
				{ 
					return !SelectedImagePath.IsEmpty() && UpscalingSubsystem.IsValid() && !UpscalingSubsystem->IsProcessing();
				})
				.HAlign(HAlign_Center)
			]

			+ SVerticalBox::Slot()
			.AutoHeight()
			.Padding(0.0f, 0.0f, 0.0f, 8.0f)
			[
				SNew(SButton)
				.Text(NSLOCTEXT("ChordPBRGenerator", "CancelButton", "Cancel"))
				.OnClicked_Raw(this, &SChordUpscalingTab::OnCancel)
				.IsEnabled_Lambda([this]() 
				{ 
					return UpscalingSubsystem.IsValid() && UpscalingSubsystem->IsProcessing();
				})
				.HAlign(HAlign_Center)
			]

			+ SVerticalBox::Slot()
			.AutoHeight()
			.Padding(0.0f, 16.0f, 0.0f, 0.0f)
			[
				SNew(STextBlock)
				.Text(NSLOCTEXT("ChordPBRGenerator", "StatusTitle", "Status"))
				.Font(FCoreStyle::GetDefaultFontStyle("Bold", 10))
			]

			+ SVerticalBox::Slot()
			.AutoHeight()
			.Padding(0.0f, 4.0f, 0.0f, 0.0f)
			[
				SNew(STextBlock)
				.Text_Raw(this, &SChordUpscalingTab::GetStatusText)
				.AutoWrapText(true)
			]
		];
}

TSharedRef<SWidget> SChordUpscalingTab::BuildRightPanel()
{
	return SNew(SBorder)
		.BorderImage(FAppStyle::GetBrush("ToolPanel.GroupBorder"))
		.Padding(8.0f)
		[
			SNew(SVerticalBox)
			+ SVerticalBox::Slot()
			.AutoHeight()
			.Padding(0, 0, 0, 8)
			[
				SNew(STextBlock)
				.Text(NSLOCTEXT("ChordPBRGenerator", "OutputImageLabel", "Output Image"))
				.Font(FAppStyle::GetFontStyle("HeadingMedium"))
			]
			+ SVerticalBox::Slot()
			.FillHeight(1.0f)
			[
				SNew(SBorder)
				.Padding(4.0f)
				[
					SNew(SBox)
					.HAlign(HAlign_Center)
					.VAlign(VAlign_Center)
					.MinDesiredHeight(400.0f)
					.MinDesiredWidth(400.0f)
					[
						SAssignNew(OutputImage, SImage)
						.Image_Raw(this, &SChordUpscalingTab::GetOutputImageBrush)
					]
				]
			]
		];
}

FReply SChordUpscalingTab::OnSelectImage()
{
	IDesktopPlatform* DesktopPlatform = FDesktopPlatformModule::Get();
	if (!DesktopPlatform)
	{
		return FReply::Handled();
	}

	TArray<FString> OutFiles;
	const FString FileTypes = TEXT("Image Files (*.png;*.jpg;*.jpeg;*.bmp)|*.png;*.jpg;*.jpeg;*.bmp");
	const FString DefaultPath = FPaths::ProjectContentDir();

	const bool bOpened = DesktopPlatform->OpenFileDialog(
		FSlateApplication::Get().FindBestParentWindowHandleForDialogs(nullptr),
		TEXT("Select Image File"),
		DefaultPath,
		TEXT(""),
		FileTypes,
		EFileDialogFlags::None,
		OutFiles
	);

	if (bOpened && OutFiles.Num() > 0)
	{
		SelectedImagePath = OutFiles[0];
		UpdateInputImagePreview();
	}

	return FReply::Handled();
}

FReply SChordUpscalingTab::OnStartUpscaling()
{
	if (!UpscalingSubsystem.IsValid() || SelectedImagePath.IsEmpty())
	{
		return FReply::Handled();
	}

	// 启动超分
	UpscalingSubsystem->StartUpscaling(SelectedImagePath);

	return FReply::Handled();
}

FReply SChordUpscalingTab::OnCancel()
{
	if (UpscalingSubsystem.IsValid())
	{
		UpscalingSubsystem->CancelUpscaling();
	}
	return FReply::Handled();
}

FText SChordUpscalingTab::GetStatusText() const
{
	if (UpscalingSubsystem.IsValid())
	{
		return FText::FromString(UpscalingSubsystem->GetStatusMessage());
	}
	return NSLOCTEXT("ChordPBRGenerator", "StatusIdle", "Idle");
}

FText SChordUpscalingTab::GetImagePathText() const
{
	if (SelectedImagePath.IsEmpty())
	{
		return NSLOCTEXT("ChordPBRGenerator", "NoImageSelected", "No image selected");
	}
	return FText::FromString(SelectedImagePath);
}

const FSlateBrush* SChordUpscalingTab::GetInputImageBrush() const
{
	if (InputTexture.IsValid() && InputImageBrush.IsValid())
	{
		InputImageBrush->SetResourceObject(InputTexture.Get());
		InputImageBrush->ImageSize = FVector2D(300.0f, 300.0f);
		return InputImageBrush.Get();
	}
	return FStyleDefaults::GetNoBrush();
}

const FSlateBrush* SChordUpscalingTab::GetOutputImageBrush() const
{
	if (OutputTexture.IsValid() && OutputImageBrush.IsValid())
	{
		OutputImageBrush->SetResourceObject(OutputTexture.Get());
		OutputImageBrush->ImageSize = FVector2D(400.0f, 400.0f);
		return OutputImageBrush.Get();
	}
	return FStyleDefaults::GetNoBrush();
}

void SChordUpscalingTab::UpdateInputImagePreview()
{
	if (SelectedImagePath.IsEmpty())
	{
		InputTexture.Reset();
		return;
	}

	TArray<uint8> ImageData;
	if (!FFileHelper::LoadFileToArray(ImageData, *SelectedImagePath))
	{
		InputTexture.Reset();
		return;
	}

	IImageWrapperModule& ImageWrapperModule = FModuleManager::LoadModuleChecked<IImageWrapperModule>(FName("ImageWrapper"));
	EImageFormat ImageFormat = ImageWrapperModule.DetectImageFormat(ImageData.GetData(), ImageData.Num());
	
	if (ImageFormat == EImageFormat::Invalid)
	{
		InputTexture.Reset();
		return;
	}

	TSharedPtr<IImageWrapper> ImageWrapper = ImageWrapperModule.CreateImageWrapper(ImageFormat);
	if (!ImageWrapper.IsValid() || !ImageWrapper->SetCompressed(ImageData.GetData(), ImageData.Num()))
	{
		InputTexture.Reset();
		return;
	}

	TArray<uint8> RawData;
	if (!ImageWrapper->GetRaw(ERGBFormat::BGRA, 8, RawData))
	{
		InputTexture.Reset();
		return;
	}

	UTexture2D* NewTexture = UTexture2D::CreateTransient(ImageWrapper->GetWidth(), ImageWrapper->GetHeight(), PF_B8G8R8A8);
	if (!NewTexture)
	{
		InputTexture.Reset();
		return;
	}

	void* TextureData = NewTexture->GetPlatformData()->Mips[0].BulkData.Lock(LOCK_READ_WRITE);
	FMemory::Memcpy(TextureData, RawData.GetData(), RawData.Num());
	NewTexture->GetPlatformData()->Mips[0].BulkData.Unlock();
	NewTexture->UpdateResource();

	InputTexture = NewTexture;
}

void SChordUpscalingTab::OnUpscalingComplete(UTexture2D* GeneratedTexture)
{
	OutputTexture = GeneratedTexture;
}

void SChordUpscalingTab::OnUpscalingFailed(const FString& ErrorMessage)
{
	OutputTexture.Reset();
}
