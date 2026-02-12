// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "ChordPBRGenerator/Public/ChordUpscalingSubsystem.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeChordUpscalingSubsystem() {}

// Begin Cross Module References
CHORDPBRGENERATOR_API UClass* Z_Construct_UClass_UChordUpscalingSubsystem();
CHORDPBRGENERATOR_API UClass* Z_Construct_UClass_UChordUpscalingSubsystem_NoRegister();
EDITORSUBSYSTEM_API UClass* Z_Construct_UClass_UEditorSubsystem();
UPackage* Z_Construct_UPackage__Script_ChordPBRGenerator();
// End Cross Module References

// Begin Class UChordUpscalingSubsystem Function CancelUpscaling
struct Z_Construct_UFunction_UChordUpscalingSubsystem_CancelUpscaling_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Chord|Upscaling" },
		{ "ModuleRelativePath", "Public/ChordUpscalingSubsystem.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UChordUpscalingSubsystem_CancelUpscaling_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UChordUpscalingSubsystem, nullptr, "CancelUpscaling", nullptr, nullptr, nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UChordUpscalingSubsystem_CancelUpscaling_Statics::Function_MetaDataParams), Z_Construct_UFunction_UChordUpscalingSubsystem_CancelUpscaling_Statics::Function_MetaDataParams) };
UFunction* Z_Construct_UFunction_UChordUpscalingSubsystem_CancelUpscaling()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UChordUpscalingSubsystem_CancelUpscaling_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UChordUpscalingSubsystem::execCancelUpscaling)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->CancelUpscaling();
	P_NATIVE_END;
}
// End Class UChordUpscalingSubsystem Function CancelUpscaling

// Begin Class UChordUpscalingSubsystem Function GetStatusMessage
struct Z_Construct_UFunction_UChordUpscalingSubsystem_GetStatusMessage_Statics
{
	struct ChordUpscalingSubsystem_eventGetStatusMessage_Parms
	{
		FString ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Chord|Upscaling" },
		{ "ModuleRelativePath", "Public/ChordUpscalingSubsystem.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UChordUpscalingSubsystem_GetStatusMessage_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ChordUpscalingSubsystem_eventGetStatusMessage_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UChordUpscalingSubsystem_GetStatusMessage_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UChordUpscalingSubsystem_GetStatusMessage_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UChordUpscalingSubsystem_GetStatusMessage_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UChordUpscalingSubsystem_GetStatusMessage_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UChordUpscalingSubsystem, nullptr, "GetStatusMessage", nullptr, nullptr, Z_Construct_UFunction_UChordUpscalingSubsystem_GetStatusMessage_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UChordUpscalingSubsystem_GetStatusMessage_Statics::PropPointers), sizeof(Z_Construct_UFunction_UChordUpscalingSubsystem_GetStatusMessage_Statics::ChordUpscalingSubsystem_eventGetStatusMessage_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UChordUpscalingSubsystem_GetStatusMessage_Statics::Function_MetaDataParams), Z_Construct_UFunction_UChordUpscalingSubsystem_GetStatusMessage_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UChordUpscalingSubsystem_GetStatusMessage_Statics::ChordUpscalingSubsystem_eventGetStatusMessage_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UChordUpscalingSubsystem_GetStatusMessage()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UChordUpscalingSubsystem_GetStatusMessage_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UChordUpscalingSubsystem::execGetStatusMessage)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FString*)Z_Param__Result=P_THIS->GetStatusMessage();
	P_NATIVE_END;
}
// End Class UChordUpscalingSubsystem Function GetStatusMessage

// Begin Class UChordUpscalingSubsystem Function IsProcessing
struct Z_Construct_UFunction_UChordUpscalingSubsystem_IsProcessing_Statics
{
	struct ChordUpscalingSubsystem_eventIsProcessing_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Chord|Upscaling" },
		{ "ModuleRelativePath", "Public/ChordUpscalingSubsystem.h" },
	};
#endif // WITH_METADATA
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
void Z_Construct_UFunction_UChordUpscalingSubsystem_IsProcessing_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((ChordUpscalingSubsystem_eventIsProcessing_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UChordUpscalingSubsystem_IsProcessing_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(ChordUpscalingSubsystem_eventIsProcessing_Parms), &Z_Construct_UFunction_UChordUpscalingSubsystem_IsProcessing_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UChordUpscalingSubsystem_IsProcessing_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UChordUpscalingSubsystem_IsProcessing_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UChordUpscalingSubsystem_IsProcessing_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UChordUpscalingSubsystem_IsProcessing_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UChordUpscalingSubsystem, nullptr, "IsProcessing", nullptr, nullptr, Z_Construct_UFunction_UChordUpscalingSubsystem_IsProcessing_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UChordUpscalingSubsystem_IsProcessing_Statics::PropPointers), sizeof(Z_Construct_UFunction_UChordUpscalingSubsystem_IsProcessing_Statics::ChordUpscalingSubsystem_eventIsProcessing_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UChordUpscalingSubsystem_IsProcessing_Statics::Function_MetaDataParams), Z_Construct_UFunction_UChordUpscalingSubsystem_IsProcessing_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UChordUpscalingSubsystem_IsProcessing_Statics::ChordUpscalingSubsystem_eventIsProcessing_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UChordUpscalingSubsystem_IsProcessing()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UChordUpscalingSubsystem_IsProcessing_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UChordUpscalingSubsystem::execIsProcessing)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsProcessing();
	P_NATIVE_END;
}
// End Class UChordUpscalingSubsystem Function IsProcessing

// Begin Class UChordUpscalingSubsystem Function OpenImageSelectionDialog
struct Z_Construct_UFunction_UChordUpscalingSubsystem_OpenImageSelectionDialog_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Chord|Upscaling" },
		{ "ModuleRelativePath", "Public/ChordUpscalingSubsystem.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UChordUpscalingSubsystem_OpenImageSelectionDialog_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UChordUpscalingSubsystem, nullptr, "OpenImageSelectionDialog", nullptr, nullptr, nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UChordUpscalingSubsystem_OpenImageSelectionDialog_Statics::Function_MetaDataParams), Z_Construct_UFunction_UChordUpscalingSubsystem_OpenImageSelectionDialog_Statics::Function_MetaDataParams) };
UFunction* Z_Construct_UFunction_UChordUpscalingSubsystem_OpenImageSelectionDialog()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UChordUpscalingSubsystem_OpenImageSelectionDialog_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UChordUpscalingSubsystem::execOpenImageSelectionDialog)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OpenImageSelectionDialog();
	P_NATIVE_END;
}
// End Class UChordUpscalingSubsystem Function OpenImageSelectionDialog

