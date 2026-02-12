// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "ChordPBRGenerator/Public/ChordPBRSettings.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeChordPBRSettings() {}

// Begin Cross Module References
CHORDPBRGENERATOR_API UClass* Z_Construct_UClass_UChordPBRSettings();
CHORDPBRGENERATOR_API UClass* Z_Construct_UClass_UChordPBRSettings_NoRegister();
CHORDPBRGENERATOR_API UEnum* Z_Construct_UEnum_ChordPBRGenerator_ETxt2ImgBackend();
CHORDPBRGENERATOR_API UScriptStruct* Z_Construct_UScriptStruct_FComfyChordBinding();
CHORDPBRGENERATOR_API UScriptStruct* Z_Construct_UScriptStruct_FComfyPBRChannelBinding();
CHORDPBRGENERATOR_API UScriptStruct* Z_Construct_UScriptStruct_FComfyTxt2ImgBinding();
CHORDPBRGENERATOR_API UScriptStruct* Z_Construct_UScriptStruct_FUpscalingBinding();
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FSoftObjectPath();
DEVELOPERSETTINGS_API UClass* Z_Construct_UClass_UDeveloperSettings();
ENGINE_API UClass* Z_Construct_UClass_UMaterialInterface_NoRegister();
UPackage* Z_Construct_UPackage__Script_ChordPBRGenerator();
// End Cross Module References

// Begin Enum ETxt2ImgBackend
static FEnumRegistrationInfo Z_Registration_Info_UEnum_ETxt2ImgBackend;
static UEnum* ETxt2ImgBackend_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_ETxt2ImgBackend.OuterSingleton)
	{
		Z_Registration_Info_UEnum_ETxt2ImgBackend.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_ChordPBRGenerator_ETxt2ImgBackend, (UObject*)Z_Construct_UPackage__Script_ChordPBRGenerator(), TEXT("ETxt2ImgBackend"));
	}
	return Z_Registration_Info_UEnum_ETxt2ImgBackend.OuterSingleton;
}
template<> CHORDPBRGENERATOR_API UEnum* StaticEnum<ETxt2ImgBackend>()
{
	return ETxt2ImgBackend_StaticEnum();
}
struct Z_Construct_UEnum_ChordPBRGenerator_ETxt2ImgBackend_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "ComfyUI.DisplayName", "Local ComfyUI" },
		{ "ComfyUI.Name", "ETxt2ImgBackend::ComfyUI" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Text-to-Image backend selection\n" },
#endif
		{ "GeminiAPI.DisplayName", "Gemini API" },
		{ "GeminiAPI.Name", "ETxt2ImgBackend::GeminiAPI" },
		{ "ModuleRelativePath", "Public/ChordPBRSettings.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Text-to-Image backend selection" },
#endif
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "ETxt2ImgBackend::ComfyUI", (int64)ETxt2ImgBackend::ComfyUI },
		{ "ETxt2ImgBackend::GeminiAPI", (int64)ETxt2ImgBackend::GeminiAPI },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
};
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_ChordPBRGenerator_ETxt2ImgBackend_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_ChordPBRGenerator,
	nullptr,
	"ETxt2ImgBackend",
	"ETxt2ImgBackend",
	Z_Construct_UEnum_ChordPBRGenerator_ETxt2ImgBackend_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_ChordPBRGenerator_ETxt2ImgBackend_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_ChordPBRGenerator_ETxt2ImgBackend_Statics::Enum_MetaDataParams), Z_Construct_UEnum_ChordPBRGenerator_ETxt2ImgBackend_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_ChordPBRGenerator_ETxt2ImgBackend()
{
	if (!Z_Registration_Info_UEnum_ETxt2ImgBackend.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_ETxt2ImgBackend.InnerSingleton, Z_Construct_UEnum_ChordPBRGenerator_ETxt2ImgBackend_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_ETxt2ImgBackend.InnerSingleton;
}
// End Enum ETxt2ImgBackend

// Begin ScriptStruct FComfyTxt2ImgBinding
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_ComfyTxt2ImgBinding;
class UScriptStruct* FComfyTxt2ImgBinding::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_ComfyTxt2ImgBinding.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_ComfyTxt2ImgBinding.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FComfyTxt2ImgBinding, (UObject*)Z_Construct_UPackage__Script_ChordPBRGenerator(), TEXT("ComfyTxt2ImgBinding"));
	}
	return Z_Registration_Info_UScriptStruct_ComfyTxt2ImgBinding.OuterSingleton;
}
template<> CHORDPBRGENERATOR_API UScriptStruct* StaticStruct<FComfyTxt2ImgBinding>()
{
	return FComfyTxt2ImgBinding::StaticStruct();
}
struct Z_Construct_UScriptStruct_FComfyTxt2ImgBinding_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/ChordPBRSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PromptNodeIdentifier_MetaData[] = {
		{ "Category", "Bindings" },
		{ "ModuleRelativePath", "Public/ChordPBRSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PromptInputName_MetaData[] = {
		{ "Category", "Bindings" },
		{ "ModuleRelativePath", "Public/ChordPBRSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SeedNodeIdentifier_MetaData[] = {
		{ "Category", "Bindings" },
		{ "ModuleRelativePath", "Public/ChordPBRSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SeedInputName_MetaData[] = {
		{ "Category", "Bindings" },
		{ "ModuleRelativePath", "Public/ChordPBRSettings.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_PromptNodeIdentifier;
	static const UECodeGen_Private::FStrPropertyParams NewProp_PromptInputName;
	static const UECodeGen_Private::FStrPropertyParams NewProp_SeedNodeIdentifier;
	static const UECodeGen_Private::FStrPropertyParams NewProp_SeedInputName;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FComfyTxt2ImgBinding>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FComfyTxt2ImgBinding_Statics::NewProp_PromptNodeIdentifier = { "PromptNodeIdentifier", nullptr, (EPropertyFlags)0x0010000000004001, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FComfyTxt2ImgBinding, PromptNodeIdentifier), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PromptNodeIdentifier_MetaData), NewProp_PromptNodeIdentifier_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FComfyTxt2ImgBinding_Statics::NewProp_PromptInputName = { "PromptInputName", nullptr, (EPropertyFlags)0x0010000000004001, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FComfyTxt2ImgBinding, PromptInputName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PromptInputName_MetaData), NewProp_PromptInputName_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FComfyTxt2ImgBinding_Statics::NewProp_SeedNodeIdentifier = { "SeedNodeIdentifier", nullptr, (EPropertyFlags)0x0010000000004001, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FComfyTxt2ImgBinding, SeedNodeIdentifier), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SeedNodeIdentifier_MetaData), NewProp_SeedNodeIdentifier_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FComfyTxt2ImgBinding_Statics::NewProp_SeedInputName = { "SeedInputName", nullptr, (EPropertyFlags)0x0010000000004001, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FComfyTxt2ImgBinding, SeedInputName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SeedInputName_MetaData), NewProp_SeedInputName_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FComfyTxt2ImgBinding_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FComfyTxt2ImgBinding_Statics::NewProp_PromptNodeIdentifier,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FComfyTxt2ImgBinding_Statics::NewProp_PromptInputName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FComfyTxt2ImgBinding_Statics::NewProp_SeedNodeIdentifier,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FComfyTxt2ImgBinding_Statics::NewProp_SeedInputName,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FComfyTxt2ImgBinding_Statics::PropPointers) < 2048);
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FComfyTxt2ImgBinding_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_ChordPBRGenerator,
	nullptr,
	&NewStructOps,
	"ComfyTxt2ImgBinding",
	Z_Construct_UScriptStruct_FComfyTxt2ImgBinding_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FComfyTxt2ImgBinding_Statics::PropPointers),
	sizeof(FComfyTxt2ImgBinding),
	alignof(FComfyTxt2ImgBinding),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FComfyTxt2ImgBinding_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FComfyTxt2ImgBinding_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FComfyTxt2ImgBinding()
{
	if (!Z_Registration_Info_UScriptStruct_ComfyTxt2ImgBinding.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_ComfyTxt2ImgBinding.InnerSingleton, Z_Construct_UScriptStruct_FComfyTxt2ImgBinding_Statics::StructParams);
	}
	return Z_Registration_Info_UScriptStruct_ComfyTxt2ImgBinding.InnerSingleton;
}
// End ScriptStruct FComfyTxt2ImgBinding

