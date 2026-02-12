// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "ChordUpscalingSubsystem.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef CHORDPBRGENERATOR_ChordUpscalingSubsystem_generated_h
#error "ChordUpscalingSubsystem.generated.h already included, missing '#pragma once' in ChordUpscalingSubsystem.h"
#endif
#define CHORDPBRGENERATOR_ChordUpscalingSubsystem_generated_h

#define FID_Project55_Plugins_ChordPBRGenerator_Source_ChordPBRGenerator_Public_ChordUpscalingSubsystem_h_17_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execIsProcessing); \
	DECLARE_FUNCTION(execGetStatusMessage); \
	DECLARE_FUNCTION(execCancelUpscaling); \
	DECLARE_FUNCTION(execStartUpscaling); \
	DECLARE_FUNCTION(execOpenImageSelectionDialog);


#define FID_Project55_Plugins_ChordPBRGenerator_Source_ChordPBRGenerator_Public_ChordUpscalingSubsystem_h_17_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUChordUpscalingSubsystem(); \
	friend struct Z_Construct_UClass_UChordUpscalingSubsystem_Statics; \
public: \
	DECLARE_CLASS(UChordUpscalingSubsystem, UEditorSubsystem, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/ChordPBRGenerator"), NO_API) \
	DECLARE_SERIALIZER(UChordUpscalingSubsystem)


#define FID_Project55_Plugins_ChordPBRGenerator_Source_ChordPBRGenerator_Public_ChordUpscalingSubsystem_h_17_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UChordUpscalingSubsystem(); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	UChordUpscalingSubsystem(UChordUpscalingSubsystem&&); \
	UChordUpscalingSubsystem(const UChordUpscalingSubsystem&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UChordUpscalingSubsystem); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UChordUpscalingSubsystem); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UChordUpscalingSubsystem) \
	NO_API virtual ~UChordUpscalingSubsystem();


#define FID_Project55_Plugins_ChordPBRGenerator_Source_ChordPBRGenerator_Public_ChordUpscalingSubsystem_h_14_PROLOG
#define FID_Project55_Plugins_ChordPBRGenerator_Source_ChordPBRGenerator_Public_ChordUpscalingSubsystem_h_17_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Project55_Plugins_ChordPBRGenerator_Source_ChordPBRGenerator_Public_ChordUpscalingSubsystem_h_17_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Project55_Plugins_ChordPBRGenerator_Source_ChordPBRGenerator_Public_ChordUpscalingSubsystem_h_17_INCLASS_NO_PURE_DECLS \
	FID_Project55_Plugins_ChordPBRGenerator_Source_ChordPBRGenerator_Public_ChordUpscalingSubsystem_h_17_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> CHORDPBRGENERATOR_API UClass* StaticClass<class UChordUpscalingSubsystem>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Project55_Plugins_ChordPBRGenerator_Source_ChordPBRGenerator_Public_ChordUpscalingSubsystem_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
