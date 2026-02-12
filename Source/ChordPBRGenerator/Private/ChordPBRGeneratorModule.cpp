// Copyright 2025 KaKAOnz. All Rights Reserved.

#include "ChordPBRGeneratorModule.h"

#include "ChordPBRSettings.h"
#include "ChordPBRSettingsCustomization.h"
#include "LevelEditor.h"
#include "Framework/Docking/TabManager.h"
#include "PropertyEditorModule.h"
#include "SChordPBRTab.h"
#include "SChordUpscalingTab.h"
#include "Widgets/Docking/SDockTab.h"
#include "Widgets/Layout/SBox.h"

IMPLEMENT_MODULE(FChordPBRGeneratorModule, ChordPBRGenerator)

DEFINE_LOG_CATEGORY(LogChordPBRGenerator);

static const FName ChordPBRTabName(TEXT("ChordPBRTab"));
static const FName ChordUpscalingTabName(TEXT("ChordUpscalingTab"));

void FChordPBRGeneratorModule::StartupModule()
{
	FGlobalTabmanager::Get()->RegisterNomadTabSpawner(
		ChordPBRTabName,
		FOnSpawnTab::CreateRaw(this, &FChordPBRGeneratorModule::SpawnChordTab)
	)
		.SetDisplayName(NSLOCTEXT("ChordPBRGenerator", "TabTitle", "Chord PBR"))
		.SetTooltipText(NSLOCTEXT("ChordPBRGenerator", "TooltipText", "Open the Chord PBR generator tab"))
		.SetIcon(FSlateIcon())
		.SetMenuType(ETabSpawnerMenuType::Hidden);

	FGlobalTabmanager::Get()->RegisterNomadTabSpawner(
		ChordUpscalingTabName,
		FOnSpawnTab::CreateRaw(this, &FChordPBRGeneratorModule::SpawnUpscalingTab)
	)
		.SetDisplayName(NSLOCTEXT("ChordPBRGenerator", "UpscalingTabTitle", "Chord Upscaling"))
		.SetTooltipText(NSLOCTEXT("ChordPBRGenerator", "UpscalingTooltipText", "Open the Chord Upscaling tab"))
		.SetIcon(FSlateIcon())
		.SetMenuType(ETabSpawnerMenuType::Hidden);

	FPropertyEditorModule& PropertyModule = FModuleManager::LoadModuleChecked<FPropertyEditorModule>(TEXT("PropertyEditor"));
	PropertyModule.RegisterCustomClassLayout(
		UChordPBRSettings::StaticClass()->GetFName(),
		FOnGetDetailCustomizationInstance::CreateStatic(&FChordPBRSettingsCustomization::MakeInstance)
	);
	PropertyModule.NotifyCustomizationModuleChanged();

	RegisterMenus();
}

void FChordPBRGeneratorModule::ShutdownModule()
{
	if (FModuleManager::Get().IsModuleLoaded(TEXT("PropertyEditor")))
	{
		FPropertyEditorModule& PropertyModule = FModuleManager::GetModuleChecked<FPropertyEditorModule>(TEXT("PropertyEditor"));
		PropertyModule.UnregisterCustomClassLayout(UChordPBRSettings::StaticClass()->GetFName());
		PropertyModule.NotifyCustomizationModuleChanged();
	}

	FGlobalTabmanager::Get()->UnregisterNomadTabSpawner(ChordPBRTabName);
	FGlobalTabmanager::Get()->UnregisterNomadTabSpawner(ChordUpscalingTabName);
}

void FChordPBRGeneratorModule::RegisterMenus()
{
	if (FLevelEditorModule* LevelEditorModule = FModuleManager::LoadModulePtr<FLevelEditorModule>("LevelEditor"))
	{
		TSharedPtr<FExtender> Extender = MakeShared<FExtender>();
		Extender->AddMenuExtension(
			"WindowLayout",
			EExtensionHook::After,
			nullptr,
			FMenuExtensionDelegate::CreateLambda([](FMenuBuilder& Builder)
			{
				Builder.AddMenuEntry(
					NSLOCTEXT("ChordPBRGenerator", "OpenTab", "Chord PBR"),
					NSLOCTEXT("ChordPBRGenerator", "OpenTabTooltip", "Open the Chord PBR tab"),
					FSlateIcon(),
					FUIAction(FExecuteAction::CreateLambda([]()
					{
						FGlobalTabmanager::Get()->TryInvokeTab(ChordPBRTabName);
					}))
				);

				Builder.AddMenuEntry(
					NSLOCTEXT("ChordPBRGenerator", "OpenUpscalingTab", "Chord Upscaling"),
					NSLOCTEXT("ChordPBRGenerator", "OpenUpscalingTabTooltip", "Open the Chord Upscaling tab"),
					FSlateIcon(),
					FUIAction(FExecuteAction::CreateLambda([]()
					{
						FGlobalTabmanager::Get()->TryInvokeTab(ChordUpscalingTabName);
					}))
				);
			})
		);

		LevelEditorModule->GetMenuExtensibilityManager()->AddExtender(Extender);
	}
}

TSharedRef<SDockTab> FChordPBRGeneratorModule::SpawnChordTab(const FSpawnTabArgs& Args)
{
	return SNew(SDockTab)
		.Label(NSLOCTEXT("ChordPBRGenerator", "TabTitle", "Chord PBR"))
		.TabRole(ETabRole::NomadTab)
		[
			SNew(SChordPBRTab)
		];
}

TSharedRef<SDockTab> FChordPBRGeneratorModule::SpawnUpscalingTab(const FSpawnTabArgs& Args)
{
	return SNew(SDockTab)
		.Label(NSLOCTEXT("ChordPBRGenerator", "UpscalingTabTitle", "Chord Upscaling"))
		.TabRole(ETabRole::NomadTab)
		[
			SNew(SChordUpscalingTab)
		];
}
