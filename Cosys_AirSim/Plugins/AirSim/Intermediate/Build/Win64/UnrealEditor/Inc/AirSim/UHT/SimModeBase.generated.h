// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "SimMode/SimModeBase.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class AActor;
class ASimModeBase;
class UMeshComponent;
class UTexture;
struct FColor;
#ifdef AIRSIM_SimModeBase_generated_h
#error "SimModeBase.generated.h already included, missing '#pragma once' in SimModeBase.h"
#endif
#define AIRSIM_SimModeBase_generated_h

#define FID_Explosion_Localisation_UAV_and_Ground_Based_Blast_Localisation_Using_AudioVisual_Cues_Cosys_AirSim_Plugins_AirSim_Source_SimMode_SimModeBase_h_26_DELEGATE \
AIRSIM_API void FLevelLoaded_DelegateWrapper(const FMulticastScriptDelegate& LevelLoaded);


#define FID_Explosion_Localisation_UAV_and_Ground_Based_Blast_Localisation_Using_AudioVisual_Cues_Cosys_AirSim_Plugins_AirSim_Source_SimMode_SimModeBase_h_28_DELEGATE \
AIRSIM_API void FOnResetEvent_DelegateWrapper(const FMulticastScriptDelegate& OnResetEvent);


#define FID_Explosion_Localisation_UAV_and_Ground_Based_Blast_Localisation_Using_AudioVisual_Cues_Cosys_AirSim_Plugins_AirSim_Source_SimMode_SimModeBase_h_35_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execreset); \
	DECLARE_FUNCTION(exectoggleLoadingScreen); \
	DECLARE_FUNCTION(execgetSimMode); \
	DECLARE_FUNCTION(execIsAnnotationRGBValid); \
	DECLARE_FUNCTION(execForceUpdateAnnotation); \
	DECLARE_FUNCTION(execDeleteActorFromAnnotation); \
	DECLARE_FUNCTION(execEnableTextureByPathAnnotationTagToComponent); \
	DECLARE_FUNCTION(execEnableTextureByPathAnnotationTagToActor); \
	DECLARE_FUNCTION(execUpdateTextureDirectAnnotationTagToComponent); \
	DECLARE_FUNCTION(execAddTextureDirectAnnotationTagToComponent); \
	DECLARE_FUNCTION(execUpdateTextureDirectAnnotationTagToActor); \
	DECLARE_FUNCTION(execAddTextureDirectAnnotationTagToActor); \
	DECLARE_FUNCTION(execUpdateTextureDirectAnnotationTagToComponentByPath); \
	DECLARE_FUNCTION(execAddTextureDirectAnnotationTagToComponentByPath); \
	DECLARE_FUNCTION(execUpdateTextureDirectAnnotationTagToActorByPath); \
	DECLARE_FUNCTION(execAddTextureDirectAnnotationTagToActorByPath); \
	DECLARE_FUNCTION(execUpdateGreyscaleAnnotationTagToComponent); \
	DECLARE_FUNCTION(execAddGreyscaleAnnotationTagToComponent); \
	DECLARE_FUNCTION(execUpdateGreyscaleAnnotationTagToActor); \
	DECLARE_FUNCTION(execAddGreyscaleAnnotationTagToActor); \
	DECLARE_FUNCTION(execUpdateRGBIndexAnnotationTagToComponent); \
	DECLARE_FUNCTION(execAddRGBIndexAnnotationTagToComponent); \
	DECLARE_FUNCTION(execUpdateRGBDirectAnnotationTagToComponent); \
	DECLARE_FUNCTION(execAddRGBDirectAnnotationTagToComponent); \
	DECLARE_FUNCTION(execUpdateRGBIndexAnnotationTagToActor); \
	DECLARE_FUNCTION(execAddRGBIndexAnnotationTagToActor); \
	DECLARE_FUNCTION(execUpdateRGBDirectAnnotationTagToActor); \
	DECLARE_FUNCTION(execAddRGBDirectAnnotationTagToActor); \
	DECLARE_FUNCTION(execAddNewActorToAnnotation); \
	DECLARE_FUNCTION(execDoesAnnotationLayerExist); \
	DECLARE_FUNCTION(execForceUpdateInstanceSegmentation); \
	DECLARE_FUNCTION(execDeleteActorFromInstanceSegmentation); \
	DECLARE_FUNCTION(execAddNewActorToInstanceSegmentation); \
	DECLARE_FUNCTION(exectoggleRecording);


#define FID_Explosion_Localisation_UAV_and_Ground_Based_Blast_Localisation_Using_AudioVisual_Cues_Cosys_AirSim_Plugins_AirSim_Source_SimMode_SimModeBase_h_35_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesASimModeBase(); \
	friend struct Z_Construct_UClass_ASimModeBase_Statics; \
public: \
	DECLARE_CLASS(ASimModeBase, AActor, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/AirSim"), NO_API) \
	DECLARE_SERIALIZER(ASimModeBase)


#define FID_Explosion_Localisation_UAV_and_Ground_Based_Blast_Localisation_Using_AudioVisual_Cues_Cosys_AirSim_Plugins_AirSim_Source_SimMode_SimModeBase_h_35_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	ASimModeBase(ASimModeBase&&); \
	ASimModeBase(const ASimModeBase&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ASimModeBase); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ASimModeBase); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(ASimModeBase) \
	NO_API virtual ~ASimModeBase();


#define FID_Explosion_Localisation_UAV_and_Ground_Based_Blast_Localisation_Using_AudioVisual_Cues_Cosys_AirSim_Plugins_AirSim_Source_SimMode_SimModeBase_h_31_PROLOG
#define FID_Explosion_Localisation_UAV_and_Ground_Based_Blast_Localisation_Using_AudioVisual_Cues_Cosys_AirSim_Plugins_AirSim_Source_SimMode_SimModeBase_h_35_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Explosion_Localisation_UAV_and_Ground_Based_Blast_Localisation_Using_AudioVisual_Cues_Cosys_AirSim_Plugins_AirSim_Source_SimMode_SimModeBase_h_35_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Explosion_Localisation_UAV_and_Ground_Based_Blast_Localisation_Using_AudioVisual_Cues_Cosys_AirSim_Plugins_AirSim_Source_SimMode_SimModeBase_h_35_INCLASS_NO_PURE_DECLS \
	FID_Explosion_Localisation_UAV_and_Ground_Based_Blast_Localisation_Using_AudioVisual_Cues_Cosys_AirSim_Plugins_AirSim_Source_SimMode_SimModeBase_h_35_ENHANCED_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> AIRSIM_API UClass* StaticClass<class ASimModeBase>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Explosion_Localisation_UAV_and_Ground_Based_Blast_Localisation_Using_AudioVisual_Cues_Cosys_AirSim_Plugins_AirSim_Source_SimMode_SimModeBase_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
