// Copyright 2025 KaKAOnz. All Rights Reserved.

#pragma once

#include "CoreMinimal.h"
#include "EditorSubsystem.h"
#include "ComfyUIClient.h"
#include "ChordUpscalingSubsystem.generated.h"

DECLARE_MULTICAST_DELEGATE_OneParam(FOnUpscalingComplete, UTexture2D*);
DECLARE_MULTICAST_DELEGATE_OneParam(FOnUpscalingFailed, const FString&);
DECLARE_MULTICAST_DELEGATE_OneParam(FOnUpscalingStatus, const FString&);

UCLASS()
class CHORDPBRGENERATOR_API UChordUpscalingSubsystem : public UEditorSubsystem
{
	GENERATED_BODY()

public:
	virtual void Initialize(FSubsystemCollectionBase& Collection) override;
	virtual void Deinitialize() override;

	UFUNCTION(BlueprintCallable, Category = "Chord|Upscaling")
	void OpenImageSelectionDialog();

	UFUNCTION(BlueprintCallable, Category = "Chord|Upscaling")
	void StartUpscaling(const FString& ImagePath);

	UFUNCTION(BlueprintCallable, Category = "Chord|Upscaling")
	void CancelUpscaling();

	UFUNCTION(BlueprintCallable, Category = "Chord|Upscaling")
	FString GetStatusMessage() const { return StatusMessage; }

	UFUNCTION(BlueprintCallable, Category = "Chord|Upscaling")
	bool IsProcessing() const { return bIsProcessing; }

	FOnUpscalingComplete OnUpscalingComplete;
	FOnUpscalingFailed OnUpscalingFailed;
	FOnUpscalingStatus OnUpscalingStatus;

private:
	void SetStatusAsync(const FString& InStatus, bool bInProcessing);
	void HandleError(const FString& Message);
	void EnqueueTask(TFunction<void()> InTask);

	TSharedPtr<FComfyUIClient> ComfyClient;
	FString StatusMessage;
	bool bIsProcessing = false;
	FThreadSafeCounter RequestCounter;
};
