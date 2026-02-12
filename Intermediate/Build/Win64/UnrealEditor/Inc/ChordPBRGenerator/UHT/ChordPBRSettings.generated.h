// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "ChordPBRSettings.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef CHORDPBRGENERATOR_ChordPBRSettings_generated_h
#error "ChordPBRSettings.generated.h already included, missing '#pragma once' in ChordPBRSettings.h"
#endif
#define CHORDPBRGENERATOR_ChordPBRSettings_generated_h

#define FID_Project55_Plugins_ChordPBRGenerator_Source_ChordPBRGenerator_Public_ChordPBRSettings_h_21_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FComfyTxt2ImgBinding_Statics; \
	CHORDPBRGENERATOR_API static class UScriptStruct* StaticStruct();


template<> CHORDPBRGENERATOR_API UScriptStruct* StaticStruct<struct FComfyTxt2ImgBinding>();

#define FID_Project55_Plugins_ChordPBRGenerator_Source_ChordPBRGenerator_Public_ChordPBRSettings_h_39_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FComfyPBRChannelBinding_Statics; \
	CHORDPBRGENERATOR_API static class UScriptStruct* StaticStruct();


template<> CHORDPBRGENERATOR_API UScriptStruct* StaticStruct<struct FComfyPBRChannelBinding>();

#define FID_Project55_Plugins_ChordPBRGenerator_Source_ChordPBRGenerator_Public_ChordPBRSettings_h_54_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FComfyChordBinding_Statics; \
	CHORDPBRGENERATOR_API static class UScriptStruct* StaticStruct();


template<> CHORDPBRGENERATOR_API UScriptStruct* StaticStruct<struct FComfyChordBinding>();

#define FID_Project55_Plugins_ChordPBRGenerator_Source_ChordPBRGenerator_Public_ChordPBRSettings_h_81_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FUpscalingBinding_Statics; \
	CHORDPBRGENERATOR_API static class UScriptStruct* StaticStruct();


template<> CHORDPBRGENERATOR_API UScriptStruct* StaticStruct<struct FUpscalingBinding>();

#define FID_Project55_Plugins_ChordPBRGenerator_Source_ChordPBRGenerator_Public_ChordPBRSettings_h_93_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUChordPBRSettings(); \
	friend struct Z_Construct_UClass_UChordPBRSettings_Statics; \
public: \
	DECLARE_CLASS(UChordPBRSettings, UDeveloperSettings, COMPILED_IN_FLAGS(0 | CLASS_DefaultConfig | CLASS_Config), CASTCLASS_None, TEXT("/Script/ChordPBRGenerator"), NO_API) \
	DECLARE_SERIALIZER(UChordPBRSettings) \
	static const TCHAR* StaticConfigName() {return TEXT("Editor");} \



#define FID_Project55_Plugins_ChordPBRGenerator_Source_ChordPBRGenerator_Public_ChordPBRSettings_h_93_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	UChordPBRSettings(UChordPBRSettings&&); \
	UChordPBRSettings(const UChordPBRSettings&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UChordPBRSettings); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UChordPBRSettings); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UChordPBRSettings) \
	NO_API virtual ~UChordPBRSettings();


#define FID_Project55_Plugins_ChordPBRGenerator_Source_ChordPBRGenerator_Public_ChordPBRSettings_h_90_PROLOG
#define FID_Project55_Plugins_ChordPBRGenerator_Source_ChordPBRGenerator_Public_ChordPBRSettings_h_93_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Project55_Plugins_ChordPBRGenerator_Source_ChordPBRGenerator_Public_ChordPBRSettings_h_93_INCLASS_NO_PURE_DECLS \
	FID_Project55_Plugins_ChordPBRGenerator_Source_ChordPBRGenerator_Public_ChordPBRSettings_h_93_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> CHORDPBRGENERATOR_API UClass* StaticClass<class UChordPBRSettings>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Project55_Plugins_ChordPBRGenerator_Source_ChordPBRGenerator_Public_ChordPBRSettings_h


#define FOREACH_ENUM_ETXT2IMGBACKEND(op) \
	op(ETxt2ImgBackend::ComfyUI) \
	op(ETxt2ImgBackend::GeminiAPI) 

enum class ETxt2ImgBackend : uint8;
template<> struct TIsUEnumClass<ETxt2ImgBackend> { enum { Value = true }; };
template<> CHORDPBRGENERATOR_API UEnum* StaticEnum<ETxt2ImgBackend>();

PRAGMA_ENABLE_DEPRECATION_WARNINGS
