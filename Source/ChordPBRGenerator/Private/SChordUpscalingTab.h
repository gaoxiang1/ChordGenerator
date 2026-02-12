// Copyright 2025 KaKAOnz. All Rights Reserved.

#pragma once

#include "CoreMinimal.h"
#include "Widgets/SCompoundWidget.h"
#include "Widgets/DeclarativeSyntaxSupport.h"
#include "Styling/SlateBrush.h"

class UChordUpscalingSubsystem;
class SImage;

class SChordUpscalingTab : public SCompoundWidget
{
public:
	SLATE_BEGIN_ARGS(SChordUpscalingTab) {}
	SLATE_END_ARGS()

	void Construct(const FArguments& InArgs);
	virtual ~SChordUpscalingTab();

private:
	TSharedRef<SWidget> BuildLeftPanel();
	TSharedRef<SWidget> BuildMiddlePanel();
	TSharedRef<SWidget> BuildRightPanel();

	FReply OnSelectImage();
	FReply OnStartUpscaling();
	FReply OnCancel();
	
	FText GetStatusText() const;
	FText GetImagePathText() const;
	const FSlateBrush* GetInputImageBrush() const;
	const FSlateBrush* GetOutputImageBrush() const;
	
	void UpdateInputImagePreview();
	void OnUpscalingComplete(UTexture2D* GeneratedTexture);
	void OnUpscalingFailed(const FString& ErrorMessage);

private:
	TSharedPtr<SImage> InputImage;
	TSharedPtr<SImage> OutputImage;
	
	mutable TSharedPtr<FSlateBrush> InputImageBrush;
	mutable TSharedPtr<FSlateBrush> OutputImageBrush;
	
	FString SelectedImagePath;
	TWeakObjectPtr<UTexture2D> InputTexture;
	TWeakObjectPtr<UTexture2D> OutputTexture;
	
	TWeakObjectPtr<UChordUpscalingSubsystem> UpscalingSubsystem;
};