// Begin Class UChordUpscalingSubsystem Function StartUpscaling
struct Z_Construct_UFunction_UChordUpscalingSubsystem_StartUpscaling_Statics
{
	struct ChordUpscalingSubsystem_eventStartUpscaling_Parms
	{
		FString ImagePath;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Chord|Upscaling" },
		{ "ModuleRelativePath", "Public/ChordUpscalingSubsystem.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ImagePath_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_ImagePath;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UChordUpscalingSubsystem_StartUpscaling_Statics::NewProp_ImagePath = { "ImagePath", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ChordUpscalingSubsystem_eventStartUpscaling_Parms, ImagePath), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ImagePath_MetaData), NewProp_ImagePath_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UChordUpscalingSubsystem_StartUpscaling_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UChordUpscalingSubsystem_StartUpscaling_Statics::NewProp_ImagePath,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UChordUpscalingSubsystem_StartUpscaling_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UChordUpscalingSubsystem_StartUpscaling_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UChordUpscalingSubsystem, nullptr, "StartUpscaling", nullptr, nullptr, Z_Construct_UFunction_UChordUpscalingSubsystem_StartUpscaling_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UChordUpscalingSubsystem_StartUpscaling_Statics::PropPointers), sizeof(Z_Construct_UFunction_UChordUpscalingSubsystem_StartUpscaling_Statics::ChordUpscalingSubsystem_eventStartUpscaling_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UChordUpscalingSubsystem_StartUpscaling_Statics::Function_MetaDataParams), Z_Construct_UFunction_UChordUpscalingSubsystem_StartUpscaling_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UChordUpscalingSubsystem_StartUpscaling_Statics::ChordUpscalingSubsystem_eventStartUpscaling_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UChordUpscalingSubsystem_StartUpscaling()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UChordUpscalingSubsystem_StartUpscaling_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UChordUpscalingSubsystem::execStartUpscaling)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_ImagePath);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->StartUpscaling(Z_Param_ImagePath);
	P_NATIVE_END;
}
// End Class UChordUpscalingSubsystem Function StartUpscaling

// Begin Class UChordUpscalingSubsystem
void UChordUpscalingSubsystem::StaticRegisterNativesUChordUpscalingSubsystem()
{
	UClass* Class = UChordUpscalingSubsystem::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "CancelUpscaling", &UChordUpscalingSubsystem::execCancelUpscaling },
		{ "GetStatusMessage", &UChordUpscalingSubsystem::execGetStatusMessage },
		{ "IsProcessing", &UChordUpscalingSubsystem::execIsProcessing },
		{ "OpenImageSelectionDialog", &UChordUpscalingSubsystem::execOpenImageSelectionDialog },
		{ "StartUpscaling", &UChordUpscalingSubsystem::execStartUpscaling },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UChordUpscalingSubsystem);
UClass* Z_Construct_UClass_UChordUpscalingSubsystem_NoRegister()
{
	return UChordUpscalingSubsystem::StaticClass();
}
struct Z_Construct_UClass_UChordUpscalingSubsystem_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "ChordUpscalingSubsystem.h" },
		{ "ModuleRelativePath", "Public/ChordUpscalingSubsystem.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UChordUpscalingSubsystem_CancelUpscaling, "CancelUpscaling" }, // 1635028933
		{ &Z_Construct_UFunction_UChordUpscalingSubsystem_GetStatusMessage, "GetStatusMessage" }, // 1306268294
		{ &Z_Construct_UFunction_UChordUpscalingSubsystem_IsProcessing, "IsProcessing" }, // 2611412582
		{ &Z_Construct_UFunction_UChordUpscalingSubsystem_OpenImageSelectionDialog, "OpenImageSelectionDialog" }, // 1045933121
		{ &Z_Construct_UFunction_UChordUpscalingSubsystem_StartUpscaling, "StartUpscaling" }, // 2467906418
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UChordUpscalingSubsystem>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_UChordUpscalingSubsystem_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UEditorSubsystem,
	(UObject* (*)())Z_Construct_UPackage__Script_ChordPBRGenerator,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UChordUpscalingSubsystem_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UChordUpscalingSubsystem_Statics::ClassParams = {
	&UChordUpscalingSubsystem::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	0,
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UChordUpscalingSubsystem_Statics::Class_MetaDataParams), Z_Construct_UClass_UChordUpscalingSubsystem_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UChordUpscalingSubsystem()
{
	if (!Z_Registration_Info_UClass_UChordUpscalingSubsystem.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UChordUpscalingSubsystem.OuterSingleton, Z_Construct_UClass_UChordUpscalingSubsystem_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UChordUpscalingSubsystem.OuterSingleton;
}
template<> CHORDPBRGENERATOR_API UClass* StaticClass<UChordUpscalingSubsystem>()
{
	return UChordUpscalingSubsystem::StaticClass();
}
UChordUpscalingSubsystem::UChordUpscalingSubsystem() {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UChordUpscalingSubsystem);
UChordUpscalingSubsystem::~UChordUpscalingSubsystem() {}
// End Class UChordUpscalingSubsystem

// Begin Registration
struct Z_CompiledInDeferFile_FID_Project55_Plugins_ChordPBRGenerator_Source_ChordPBRGenerator_Public_ChordUpscalingSubsystem_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UChordUpscalingSubsystem, UChordUpscalingSubsystem::StaticClass, TEXT("UChordUpscalingSubsystem"), &Z_Registration_Info_UClass_UChordUpscalingSubsystem, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UChordUpscalingSubsystem), 3869167359U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Project55_Plugins_ChordPBRGenerator_Source_ChordPBRGenerator_Public_ChordUpscalingSubsystem_h_1912920675(TEXT("/Script/ChordPBRGenerator"),
	Z_CompiledInDeferFile_FID_Project55_Plugins_ChordPBRGenerator_Source_ChordPBRGenerator_Public_ChordUpscalingSubsystem_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Project55_Plugins_ChordPBRGenerator_Source_ChordPBRGenerator_Public_ChordUpscalingSubsystem_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