// Begin ScriptStruct FComfyPBRChannelBinding
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_ComfyPBRChannelBinding;
class UScriptStruct* FComfyPBRChannelBinding::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_ComfyPBRChannelBinding.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_ComfyPBRChannelBinding.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FComfyPBRChannelBinding, (UObject*)Z_Construct_UPackage__Script_ChordPBRGenerator(), TEXT("ComfyPBRChannelBinding"));
	}
	return Z_Registration_Info_UScriptStruct_ComfyPBRChannelBinding.OuterSingleton;
}
template<> CHORDPBRGENERATOR_API UScriptStruct* StaticStruct<FComfyPBRChannelBinding>()
{
	return FComfyPBRChannelBinding::StaticStruct();
}
struct Z_Construct_UScriptStruct_FComfyPBRChannelBinding_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/ChordPBRSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_NodeId_MetaData[] = {
		{ "Category", "Bindings" },
		{ "ModuleRelativePath", "Public/ChordPBRSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OutputName_MetaData[] = {
		{ "Category", "Bindings" },
		{ "ModuleRelativePath", "Public/ChordPBRSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FilenameHintContains_MetaData[] = {
		{ "Category", "Bindings" },
		{ "ModuleRelativePath", "Public/ChordPBRSettings.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_NodeId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_OutputName;
	static const UECodeGen_Private::FStrPropertyParams NewProp_FilenameHintContains;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FComfyPBRChannelBinding>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FComfyPBRChannelBinding_Statics::NewProp_NodeId = { "NodeId", nullptr, (EPropertyFlags)0x0010000000004001, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FComfyPBRChannelBinding, NodeId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_NodeId_MetaData), NewProp_NodeId_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FComfyPBRChannelBinding_Statics::NewProp_OutputName = { "OutputName", nullptr, (EPropertyFlags)0x0010000000004001, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FComfyPBRChannelBinding, OutputName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OutputName_MetaData), NewProp_OutputName_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FComfyPBRChannelBinding_Statics::NewProp_FilenameHintContains = { "FilenameHintContains", nullptr, (EPropertyFlags)0x0010000000004001, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FComfyPBRChannelBinding, FilenameHintContains), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FilenameHintContains_MetaData), NewProp_FilenameHintContains_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FComfyPBRChannelBinding_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FComfyPBRChannelBinding_Statics::NewProp_NodeId,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FComfyPBRChannelBinding_Statics::NewProp_OutputName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FComfyPBRChannelBinding_Statics::NewProp_FilenameHintContains,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FComfyPBRChannelBinding_Statics::PropPointers) < 2048);
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FComfyPBRChannelBinding_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_ChordPBRGenerator,
	nullptr,
	&NewStructOps,
	"ComfyPBRChannelBinding",
	Z_Construct_UScriptStruct_FComfyPBRChannelBinding_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FComfyPBRChannelBinding_Statics::PropPointers),
	sizeof(FComfyPBRChannelBinding),
	alignof(FComfyPBRChannelBinding),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FComfyPBRChannelBinding_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FComfyPBRChannelBinding_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FComfyPBRChannelBinding()
{
	if (!Z_Registration_Info_UScriptStruct_ComfyPBRChannelBinding.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_ComfyPBRChannelBinding.InnerSingleton, Z_Construct_UScriptStruct_FComfyPBRChannelBinding_Statics::StructParams);
	}
	return Z_Registration_Info_UScriptStruct_ComfyPBRChannelBinding.InnerSingleton;
}
// End ScriptStruct FComfyPBRChannelBinding

// Begin ScriptStruct FComfyChordBinding
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_ComfyChordBinding;
class UScriptStruct* FComfyChordBinding::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_ComfyChordBinding.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_ComfyChordBinding.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FComfyChordBinding, (UObject*)Z_Construct_UPackage__Script_ChordPBRGenerator(), TEXT("ComfyChordBinding"));
	}
	return Z_Registration_Info_UScriptStruct_ComfyChordBinding.OuterSingleton;
}
template<> CHORDPBRGENERATOR_API UScriptStruct* StaticStruct<FComfyChordBinding>()
{
	return FComfyChordBinding::StaticStruct();
}
struct Z_Construct_UScriptStruct_FComfyChordBinding_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/ChordPBRSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_LoadImageNodeId_MetaData[] = {
		{ "Category", "Bindings" },
		{ "ModuleRelativePath", "Public/ChordPBRSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_LoadImageInputName_MetaData[] = {
		{ "Category", "Bindings" },
		{ "ModuleRelativePath", "Public/ChordPBRSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BaseColor_MetaData[] = {
		{ "Category", "Bindings" },
		{ "ModuleRelativePath", "Public/ChordPBRSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Normal_MetaData[] = {
		{ "Category", "Bindings" },
		{ "ModuleRelativePath", "Public/ChordPBRSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Roughness_MetaData[] = {
		{ "Category", "Bindings" },
		{ "ModuleRelativePath", "Public/ChordPBRSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Metallic_MetaData[] = {
		{ "Category", "Bindings" },
		{ "ModuleRelativePath", "Public/ChordPBRSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Height_MetaData[] = {
		{ "Category", "Bindings" },
		{ "ModuleRelativePath", "Public/ChordPBRSettings.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_LoadImageNodeId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_LoadImageInputName;
	static const UECodeGen_Private::FStructPropertyParams NewProp_BaseColor;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Normal;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Roughness;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Metallic;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Height;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FComfyChordBinding>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FComfyChordBinding_Statics::NewProp_LoadImageNodeId = { "LoadImageNodeId", nullptr, (EPropertyFlags)0x0010000000004001, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FComfyChordBinding, LoadImageNodeId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_LoadImageNodeId_MetaData), NewProp_LoadImageNodeId_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FComfyChordBinding_Statics::NewProp_LoadImageInputName = { "LoadImageInputName", nullptr, (EPropertyFlags)0x0010000000004001, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FComfyChordBinding, LoadImageInputName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_LoadImageInputName_MetaData), NewProp_LoadImageInputName_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FComfyChordBinding_Statics::NewProp_BaseColor = { "BaseColor", nullptr, (EPropertyFlags)0x0010000000004001, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FComfyChordBinding, BaseColor), Z_Construct_UScriptStruct_FComfyPBRChannelBinding, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BaseColor_MetaData), NewProp_BaseColor_MetaData) }; // 1824043553
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FComfyChordBinding_Statics::NewProp_Normal = { "Normal", nullptr, (EPropertyFlags)0x0010000000004001, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FComfyChordBinding, Normal), Z_Construct_UScriptStruct_FComfyPBRChannelBinding, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Normal_MetaData), NewProp_Normal_MetaData) }; // 1824043553
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FComfyChordBinding_Statics::NewProp_Roughness = { "Roughness", nullptr, (EPropertyFlags)0x0010000000004001, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FComfyChordBinding, Roughness), Z_Construct_UScriptStruct_FComfyPBRChannelBinding, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Roughness_MetaData), NewProp_Roughness_MetaData) }; // 1824043553
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FComfyChordBinding_Statics::NewProp_Metallic = { "Metallic", nullptr, (EPropertyFlags)0x0010000000004001, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FComfyChordBinding, Metallic), Z_Construct_UScriptStruct_FComfyPBRChannelBinding, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Metallic_MetaData), NewProp_Metallic_MetaData) }; // 1824043553
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FComfyChordBinding_Statics::NewProp_Height = { "Height", nullptr, (EPropertyFlags)0x0010000000004001, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FComfyChordBinding, Height), Z_Construct_UScriptStruct_FComfyPBRChannelBinding, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Height_MetaData), NewProp_Height_MetaData) }; // 1824043553
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FComfyChordBinding_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FComfyChordBinding_Statics::NewProp_LoadImageNodeId,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FComfyChordBinding_Statics::NewProp_LoadImageInputName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FComfyChordBinding_Statics::NewProp_BaseColor,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FComfyChordBinding_Statics::NewProp_Normal,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FComfyChordBinding_Statics::NewProp_Roughness,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FComfyChordBinding_Statics::NewProp_Metallic,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FComfyChordBinding_Statics::NewProp_Height,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FComfyChordBinding_Statics::PropPointers) < 2048);
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FComfyChordBinding_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_ChordPBRGenerator,
	nullptr,
	&NewStructOps,
	"ComfyChordBinding",
	Z_Construct_UScriptStruct_FComfyChordBinding_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FComfyChordBinding_Statics::PropPointers),
	sizeof(FComfyChordBinding),
	alignof(FComfyChordBinding),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FComfyChordBinding_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FComfyChordBinding_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FComfyChordBinding()
{
	if (!Z_Registration_Info_UScriptStruct_ComfyChordBinding.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_ComfyChordBinding.InnerSingleton, Z_Construct_UScriptStruct_FComfyChordBinding_Statics::StructParams);
	}
	return Z_Registration_Info_UScriptStruct_ComfyChordBinding.InnerSingleton;
}
// End ScriptStruct FComfyChordBinding

// Begin ScriptStruct FUpscalingBinding
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_UpscalingBinding;
class UScriptStruct* FUpscalingBinding::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_UpscalingBinding.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_UpscalingBinding.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FUpscalingBinding, (UObject*)Z_Construct_UPackage__Script_ChordPBRGenerator(), TEXT("UpscalingBinding"));
	}
	return Z_Registration_Info_UScriptStruct_UpscalingBinding.OuterSingleton;
}
template<> CHORDPBRGENERATOR_API UScriptStruct* StaticStruct<FUpscalingBinding>()
{
	return FUpscalingBinding::StaticStruct();
}
struct Z_Construct_UScriptStruct_FUpscalingBinding_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/ChordPBRSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_LoadImageNodeId_MetaData[] = {
		{ "Category", "Bindings" },
		{ "ModuleRelativePath", "Public/ChordPBRSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_LoadImageInputName_MetaData[] = {
		{ "Category", "Bindings" },
		{ "ModuleRelativePath", "Public/ChordPBRSettings.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_LoadImageNodeId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_LoadImageInputName;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FUpscalingBinding>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FUpscalingBinding_Statics::NewProp_LoadImageNodeId = { "LoadImageNodeId", nullptr, (EPropertyFlags)0x0010000000004001, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FUpscalingBinding, LoadImageNodeId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_LoadImageNodeId_MetaData), NewProp_LoadImageNodeId_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FUpscalingBinding_Statics::NewProp_LoadImageInputName = { "LoadImageInputName", nullptr, (EPropertyFlags)0x0010000000004001, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FUpscalingBinding, LoadImageInputName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_LoadImageInputName_MetaData), NewProp_LoadImageInputName_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FUpscalingBinding_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FUpscalingBinding_Statics::NewProp_LoadImageNodeId,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FUpscalingBinding_Statics::NewProp_LoadImageInputName,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FUpscalingBinding_Statics::PropPointers) < 2048);
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FUpscalingBinding_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_ChordPBRGenerator,
	nullptr,
	&NewStructOps,
	"UpscalingBinding",
	Z_Construct_UScriptStruct_FUpscalingBinding_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FUpscalingBinding_Statics::PropPointers),
	sizeof(FUpscalingBinding),
	alignof(FUpscalingBinding),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FUpscalingBinding_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FUpscalingBinding_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FUpscalingBinding()
{
	if (!Z_Registration_Info_UScriptStruct_UpscalingBinding.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_UpscalingBinding.InnerSingleton, Z_Construct_UScriptStruct_FUpscalingBinding_Statics::StructParams);
	}
	return Z_Registration_Info_UScriptStruct_UpscalingBinding.InnerSingleton;
}
// End ScriptStruct FUpscalingBinding

// Begin Class UChordPBRSettings
void UChordPBRSettings::StaticRegisterNativesUChordPBRSettings()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UChordPBRSettings);
UClass* Z_Construct_UClass_UChordPBRSettings_NoRegister()
{
	return UChordPBRSettings::StaticClass();
}
struct Z_Construct_UClass_UChordPBRSettings_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "ChordPBRSettings.h" },
		{ "ModuleRelativePath", "Public/ChordPBRSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Txt2ImgBackend_MetaData[] = {
		{ "Category", "Text-to-Image" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// ========== Text-to-Image Generation ==========\n" },
#endif
		{ "DisplayName", "Image Generation Backend" },
		{ "ModuleRelativePath", "Public/ChordPBRSettings.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "========== Text-to-Image Generation ==========" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Txt2ImgApiPromptPath_MetaData[] = {
		{ "Category", "Text-to-Image" },
		{ "EditCondition", "Txt2ImgBackend == ETxt2ImgBackend::ComfyUI" },
		{ "EditConditionHides", "" },
		{ "ModuleRelativePath", "Public/ChordPBRSettings.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Txt2Img API prompt template path (JSON). Plugin-relative or absolute." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Txt2ImgBinding_MetaData[] = {
		{ "Category", "Text-to-Image" },
		{ "EditCondition", "Txt2ImgBackend == ETxt2ImgBackend::ComfyUI" },
		{ "EditConditionHides", "" },
		{ "ModuleRelativePath", "Public/ChordPBRSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_GeminiApiKey_MetaData[] = {
		{ "Category", "Text-to-Image" },
		{ "DisplayName", "Gemini API Key" },
		{ "EditCondition", "Txt2ImgBackend == ETxt2ImgBackend::GeminiAPI" },
		{ "EditConditionHides", "" },
		{ "ModuleRelativePath", "Public/ChordPBRSettings.h" },
		{ "PasswordField", "TRUE" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Your Gemini API key from Google AI Studio." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_GeminiModel_MetaData[] = {
		{ "Category", "Text-to-Image" },
		{ "DisplayName", "Gemini Model" },
		{ "EditCondition", "Txt2ImgBackend == ETxt2ImgBackend::GeminiAPI" },
		{ "EditConditionHides", "" },
		{ "ModuleRelativePath", "Public/ChordPBRSettings.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Gemini model to use for image generation." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_GeminiApiEndpoint_MetaData[] = {
		{ "Category", "Text-to-Image" },
		{ "DisplayName", "Gemini API Endpoint" },
		{ "EditCondition", "Txt2ImgBackend == ETxt2ImgBackend::GeminiAPI" },
		{ "EditConditionHides", "" },
		{ "ModuleRelativePath", "Public/ChordPBRSettings.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Gemini API endpoint URL." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ComfyHttpBaseUrl_MetaData[] = {
		{ "Category", "PBR Generation" },
		{ "DisplayName", "ComfyUI HTTP Base URL" },
		{ "ModuleRelativePath", "Public/ChordPBRSettings.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "ComfyUI server address for PBR generation." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RequestTimeoutSeconds_MetaData[] = {
		{ "Category", "PBR Generation" },
		{ "ClampMin", "1.0" },
		{ "ModuleRelativePath", "Public/ChordPBRSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bUseWebSocketProgress_MetaData[] = {
		{ "Category", "PBR Generation" },
		{ "ModuleRelativePath", "Public/ChordPBRSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PollingFallbackIntervalSeconds_MetaData[] = {
		{ "Category", "PBR Generation" },
		{ "ClampMin", "0.05" },
		{ "ModuleRelativePath", "Public/ChordPBRSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ChordImg2PbrApiPromptPath_MetaData[] = {
		{ "Category", "PBR Generation" },
		{ "ModuleRelativePath", "Public/ChordPBRSettings.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "CHORD image-to-PBR API prompt template path (JSON). User-provided." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ChordBinding_MetaData[] = {
		{ "Category", "PBR Generation" },
		{ "ModuleRelativePath", "Public/ChordPBRSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_UpscalingApiPromptPath_MetaData[] = {
		{ "Category", "Upscaling" },
		{ "ModuleRelativePath", "Public/ChordPBRSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_UpscalingBinding_MetaData[] = {
		{ "Category", "Upscaling" },
		{ "ModuleRelativePath", "Public/ChordPBRSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SavedCacheRoot_MetaData[] = {
		{ "Category", "General" },
		{ "ModuleRelativePath", "Public/ChordPBRSettings.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Cache root. Allowed under Saved/ChordPBRGenerator only." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PreviewMasterMaterial_MetaData[] = {
		{ "Category", "General" },
		{ "ModuleRelativePath", "Public/ChordPBRSettings.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Preview master material asset for transient PBR previews." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DefaultSaveRootPath_MetaData[] = {
		{ "Category", "General" },
		{ "ModuleRelativePath", "Public/ChordPBRSettings.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Default root save path for textures/material instances (e.g. /Game/ChordPBR)." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InstanceMasterMaterial_MetaData[] = {
		{ "Category", "General" },
		{ "ModuleRelativePath", "Public/ChordPBRSettings.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Master material parent for saved material instances." },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FBytePropertyParams NewProp_Txt2ImgBackend_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_Txt2ImgBackend;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Txt2ImgApiPromptPath;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Txt2ImgBinding;
	static const UECodeGen_Private::FStrPropertyParams NewProp_GeminiApiKey;
	static const UECodeGen_Private::FStrPropertyParams NewProp_GeminiModel;
	static const UECodeGen_Private::FStrPropertyParams NewProp_GeminiApiEndpoint;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ComfyHttpBaseUrl;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_RequestTimeoutSeconds;
	static void NewProp_bUseWebSocketProgress_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bUseWebSocketProgress;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_PollingFallbackIntervalSeconds;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ChordImg2PbrApiPromptPath;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ChordBinding;
	static const UECodeGen_Private::FStrPropertyParams NewProp_UpscalingApiPromptPath;
	static const UECodeGen_Private::FStructPropertyParams NewProp_UpscalingBinding;
	static const UECodeGen_Private::FStrPropertyParams NewProp_SavedCacheRoot;
	static const UECodeGen_Private::FStructPropertyParams NewProp_PreviewMasterMaterial;
	static const UECodeGen_Private::FStrPropertyParams NewProp_DefaultSaveRootPath;
	static const UECodeGen_Private::FSoftObjectPropertyParams NewProp_InstanceMasterMaterial;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UChordPBRSettings>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_UChordPBRSettings_Statics::NewProp_Txt2ImgBackend_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_UChordPBRSettings_Statics::NewProp_Txt2ImgBackend = { "Txt2ImgBackend", nullptr, (EPropertyFlags)0x0010000000004001, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UChordPBRSettings, Txt2ImgBackend), Z_Construct_UEnum_ChordPBRGenerator_ETxt2ImgBackend, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Txt2ImgBackend_MetaData), NewProp_Txt2ImgBackend_MetaData) }; // 3420660602
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UChordPBRSettings_Statics::NewProp_Txt2ImgApiPromptPath = { "Txt2ImgApiPromptPath", nullptr, (EPropertyFlags)0x0010000000004001, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UChordPBRSettings, Txt2ImgApiPromptPath), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Txt2ImgApiPromptPath_MetaData), NewProp_Txt2ImgApiPromptPath_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UChordPBRSettings_Statics::NewProp_Txt2ImgBinding = { "Txt2ImgBinding", nullptr, (EPropertyFlags)0x0010000000004001, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UChordPBRSettings, Txt2ImgBinding), Z_Construct_UScriptStruct_FComfyTxt2ImgBinding, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Txt2ImgBinding_MetaData), NewProp_Txt2ImgBinding_MetaData) }; // 3046503785
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UChordPBRSettings_Statics::NewProp_GeminiApiKey = { "GeminiApiKey", nullptr, (EPropertyFlags)0x0010000000004001, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UChordPBRSettings, GeminiApiKey), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_GeminiApiKey_MetaData), NewProp_GeminiApiKey_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UChordPBRSettings_Statics::NewProp_GeminiModel = { "GeminiModel", nullptr, (EPropertyFlags)0x0010000000004001, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UChordPBRSettings, GeminiModel), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_GeminiModel_MetaData), NewProp_GeminiModel_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UChordPBRSettings_Statics::NewProp_GeminiApiEndpoint = { "GeminiApiEndpoint", nullptr, (EPropertyFlags)0x0010000000004001, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UChordPBRSettings, GeminiApiEndpoint), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_GeminiApiEndpoint_MetaData), NewProp_GeminiApiEndpoint_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UChordPBRSettings_Statics::NewProp_ComfyHttpBaseUrl = { "ComfyHttpBaseUrl", nullptr, (EPropertyFlags)0x0010000000004001, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UChordPBRSettings, ComfyHttpBaseUrl), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ComfyHttpBaseUrl_MetaData), NewProp_ComfyHttpBaseUrl_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UChordPBRSettings_Statics::NewProp_RequestTimeoutSeconds = { "RequestTimeoutSeconds", nullptr, (EPropertyFlags)0x0010000000004001, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UChordPBRSettings, RequestTimeoutSeconds), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RequestTimeoutSeconds_MetaData), NewProp_RequestTimeoutSeconds_MetaData) };
void Z_Construct_UClass_UChordPBRSettings_Statics::NewProp_bUseWebSocketProgress_SetBit(void* Obj)
{
	((UChordPBRSettings*)Obj)->bUseWebSocketProgress = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UChordPBRSettings_Statics::NewProp_bUseWebSocketProgress = { "bUseWebSocketProgress", nullptr, (EPropertyFlags)0x0010000000004001, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UChordPBRSettings), &Z_Construct_UClass_UChordPBRSettings_Statics::NewProp_bUseWebSocketProgress_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bUseWebSocketProgress_MetaData), NewProp_bUseWebSocketProgress_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UChordPBRSettings_Statics::NewProp_PollingFallbackIntervalSeconds = { "PollingFallbackIntervalSeconds", nullptr, (EPropertyFlags)0x0010000000004001, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UChordPBRSettings, PollingFallbackIntervalSeconds), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PollingFallbackIntervalSeconds_MetaData), NewProp_PollingFallbackIntervalSeconds_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UChordPBRSettings_Statics::NewProp_ChordImg2PbrApiPromptPath = { "ChordImg2PbrApiPromptPath", nullptr, (EPropertyFlags)0x0010000000004001, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UChordPBRSettings, ChordImg2PbrApiPromptPath), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ChordImg2PbrApiPromptPath_MetaData), NewProp_ChordImg2PbrApiPromptPath_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UChordPBRSettings_Statics::NewProp_ChordBinding = { "ChordBinding", nullptr, (EPropertyFlags)0x0010000000004001, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UChordPBRSettings, ChordBinding), Z_Construct_UScriptStruct_FComfyChordBinding, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ChordBinding_MetaData), NewProp_ChordBinding_MetaData) }; // 1809739875
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UChordPBRSettings_Statics::NewProp_UpscalingApiPromptPath = { "UpscalingApiPromptPath", nullptr, (EPropertyFlags)0x0010000000004001, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UChordPBRSettings, UpscalingApiPromptPath), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_UpscalingApiPromptPath_MetaData), NewProp_UpscalingApiPromptPath_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UChordPBRSettings_Statics::NewProp_UpscalingBinding = { "UpscalingBinding", nullptr, (EPropertyFlags)0x0010000000004001, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UChordPBRSettings, UpscalingBinding), Z_Construct_UScriptStruct_FUpscalingBinding, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_UpscalingBinding_MetaData), NewProp_UpscalingBinding_MetaData) }; // 2869333338
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UChordPBRSettings_Statics::NewProp_SavedCacheRoot = { "SavedCacheRoot", nullptr, (EPropertyFlags)0x0010000000004001, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UChordPBRSettings, SavedCacheRoot), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SavedCacheRoot_MetaData), NewProp_SavedCacheRoot_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UChordPBRSettings_Statics::NewProp_PreviewMasterMaterial = { "PreviewMasterMaterial", nullptr, (EPropertyFlags)0x0010000000004001, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UChordPBRSettings, PreviewMasterMaterial), Z_Construct_UScriptStruct_FSoftObjectPath, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PreviewMasterMaterial_MetaData), NewProp_PreviewMasterMaterial_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UChordPBRSettings_Statics::NewProp_DefaultSaveRootPath = { "DefaultSaveRootPath", nullptr, (EPropertyFlags)0x0010000000004001, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UChordPBRSettings, DefaultSaveRootPath), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DefaultSaveRootPath_MetaData), NewProp_DefaultSaveRootPath_MetaData) };
const UECodeGen_Private::FSoftObjectPropertyParams Z_Construct_UClass_UChordPBRSettings_Statics::NewProp_InstanceMasterMaterial = { "InstanceMasterMaterial", nullptr, (EPropertyFlags)0x0014000000004001, UECodeGen_Private::EPropertyGenFlags::SoftObject, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UChordPBRSettings, InstanceMasterMaterial), Z_Construct_UClass_UMaterialInterface_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InstanceMasterMaterial_MetaData), NewProp_InstanceMasterMaterial_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UChordPBRSettings_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UChordPBRSettings_Statics::NewProp_Txt2ImgBackend_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UChordPBRSettings_Statics::NewProp_Txt2ImgBackend,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UChordPBRSettings_Statics::NewProp_Txt2ImgApiPromptPath,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UChordPBRSettings_Statics::NewProp_Txt2ImgBinding,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UChordPBRSettings_Statics::NewProp_GeminiApiKey,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UChordPBRSettings_Statics::NewProp_GeminiModel,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UChordPBRSettings_Statics::NewProp_GeminiApiEndpoint,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UChordPBRSettings_Statics::NewProp_ComfyHttpBaseUrl,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UChordPBRSettings_Statics::NewProp_RequestTimeoutSeconds,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UChordPBRSettings_Statics::NewProp_bUseWebSocketProgress,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UChordPBRSettings_Statics::NewProp_PollingFallbackIntervalSeconds,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UChordPBRSettings_Statics::NewProp_ChordImg2PbrApiPromptPath,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UChordPBRSettings_Statics::NewProp_ChordBinding,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UChordPBRSettings_Statics::NewProp_UpscalingApiPromptPath,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UChordPBRSettings_Statics::NewProp_UpscalingBinding,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UChordPBRSettings_Statics::NewProp_SavedCacheRoot,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UChordPBRSettings_Statics::NewProp_PreviewMasterMaterial,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UChordPBRSettings_Statics::NewProp_DefaultSaveRootPath,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UChordPBRSettings_Statics::NewProp_InstanceMasterMaterial,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UChordPBRSettings_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_UChordPBRSettings_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UDeveloperSettings,
	(UObject* (*)())Z_Construct_UPackage__Script_ChordPBRGenerator,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UChordPBRSettings_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UChordPBRSettings_Statics::ClassParams = {
	&UChordPBRSettings::StaticClass,
	"Editor",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UChordPBRSettings_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UChordPBRSettings_Statics::PropPointers),
	0,
	0x000000A6u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UChordPBRSettings_Statics::Class_MetaDataParams), Z_Construct_UClass_UChordPBRSettings_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UChordPBRSettings()
{
	if (!Z_Registration_Info_UClass_UChordPBRSettings.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UChordPBRSettings.OuterSingleton, Z_Construct_UClass_UChordPBRSettings_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UChordPBRSettings.OuterSingleton;
}
template<> CHORDPBRGENERATOR_API UClass* StaticClass<UChordPBRSettings>()
{
	return UChordPBRSettings::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(UChordPBRSettings);
UChordPBRSettings::~UChordPBRSettings() {}
// End Class UChordPBRSettings

// Begin Registration
struct Z_CompiledInDeferFile_FID_Project55_Plugins_ChordPBRGenerator_Source_ChordPBRGenerator_Public_ChordPBRSettings_h_Statics
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ ETxt2ImgBackend_StaticEnum, TEXT("ETxt2ImgBackend"), &Z_Registration_Info_UEnum_ETxt2ImgBackend, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 3420660602U) },
	};
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ FComfyTxt2ImgBinding::StaticStruct, Z_Construct_UScriptStruct_FComfyTxt2ImgBinding_Statics::NewStructOps, TEXT("ComfyTxt2ImgBinding"), &Z_Registration_Info_UScriptStruct_ComfyTxt2ImgBinding, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FComfyTxt2ImgBinding), 3046503785U) },
		{ FComfyPBRChannelBinding::StaticStruct, Z_Construct_UScriptStruct_FComfyPBRChannelBinding_Statics::NewStructOps, TEXT("ComfyPBRChannelBinding"), &Z_Registration_Info_UScriptStruct_ComfyPBRChannelBinding, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FComfyPBRChannelBinding), 1824043553U) },
		{ FComfyChordBinding::StaticStruct, Z_Construct_UScriptStruct_FComfyChordBinding_Statics::NewStructOps, TEXT("ComfyChordBinding"), &Z_Registration_Info_UScriptStruct_ComfyChordBinding, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FComfyChordBinding), 1809739875U) },
		{ FUpscalingBinding::StaticStruct, Z_Construct_UScriptStruct_FUpscalingBinding_Statics::NewStructOps, TEXT("UpscalingBinding"), &Z_Registration_Info_UScriptStruct_UpscalingBinding, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FUpscalingBinding), 2869333338U) },
	};
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UChordPBRSettings, UChordPBRSettings::StaticClass, TEXT("UChordPBRSettings"), &Z_Registration_Info_UClass_UChordPBRSettings, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UChordPBRSettings), 3284366860U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Project55_Plugins_ChordPBRGenerator_Source_ChordPBRGenerator_Public_ChordPBRSettings_h_4045948893(TEXT("/Script/ChordPBRGenerator"),
	Z_CompiledInDeferFile_FID_Project55_Plugins_ChordPBRGenerator_Source_ChordPBRGenerator_Public_ChordPBRSettings_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Project55_Plugins_ChordPBRGenerator_Source_ChordPBRGenerator_Public_ChordPBRSettings_h_Statics::ClassInfo),
	Z_CompiledInDeferFile_FID_Project55_Plugins_ChordPBRGenerator_Source_ChordPBRGenerator_Public_ChordPBRSettings_h_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Project55_Plugins_ChordPBRGenerator_Source_ChordPBRGenerator_Public_ChordPBRSettings_h_Statics::ScriptStructInfo),
	Z_CompiledInDeferFile_FID_Project55_Plugins_ChordPBRGenerator_Source_ChordPBRGenerator_Public_ChordPBRSettings_h_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Project55_Plugins_ChordPBRGenerator_Source_ChordPBRGenerator_Public_ChordPBRSettings_h_Statics::EnumInfo));
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
