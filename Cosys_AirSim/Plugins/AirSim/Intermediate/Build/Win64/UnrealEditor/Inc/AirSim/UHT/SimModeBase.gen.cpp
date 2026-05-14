// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "SimMode/SimModeBase.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeSimModeBase() {}

// Begin Cross Module References
AIRSIM_API UClass* Z_Construct_UClass_AAirSimCameraDirector_NoRegister();
AIRSIM_API UClass* Z_Construct_UClass_ASimModeBase();
AIRSIM_API UClass* Z_Construct_UClass_ASimModeBase_NoRegister();
AIRSIM_API UClass* Z_Construct_UClass_ULoadingScreenWidget_NoRegister();
AIRSIM_API UFunction* Z_Construct_UDelegateFunction_AirSim_LevelLoaded__DelegateSignature();
AIRSIM_API UFunction* Z_Construct_UDelegateFunction_AirSim_OnResetEvent__DelegateSignature();
COREUOBJECT_API UClass* Z_Construct_UClass_UClass();
COREUOBJECT_API UClass* Z_Construct_UClass_UObject_NoRegister();
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FColor();
ENGINE_API UClass* Z_Construct_UClass_AActor();
ENGINE_API UClass* Z_Construct_UClass_AActor_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_ADirectionalLight_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_UMeshComponent_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_UParticleSystem_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_UTexture_NoRegister();
UPackage* Z_Construct_UPackage__Script_AirSim();
// End Cross Module References

// Begin Delegate FLevelLoaded
struct Z_Construct_UDelegateFunction_AirSim_LevelLoaded__DelegateSignature_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "SimMode/SimModeBase.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_AirSim_LevelLoaded__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UPackage__Script_AirSim, nullptr, "LevelLoaded__DelegateSignature", nullptr, nullptr, nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_AirSim_LevelLoaded__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_AirSim_LevelLoaded__DelegateSignature_Statics::Function_MetaDataParams) };
UFunction* Z_Construct_UDelegateFunction_AirSim_LevelLoaded__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_AirSim_LevelLoaded__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void FLevelLoaded_DelegateWrapper(const FMulticastScriptDelegate& LevelLoaded)
{
	LevelLoaded.ProcessMulticastDelegate<UObject>(NULL);
}
// End Delegate FLevelLoaded

// Begin Delegate FOnResetEvent
struct Z_Construct_UDelegateFunction_AirSim_OnResetEvent__DelegateSignature_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "SimMode/SimModeBase.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_AirSim_OnResetEvent__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UPackage__Script_AirSim, nullptr, "OnResetEvent__DelegateSignature", nullptr, nullptr, nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_AirSim_OnResetEvent__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_AirSim_OnResetEvent__DelegateSignature_Statics::Function_MetaDataParams) };
UFunction* Z_Construct_UDelegateFunction_AirSim_OnResetEvent__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_AirSim_OnResetEvent__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void FOnResetEvent_DelegateWrapper(const FMulticastScriptDelegate& OnResetEvent)
{
	OnResetEvent.ProcessMulticastDelegate<UObject>(NULL);
}
// End Delegate FOnResetEvent

// Begin Class ASimModeBase Function AddGreyscaleAnnotationTagToActor
struct Z_Construct_UFunction_ASimModeBase_AddGreyscaleAnnotationTagToActor_Statics
{
	struct SimModeBase_eventAddGreyscaleAnnotationTagToActor_Parms
	{
		FString annotation_name;
		AActor* actor;
		float greyscale_value;
		bool update_annotation;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "airsim | Annotation" },
		{ "CPP_Default_update_annotation", "true" },
		{ "ModuleRelativePath", "SimMode/SimModeBase.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_annotation_name;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_actor;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_greyscale_value;
	static void NewProp_update_annotation_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_update_annotation;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_ASimModeBase_AddGreyscaleAnnotationTagToActor_Statics::NewProp_annotation_name = { "annotation_name", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SimModeBase_eventAddGreyscaleAnnotationTagToActor_Parms, annotation_name), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_ASimModeBase_AddGreyscaleAnnotationTagToActor_Statics::NewProp_actor = { "actor", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SimModeBase_eventAddGreyscaleAnnotationTagToActor_Parms, actor), Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_ASimModeBase_AddGreyscaleAnnotationTagToActor_Statics::NewProp_greyscale_value = { "greyscale_value", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SimModeBase_eventAddGreyscaleAnnotationTagToActor_Parms, greyscale_value), METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_ASimModeBase_AddGreyscaleAnnotationTagToActor_Statics::NewProp_update_annotation_SetBit(void* Obj)
{
	((SimModeBase_eventAddGreyscaleAnnotationTagToActor_Parms*)Obj)->update_annotation = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_ASimModeBase_AddGreyscaleAnnotationTagToActor_Statics::NewProp_update_annotation = { "update_annotation", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(SimModeBase_eventAddGreyscaleAnnotationTagToActor_Parms), &Z_Construct_UFunction_ASimModeBase_AddGreyscaleAnnotationTagToActor_Statics::NewProp_update_annotation_SetBit, METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_ASimModeBase_AddGreyscaleAnnotationTagToActor_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((SimModeBase_eventAddGreyscaleAnnotationTagToActor_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_ASimModeBase_AddGreyscaleAnnotationTagToActor_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(SimModeBase_eventAddGreyscaleAnnotationTagToActor_Parms), &Z_Construct_UFunction_ASimModeBase_AddGreyscaleAnnotationTagToActor_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ASimModeBase_AddGreyscaleAnnotationTagToActor_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_AddGreyscaleAnnotationTagToActor_Statics::NewProp_annotation_name,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_AddGreyscaleAnnotationTagToActor_Statics::NewProp_actor,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_AddGreyscaleAnnotationTagToActor_Statics::NewProp_greyscale_value,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_AddGreyscaleAnnotationTagToActor_Statics::NewProp_update_annotation,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_AddGreyscaleAnnotationTagToActor_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_AddGreyscaleAnnotationTagToActor_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ASimModeBase_AddGreyscaleAnnotationTagToActor_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ASimModeBase, nullptr, "AddGreyscaleAnnotationTagToActor", nullptr, nullptr, Z_Construct_UFunction_ASimModeBase_AddGreyscaleAnnotationTagToActor_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_AddGreyscaleAnnotationTagToActor_Statics::PropPointers), sizeof(Z_Construct_UFunction_ASimModeBase_AddGreyscaleAnnotationTagToActor_Statics::SimModeBase_eventAddGreyscaleAnnotationTagToActor_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_AddGreyscaleAnnotationTagToActor_Statics::Function_MetaDataParams), Z_Construct_UFunction_ASimModeBase_AddGreyscaleAnnotationTagToActor_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_ASimModeBase_AddGreyscaleAnnotationTagToActor_Statics::SimModeBase_eventAddGreyscaleAnnotationTagToActor_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ASimModeBase_AddGreyscaleAnnotationTagToActor()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ASimModeBase_AddGreyscaleAnnotationTagToActor_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ASimModeBase::execAddGreyscaleAnnotationTagToActor)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_annotation_name);
	P_GET_OBJECT(AActor,Z_Param_actor);
	P_GET_PROPERTY(FFloatProperty,Z_Param_greyscale_value);
	P_GET_UBOOL(Z_Param_update_annotation);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->AddGreyscaleAnnotationTagToActor(Z_Param_annotation_name,Z_Param_actor,Z_Param_greyscale_value,Z_Param_update_annotation);
	P_NATIVE_END;
}
// End Class ASimModeBase Function AddGreyscaleAnnotationTagToActor

// Begin Class ASimModeBase Function AddGreyscaleAnnotationTagToComponent
struct Z_Construct_UFunction_ASimModeBase_AddGreyscaleAnnotationTagToComponent_Statics
{
	struct SimModeBase_eventAddGreyscaleAnnotationTagToComponent_Parms
	{
		FString annotation_name;
		UMeshComponent* component;
		float greyscale_value;
		bool update_annotation;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "airsim | Annotation" },
		{ "CPP_Default_update_annotation", "true" },
		{ "ModuleRelativePath", "SimMode/SimModeBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_component_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_annotation_name;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_component;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_greyscale_value;
	static void NewProp_update_annotation_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_update_annotation;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_ASimModeBase_AddGreyscaleAnnotationTagToComponent_Statics::NewProp_annotation_name = { "annotation_name", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SimModeBase_eventAddGreyscaleAnnotationTagToComponent_Parms, annotation_name), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_ASimModeBase_AddGreyscaleAnnotationTagToComponent_Statics::NewProp_component = { "component", nullptr, (EPropertyFlags)0x0010000000080080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SimModeBase_eventAddGreyscaleAnnotationTagToComponent_Parms, component), Z_Construct_UClass_UMeshComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_component_MetaData), NewProp_component_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_ASimModeBase_AddGreyscaleAnnotationTagToComponent_Statics::NewProp_greyscale_value = { "greyscale_value", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SimModeBase_eventAddGreyscaleAnnotationTagToComponent_Parms, greyscale_value), METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_ASimModeBase_AddGreyscaleAnnotationTagToComponent_Statics::NewProp_update_annotation_SetBit(void* Obj)
{
	((SimModeBase_eventAddGreyscaleAnnotationTagToComponent_Parms*)Obj)->update_annotation = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_ASimModeBase_AddGreyscaleAnnotationTagToComponent_Statics::NewProp_update_annotation = { "update_annotation", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(SimModeBase_eventAddGreyscaleAnnotationTagToComponent_Parms), &Z_Construct_UFunction_ASimModeBase_AddGreyscaleAnnotationTagToComponent_Statics::NewProp_update_annotation_SetBit, METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_ASimModeBase_AddGreyscaleAnnotationTagToComponent_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((SimModeBase_eventAddGreyscaleAnnotationTagToComponent_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_ASimModeBase_AddGreyscaleAnnotationTagToComponent_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(SimModeBase_eventAddGreyscaleAnnotationTagToComponent_Parms), &Z_Construct_UFunction_ASimModeBase_AddGreyscaleAnnotationTagToComponent_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ASimModeBase_AddGreyscaleAnnotationTagToComponent_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_AddGreyscaleAnnotationTagToComponent_Statics::NewProp_annotation_name,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_AddGreyscaleAnnotationTagToComponent_Statics::NewProp_component,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_AddGreyscaleAnnotationTagToComponent_Statics::NewProp_greyscale_value,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_AddGreyscaleAnnotationTagToComponent_Statics::NewProp_update_annotation,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_AddGreyscaleAnnotationTagToComponent_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_AddGreyscaleAnnotationTagToComponent_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ASimModeBase_AddGreyscaleAnnotationTagToComponent_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ASimModeBase, nullptr, "AddGreyscaleAnnotationTagToComponent", nullptr, nullptr, Z_Construct_UFunction_ASimModeBase_AddGreyscaleAnnotationTagToComponent_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_AddGreyscaleAnnotationTagToComponent_Statics::PropPointers), sizeof(Z_Construct_UFunction_ASimModeBase_AddGreyscaleAnnotationTagToComponent_Statics::SimModeBase_eventAddGreyscaleAnnotationTagToComponent_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_AddGreyscaleAnnotationTagToComponent_Statics::Function_MetaDataParams), Z_Construct_UFunction_ASimModeBase_AddGreyscaleAnnotationTagToComponent_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_ASimModeBase_AddGreyscaleAnnotationTagToComponent_Statics::SimModeBase_eventAddGreyscaleAnnotationTagToComponent_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ASimModeBase_AddGreyscaleAnnotationTagToComponent()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ASimModeBase_AddGreyscaleAnnotationTagToComponent_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ASimModeBase::execAddGreyscaleAnnotationTagToComponent)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_annotation_name);
	P_GET_OBJECT(UMeshComponent,Z_Param_component);
	P_GET_PROPERTY(FFloatProperty,Z_Param_greyscale_value);
	P_GET_UBOOL(Z_Param_update_annotation);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->AddGreyscaleAnnotationTagToComponent(Z_Param_annotation_name,Z_Param_component,Z_Param_greyscale_value,Z_Param_update_annotation);
	P_NATIVE_END;
}
// End Class ASimModeBase Function AddGreyscaleAnnotationTagToComponent

// Begin Class ASimModeBase Function AddNewActorToAnnotation
struct Z_Construct_UFunction_ASimModeBase_AddNewActorToAnnotation_Statics
{
	struct SimModeBase_eventAddNewActorToAnnotation_Parms
	{
		FString annotation_name;
		AActor* Actor;
		bool update_annotation;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "airsim | Annotation" },
		{ "CPP_Default_update_annotation", "true" },
		{ "ModuleRelativePath", "SimMode/SimModeBase.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_annotation_name;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Actor;
	static void NewProp_update_annotation_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_update_annotation;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_ASimModeBase_AddNewActorToAnnotation_Statics::NewProp_annotation_name = { "annotation_name", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SimModeBase_eventAddNewActorToAnnotation_Parms, annotation_name), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_ASimModeBase_AddNewActorToAnnotation_Statics::NewProp_Actor = { "Actor", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SimModeBase_eventAddNewActorToAnnotation_Parms, Actor), Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_ASimModeBase_AddNewActorToAnnotation_Statics::NewProp_update_annotation_SetBit(void* Obj)
{
	((SimModeBase_eventAddNewActorToAnnotation_Parms*)Obj)->update_annotation = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_ASimModeBase_AddNewActorToAnnotation_Statics::NewProp_update_annotation = { "update_annotation", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(SimModeBase_eventAddNewActorToAnnotation_Parms), &Z_Construct_UFunction_ASimModeBase_AddNewActorToAnnotation_Statics::NewProp_update_annotation_SetBit, METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_ASimModeBase_AddNewActorToAnnotation_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((SimModeBase_eventAddNewActorToAnnotation_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_ASimModeBase_AddNewActorToAnnotation_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(SimModeBase_eventAddNewActorToAnnotation_Parms), &Z_Construct_UFunction_ASimModeBase_AddNewActorToAnnotation_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ASimModeBase_AddNewActorToAnnotation_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_AddNewActorToAnnotation_Statics::NewProp_annotation_name,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_AddNewActorToAnnotation_Statics::NewProp_Actor,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_AddNewActorToAnnotation_Statics::NewProp_update_annotation,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_AddNewActorToAnnotation_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_AddNewActorToAnnotation_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ASimModeBase_AddNewActorToAnnotation_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ASimModeBase, nullptr, "AddNewActorToAnnotation", nullptr, nullptr, Z_Construct_UFunction_ASimModeBase_AddNewActorToAnnotation_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_AddNewActorToAnnotation_Statics::PropPointers), sizeof(Z_Construct_UFunction_ASimModeBase_AddNewActorToAnnotation_Statics::SimModeBase_eventAddNewActorToAnnotation_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_AddNewActorToAnnotation_Statics::Function_MetaDataParams), Z_Construct_UFunction_ASimModeBase_AddNewActorToAnnotation_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_ASimModeBase_AddNewActorToAnnotation_Statics::SimModeBase_eventAddNewActorToAnnotation_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ASimModeBase_AddNewActorToAnnotation()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ASimModeBase_AddNewActorToAnnotation_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ASimModeBase::execAddNewActorToAnnotation)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_annotation_name);
	P_GET_OBJECT(AActor,Z_Param_Actor);
	P_GET_UBOOL(Z_Param_update_annotation);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->AddNewActorToAnnotation(Z_Param_annotation_name,Z_Param_Actor,Z_Param_update_annotation);
	P_NATIVE_END;
}
// End Class ASimModeBase Function AddNewActorToAnnotation

// Begin Class ASimModeBase Function AddNewActorToInstanceSegmentation
struct Z_Construct_UFunction_ASimModeBase_AddNewActorToInstanceSegmentation_Statics
{
	struct SimModeBase_eventAddNewActorToInstanceSegmentation_Parms
	{
		AActor* Actor;
		bool update_annotation;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "airsim | Instance Segmentation" },
		{ "CPP_Default_update_annotation", "true" },
		{ "ModuleRelativePath", "SimMode/SimModeBase.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Actor;
	static void NewProp_update_annotation_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_update_annotation;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_ASimModeBase_AddNewActorToInstanceSegmentation_Statics::NewProp_Actor = { "Actor", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SimModeBase_eventAddNewActorToInstanceSegmentation_Parms, Actor), Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_ASimModeBase_AddNewActorToInstanceSegmentation_Statics::NewProp_update_annotation_SetBit(void* Obj)
{
	((SimModeBase_eventAddNewActorToInstanceSegmentation_Parms*)Obj)->update_annotation = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_ASimModeBase_AddNewActorToInstanceSegmentation_Statics::NewProp_update_annotation = { "update_annotation", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(SimModeBase_eventAddNewActorToInstanceSegmentation_Parms), &Z_Construct_UFunction_ASimModeBase_AddNewActorToInstanceSegmentation_Statics::NewProp_update_annotation_SetBit, METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_ASimModeBase_AddNewActorToInstanceSegmentation_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((SimModeBase_eventAddNewActorToInstanceSegmentation_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_ASimModeBase_AddNewActorToInstanceSegmentation_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(SimModeBase_eventAddNewActorToInstanceSegmentation_Parms), &Z_Construct_UFunction_ASimModeBase_AddNewActorToInstanceSegmentation_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ASimModeBase_AddNewActorToInstanceSegmentation_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_AddNewActorToInstanceSegmentation_Statics::NewProp_Actor,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_AddNewActorToInstanceSegmentation_Statics::NewProp_update_annotation,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_AddNewActorToInstanceSegmentation_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_AddNewActorToInstanceSegmentation_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ASimModeBase_AddNewActorToInstanceSegmentation_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ASimModeBase, nullptr, "AddNewActorToInstanceSegmentation", nullptr, nullptr, Z_Construct_UFunction_ASimModeBase_AddNewActorToInstanceSegmentation_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_AddNewActorToInstanceSegmentation_Statics::PropPointers), sizeof(Z_Construct_UFunction_ASimModeBase_AddNewActorToInstanceSegmentation_Statics::SimModeBase_eventAddNewActorToInstanceSegmentation_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_AddNewActorToInstanceSegmentation_Statics::Function_MetaDataParams), Z_Construct_UFunction_ASimModeBase_AddNewActorToInstanceSegmentation_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_ASimModeBase_AddNewActorToInstanceSegmentation_Statics::SimModeBase_eventAddNewActorToInstanceSegmentation_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ASimModeBase_AddNewActorToInstanceSegmentation()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ASimModeBase_AddNewActorToInstanceSegmentation_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ASimModeBase::execAddNewActorToInstanceSegmentation)
{
	P_GET_OBJECT(AActor,Z_Param_Actor);
	P_GET_UBOOL(Z_Param_update_annotation);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->AddNewActorToInstanceSegmentation(Z_Param_Actor,Z_Param_update_annotation);
	P_NATIVE_END;
}
// End Class ASimModeBase Function AddNewActorToInstanceSegmentation

// Begin Class ASimModeBase Function AddRGBDirectAnnotationTagToActor
struct Z_Construct_UFunction_ASimModeBase_AddRGBDirectAnnotationTagToActor_Statics
{
	struct SimModeBase_eventAddRGBDirectAnnotationTagToActor_Parms
	{
		FString annotation_name;
		AActor* actor;
		FColor color;
		bool update_annotation;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "airsim | Annotation" },
		{ "CPP_Default_update_annotation", "true" },
		{ "ModuleRelativePath", "SimMode/SimModeBase.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_annotation_name;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_actor;
	static const UECodeGen_Private::FStructPropertyParams NewProp_color;
	static void NewProp_update_annotation_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_update_annotation;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_ASimModeBase_AddRGBDirectAnnotationTagToActor_Statics::NewProp_annotation_name = { "annotation_name", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SimModeBase_eventAddRGBDirectAnnotationTagToActor_Parms, annotation_name), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_ASimModeBase_AddRGBDirectAnnotationTagToActor_Statics::NewProp_actor = { "actor", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SimModeBase_eventAddRGBDirectAnnotationTagToActor_Parms, actor), Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_ASimModeBase_AddRGBDirectAnnotationTagToActor_Statics::NewProp_color = { "color", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SimModeBase_eventAddRGBDirectAnnotationTagToActor_Parms, color), Z_Construct_UScriptStruct_FColor, METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_ASimModeBase_AddRGBDirectAnnotationTagToActor_Statics::NewProp_update_annotation_SetBit(void* Obj)
{
	((SimModeBase_eventAddRGBDirectAnnotationTagToActor_Parms*)Obj)->update_annotation = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_ASimModeBase_AddRGBDirectAnnotationTagToActor_Statics::NewProp_update_annotation = { "update_annotation", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(SimModeBase_eventAddRGBDirectAnnotationTagToActor_Parms), &Z_Construct_UFunction_ASimModeBase_AddRGBDirectAnnotationTagToActor_Statics::NewProp_update_annotation_SetBit, METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_ASimModeBase_AddRGBDirectAnnotationTagToActor_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((SimModeBase_eventAddRGBDirectAnnotationTagToActor_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_ASimModeBase_AddRGBDirectAnnotationTagToActor_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(SimModeBase_eventAddRGBDirectAnnotationTagToActor_Parms), &Z_Construct_UFunction_ASimModeBase_AddRGBDirectAnnotationTagToActor_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ASimModeBase_AddRGBDirectAnnotationTagToActor_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_AddRGBDirectAnnotationTagToActor_Statics::NewProp_annotation_name,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_AddRGBDirectAnnotationTagToActor_Statics::NewProp_actor,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_AddRGBDirectAnnotationTagToActor_Statics::NewProp_color,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_AddRGBDirectAnnotationTagToActor_Statics::NewProp_update_annotation,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_AddRGBDirectAnnotationTagToActor_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_AddRGBDirectAnnotationTagToActor_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ASimModeBase_AddRGBDirectAnnotationTagToActor_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ASimModeBase, nullptr, "AddRGBDirectAnnotationTagToActor", nullptr, nullptr, Z_Construct_UFunction_ASimModeBase_AddRGBDirectAnnotationTagToActor_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_AddRGBDirectAnnotationTagToActor_Statics::PropPointers), sizeof(Z_Construct_UFunction_ASimModeBase_AddRGBDirectAnnotationTagToActor_Statics::SimModeBase_eventAddRGBDirectAnnotationTagToActor_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04820401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_AddRGBDirectAnnotationTagToActor_Statics::Function_MetaDataParams), Z_Construct_UFunction_ASimModeBase_AddRGBDirectAnnotationTagToActor_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_ASimModeBase_AddRGBDirectAnnotationTagToActor_Statics::SimModeBase_eventAddRGBDirectAnnotationTagToActor_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ASimModeBase_AddRGBDirectAnnotationTagToActor()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ASimModeBase_AddRGBDirectAnnotationTagToActor_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ASimModeBase::execAddRGBDirectAnnotationTagToActor)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_annotation_name);
	P_GET_OBJECT(AActor,Z_Param_actor);
	P_GET_STRUCT(FColor,Z_Param_color);
	P_GET_UBOOL(Z_Param_update_annotation);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->AddRGBDirectAnnotationTagToActor(Z_Param_annotation_name,Z_Param_actor,Z_Param_color,Z_Param_update_annotation);
	P_NATIVE_END;
}
// End Class ASimModeBase Function AddRGBDirectAnnotationTagToActor

// Begin Class ASimModeBase Function AddRGBDirectAnnotationTagToComponent
struct Z_Construct_UFunction_ASimModeBase_AddRGBDirectAnnotationTagToComponent_Statics
{
	struct SimModeBase_eventAddRGBDirectAnnotationTagToComponent_Parms
	{
		FString annotation_name;
		UMeshComponent* component;
		FColor color;
		bool update_annotation;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "airsim | Annotation" },
		{ "CPP_Default_update_annotation", "true" },
		{ "ModuleRelativePath", "SimMode/SimModeBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_component_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_annotation_name;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_component;
	static const UECodeGen_Private::FStructPropertyParams NewProp_color;
	static void NewProp_update_annotation_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_update_annotation;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_ASimModeBase_AddRGBDirectAnnotationTagToComponent_Statics::NewProp_annotation_name = { "annotation_name", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SimModeBase_eventAddRGBDirectAnnotationTagToComponent_Parms, annotation_name), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_ASimModeBase_AddRGBDirectAnnotationTagToComponent_Statics::NewProp_component = { "component", nullptr, (EPropertyFlags)0x0010000000080080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SimModeBase_eventAddRGBDirectAnnotationTagToComponent_Parms, component), Z_Construct_UClass_UMeshComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_component_MetaData), NewProp_component_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_ASimModeBase_AddRGBDirectAnnotationTagToComponent_Statics::NewProp_color = { "color", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SimModeBase_eventAddRGBDirectAnnotationTagToComponent_Parms, color), Z_Construct_UScriptStruct_FColor, METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_ASimModeBase_AddRGBDirectAnnotationTagToComponent_Statics::NewProp_update_annotation_SetBit(void* Obj)
{
	((SimModeBase_eventAddRGBDirectAnnotationTagToComponent_Parms*)Obj)->update_annotation = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_ASimModeBase_AddRGBDirectAnnotationTagToComponent_Statics::NewProp_update_annotation = { "update_annotation", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(SimModeBase_eventAddRGBDirectAnnotationTagToComponent_Parms), &Z_Construct_UFunction_ASimModeBase_AddRGBDirectAnnotationTagToComponent_Statics::NewProp_update_annotation_SetBit, METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_ASimModeBase_AddRGBDirectAnnotationTagToComponent_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((SimModeBase_eventAddRGBDirectAnnotationTagToComponent_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_ASimModeBase_AddRGBDirectAnnotationTagToComponent_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(SimModeBase_eventAddRGBDirectAnnotationTagToComponent_Parms), &Z_Construct_UFunction_ASimModeBase_AddRGBDirectAnnotationTagToComponent_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ASimModeBase_AddRGBDirectAnnotationTagToComponent_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_AddRGBDirectAnnotationTagToComponent_Statics::NewProp_annotation_name,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_AddRGBDirectAnnotationTagToComponent_Statics::NewProp_component,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_AddRGBDirectAnnotationTagToComponent_Statics::NewProp_color,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_AddRGBDirectAnnotationTagToComponent_Statics::NewProp_update_annotation,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_AddRGBDirectAnnotationTagToComponent_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_AddRGBDirectAnnotationTagToComponent_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ASimModeBase_AddRGBDirectAnnotationTagToComponent_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ASimModeBase, nullptr, "AddRGBDirectAnnotationTagToComponent", nullptr, nullptr, Z_Construct_UFunction_ASimModeBase_AddRGBDirectAnnotationTagToComponent_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_AddRGBDirectAnnotationTagToComponent_Statics::PropPointers), sizeof(Z_Construct_UFunction_ASimModeBase_AddRGBDirectAnnotationTagToComponent_Statics::SimModeBase_eventAddRGBDirectAnnotationTagToComponent_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04820401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_AddRGBDirectAnnotationTagToComponent_Statics::Function_MetaDataParams), Z_Construct_UFunction_ASimModeBase_AddRGBDirectAnnotationTagToComponent_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_ASimModeBase_AddRGBDirectAnnotationTagToComponent_Statics::SimModeBase_eventAddRGBDirectAnnotationTagToComponent_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ASimModeBase_AddRGBDirectAnnotationTagToComponent()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ASimModeBase_AddRGBDirectAnnotationTagToComponent_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ASimModeBase::execAddRGBDirectAnnotationTagToComponent)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_annotation_name);
	P_GET_OBJECT(UMeshComponent,Z_Param_component);
	P_GET_STRUCT(FColor,Z_Param_color);
	P_GET_UBOOL(Z_Param_update_annotation);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->AddRGBDirectAnnotationTagToComponent(Z_Param_annotation_name,Z_Param_component,Z_Param_color,Z_Param_update_annotation);
	P_NATIVE_END;
}
// End Class ASimModeBase Function AddRGBDirectAnnotationTagToComponent

// Begin Class ASimModeBase Function AddRGBIndexAnnotationTagToActor
struct Z_Construct_UFunction_ASimModeBase_AddRGBIndexAnnotationTagToActor_Statics
{
	struct SimModeBase_eventAddRGBIndexAnnotationTagToActor_Parms
	{
		FString annotation_name;
		AActor* actor;
		int32 index;
		bool update_annotation;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "airsim | Annotation" },
		{ "CPP_Default_update_annotation", "true" },
		{ "ModuleRelativePath", "SimMode/SimModeBase.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_annotation_name;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_actor;
	static const UECodeGen_Private::FIntPropertyParams NewProp_index;
	static void NewProp_update_annotation_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_update_annotation;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_ASimModeBase_AddRGBIndexAnnotationTagToActor_Statics::NewProp_annotation_name = { "annotation_name", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SimModeBase_eventAddRGBIndexAnnotationTagToActor_Parms, annotation_name), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_ASimModeBase_AddRGBIndexAnnotationTagToActor_Statics::NewProp_actor = { "actor", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SimModeBase_eventAddRGBIndexAnnotationTagToActor_Parms, actor), Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_ASimModeBase_AddRGBIndexAnnotationTagToActor_Statics::NewProp_index = { "index", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SimModeBase_eventAddRGBIndexAnnotationTagToActor_Parms, index), METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_ASimModeBase_AddRGBIndexAnnotationTagToActor_Statics::NewProp_update_annotation_SetBit(void* Obj)
{
	((SimModeBase_eventAddRGBIndexAnnotationTagToActor_Parms*)Obj)->update_annotation = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_ASimModeBase_AddRGBIndexAnnotationTagToActor_Statics::NewProp_update_annotation = { "update_annotation", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(SimModeBase_eventAddRGBIndexAnnotationTagToActor_Parms), &Z_Construct_UFunction_ASimModeBase_AddRGBIndexAnnotationTagToActor_Statics::NewProp_update_annotation_SetBit, METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_ASimModeBase_AddRGBIndexAnnotationTagToActor_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((SimModeBase_eventAddRGBIndexAnnotationTagToActor_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_ASimModeBase_AddRGBIndexAnnotationTagToActor_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(SimModeBase_eventAddRGBIndexAnnotationTagToActor_Parms), &Z_Construct_UFunction_ASimModeBase_AddRGBIndexAnnotationTagToActor_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ASimModeBase_AddRGBIndexAnnotationTagToActor_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_AddRGBIndexAnnotationTagToActor_Statics::NewProp_annotation_name,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_AddRGBIndexAnnotationTagToActor_Statics::NewProp_actor,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_AddRGBIndexAnnotationTagToActor_Statics::NewProp_index,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_AddRGBIndexAnnotationTagToActor_Statics::NewProp_update_annotation,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_AddRGBIndexAnnotationTagToActor_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_AddRGBIndexAnnotationTagToActor_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ASimModeBase_AddRGBIndexAnnotationTagToActor_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ASimModeBase, nullptr, "AddRGBIndexAnnotationTagToActor", nullptr, nullptr, Z_Construct_UFunction_ASimModeBase_AddRGBIndexAnnotationTagToActor_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_AddRGBIndexAnnotationTagToActor_Statics::PropPointers), sizeof(Z_Construct_UFunction_ASimModeBase_AddRGBIndexAnnotationTagToActor_Statics::SimModeBase_eventAddRGBIndexAnnotationTagToActor_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_AddRGBIndexAnnotationTagToActor_Statics::Function_MetaDataParams), Z_Construct_UFunction_ASimModeBase_AddRGBIndexAnnotationTagToActor_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_ASimModeBase_AddRGBIndexAnnotationTagToActor_Statics::SimModeBase_eventAddRGBIndexAnnotationTagToActor_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ASimModeBase_AddRGBIndexAnnotationTagToActor()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ASimModeBase_AddRGBIndexAnnotationTagToActor_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ASimModeBase::execAddRGBIndexAnnotationTagToActor)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_annotation_name);
	P_GET_OBJECT(AActor,Z_Param_actor);
	P_GET_PROPERTY(FIntProperty,Z_Param_index);
	P_GET_UBOOL(Z_Param_update_annotation);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->AddRGBIndexAnnotationTagToActor(Z_Param_annotation_name,Z_Param_actor,Z_Param_index,Z_Param_update_annotation);
	P_NATIVE_END;
}
// End Class ASimModeBase Function AddRGBIndexAnnotationTagToActor

// Begin Class ASimModeBase Function AddRGBIndexAnnotationTagToComponent
struct Z_Construct_UFunction_ASimModeBase_AddRGBIndexAnnotationTagToComponent_Statics
{
	struct SimModeBase_eventAddRGBIndexAnnotationTagToComponent_Parms
	{
		FString annotation_name;
		UMeshComponent* component;
		int32 index;
		bool update_annotation;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "airsim | Annotation" },
		{ "CPP_Default_update_annotation", "true" },
		{ "ModuleRelativePath", "SimMode/SimModeBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_component_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_annotation_name;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_component;
	static const UECodeGen_Private::FIntPropertyParams NewProp_index;
	static void NewProp_update_annotation_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_update_annotation;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_ASimModeBase_AddRGBIndexAnnotationTagToComponent_Statics::NewProp_annotation_name = { "annotation_name", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SimModeBase_eventAddRGBIndexAnnotationTagToComponent_Parms, annotation_name), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_ASimModeBase_AddRGBIndexAnnotationTagToComponent_Statics::NewProp_component = { "component", nullptr, (EPropertyFlags)0x0010000000080080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SimModeBase_eventAddRGBIndexAnnotationTagToComponent_Parms, component), Z_Construct_UClass_UMeshComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_component_MetaData), NewProp_component_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_ASimModeBase_AddRGBIndexAnnotationTagToComponent_Statics::NewProp_index = { "index", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SimModeBase_eventAddRGBIndexAnnotationTagToComponent_Parms, index), METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_ASimModeBase_AddRGBIndexAnnotationTagToComponent_Statics::NewProp_update_annotation_SetBit(void* Obj)
{
	((SimModeBase_eventAddRGBIndexAnnotationTagToComponent_Parms*)Obj)->update_annotation = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_ASimModeBase_AddRGBIndexAnnotationTagToComponent_Statics::NewProp_update_annotation = { "update_annotation", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(SimModeBase_eventAddRGBIndexAnnotationTagToComponent_Parms), &Z_Construct_UFunction_ASimModeBase_AddRGBIndexAnnotationTagToComponent_Statics::NewProp_update_annotation_SetBit, METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_ASimModeBase_AddRGBIndexAnnotationTagToComponent_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((SimModeBase_eventAddRGBIndexAnnotationTagToComponent_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_ASimModeBase_AddRGBIndexAnnotationTagToComponent_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(SimModeBase_eventAddRGBIndexAnnotationTagToComponent_Parms), &Z_Construct_UFunction_ASimModeBase_AddRGBIndexAnnotationTagToComponent_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ASimModeBase_AddRGBIndexAnnotationTagToComponent_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_AddRGBIndexAnnotationTagToComponent_Statics::NewProp_annotation_name,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_AddRGBIndexAnnotationTagToComponent_Statics::NewProp_component,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_AddRGBIndexAnnotationTagToComponent_Statics::NewProp_index,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_AddRGBIndexAnnotationTagToComponent_Statics::NewProp_update_annotation,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_AddRGBIndexAnnotationTagToComponent_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_AddRGBIndexAnnotationTagToComponent_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ASimModeBase_AddRGBIndexAnnotationTagToComponent_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ASimModeBase, nullptr, "AddRGBIndexAnnotationTagToComponent", nullptr, nullptr, Z_Construct_UFunction_ASimModeBase_AddRGBIndexAnnotationTagToComponent_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_AddRGBIndexAnnotationTagToComponent_Statics::PropPointers), sizeof(Z_Construct_UFunction_ASimModeBase_AddRGBIndexAnnotationTagToComponent_Statics::SimModeBase_eventAddRGBIndexAnnotationTagToComponent_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_AddRGBIndexAnnotationTagToComponent_Statics::Function_MetaDataParams), Z_Construct_UFunction_ASimModeBase_AddRGBIndexAnnotationTagToComponent_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_ASimModeBase_AddRGBIndexAnnotationTagToComponent_Statics::SimModeBase_eventAddRGBIndexAnnotationTagToComponent_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ASimModeBase_AddRGBIndexAnnotationTagToComponent()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ASimModeBase_AddRGBIndexAnnotationTagToComponent_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ASimModeBase::execAddRGBIndexAnnotationTagToComponent)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_annotation_name);
	P_GET_OBJECT(UMeshComponent,Z_Param_component);
	P_GET_PROPERTY(FIntProperty,Z_Param_index);
	P_GET_UBOOL(Z_Param_update_annotation);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->AddRGBIndexAnnotationTagToComponent(Z_Param_annotation_name,Z_Param_component,Z_Param_index,Z_Param_update_annotation);
	P_NATIVE_END;
}
// End Class ASimModeBase Function AddRGBIndexAnnotationTagToComponent

// Begin Class ASimModeBase Function AddTextureDirectAnnotationTagToActor
struct Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToActor_Statics
{
	struct SimModeBase_eventAddTextureDirectAnnotationTagToActor_Parms
	{
		FString annotation_name;
		AActor* actor;
		UTexture* texture;
		bool update_annotation;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "airsim | Annotation" },
		{ "CPP_Default_update_annotation", "true" },
		{ "ModuleRelativePath", "SimMode/SimModeBase.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_annotation_name;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_actor;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_texture;
	static void NewProp_update_annotation_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_update_annotation;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToActor_Statics::NewProp_annotation_name = { "annotation_name", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SimModeBase_eventAddTextureDirectAnnotationTagToActor_Parms, annotation_name), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToActor_Statics::NewProp_actor = { "actor", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SimModeBase_eventAddTextureDirectAnnotationTagToActor_Parms, actor), Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToActor_Statics::NewProp_texture = { "texture", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SimModeBase_eventAddTextureDirectAnnotationTagToActor_Parms, texture), Z_Construct_UClass_UTexture_NoRegister, METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToActor_Statics::NewProp_update_annotation_SetBit(void* Obj)
{
	((SimModeBase_eventAddTextureDirectAnnotationTagToActor_Parms*)Obj)->update_annotation = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToActor_Statics::NewProp_update_annotation = { "update_annotation", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(SimModeBase_eventAddTextureDirectAnnotationTagToActor_Parms), &Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToActor_Statics::NewProp_update_annotation_SetBit, METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToActor_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((SimModeBase_eventAddTextureDirectAnnotationTagToActor_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToActor_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(SimModeBase_eventAddTextureDirectAnnotationTagToActor_Parms), &Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToActor_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToActor_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToActor_Statics::NewProp_annotation_name,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToActor_Statics::NewProp_actor,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToActor_Statics::NewProp_texture,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToActor_Statics::NewProp_update_annotation,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToActor_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToActor_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToActor_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ASimModeBase, nullptr, "AddTextureDirectAnnotationTagToActor", nullptr, nullptr, Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToActor_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToActor_Statics::PropPointers), sizeof(Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToActor_Statics::SimModeBase_eventAddTextureDirectAnnotationTagToActor_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToActor_Statics::Function_MetaDataParams), Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToActor_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToActor_Statics::SimModeBase_eventAddTextureDirectAnnotationTagToActor_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToActor()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToActor_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ASimModeBase::execAddTextureDirectAnnotationTagToActor)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_annotation_name);
	P_GET_OBJECT(AActor,Z_Param_actor);
	P_GET_OBJECT(UTexture,Z_Param_texture);
	P_GET_UBOOL(Z_Param_update_annotation);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->AddTextureDirectAnnotationTagToActor(Z_Param_annotation_name,Z_Param_actor,Z_Param_texture,Z_Param_update_annotation);
	P_NATIVE_END;
}
// End Class ASimModeBase Function AddTextureDirectAnnotationTagToActor

// Begin Class ASimModeBase Function AddTextureDirectAnnotationTagToActorByPath
struct Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToActorByPath_Statics
{
	struct SimModeBase_eventAddTextureDirectAnnotationTagToActorByPath_Parms
	{
		FString annotation_name;
		AActor* actor;
		FString texture_path;
		bool update_annotation;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "airsim | Annotation" },
		{ "CPP_Default_update_annotation", "true" },
		{ "ModuleRelativePath", "SimMode/SimModeBase.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_annotation_name;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_actor;
	static const UECodeGen_Private::FStrPropertyParams NewProp_texture_path;
	static void NewProp_update_annotation_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_update_annotation;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToActorByPath_Statics::NewProp_annotation_name = { "annotation_name", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SimModeBase_eventAddTextureDirectAnnotationTagToActorByPath_Parms, annotation_name), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToActorByPath_Statics::NewProp_actor = { "actor", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SimModeBase_eventAddTextureDirectAnnotationTagToActorByPath_Parms, actor), Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToActorByPath_Statics::NewProp_texture_path = { "texture_path", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SimModeBase_eventAddTextureDirectAnnotationTagToActorByPath_Parms, texture_path), METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToActorByPath_Statics::NewProp_update_annotation_SetBit(void* Obj)
{
	((SimModeBase_eventAddTextureDirectAnnotationTagToActorByPath_Parms*)Obj)->update_annotation = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToActorByPath_Statics::NewProp_update_annotation = { "update_annotation", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(SimModeBase_eventAddTextureDirectAnnotationTagToActorByPath_Parms), &Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToActorByPath_Statics::NewProp_update_annotation_SetBit, METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToActorByPath_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((SimModeBase_eventAddTextureDirectAnnotationTagToActorByPath_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToActorByPath_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(SimModeBase_eventAddTextureDirectAnnotationTagToActorByPath_Parms), &Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToActorByPath_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToActorByPath_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToActorByPath_Statics::NewProp_annotation_name,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToActorByPath_Statics::NewProp_actor,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToActorByPath_Statics::NewProp_texture_path,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToActorByPath_Statics::NewProp_update_annotation,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToActorByPath_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToActorByPath_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToActorByPath_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ASimModeBase, nullptr, "AddTextureDirectAnnotationTagToActorByPath", nullptr, nullptr, Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToActorByPath_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToActorByPath_Statics::PropPointers), sizeof(Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToActorByPath_Statics::SimModeBase_eventAddTextureDirectAnnotationTagToActorByPath_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToActorByPath_Statics::Function_MetaDataParams), Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToActorByPath_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToActorByPath_Statics::SimModeBase_eventAddTextureDirectAnnotationTagToActorByPath_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToActorByPath()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToActorByPath_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ASimModeBase::execAddTextureDirectAnnotationTagToActorByPath)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_annotation_name);
	P_GET_OBJECT(AActor,Z_Param_actor);
	P_GET_PROPERTY(FStrProperty,Z_Param_texture_path);
	P_GET_UBOOL(Z_Param_update_annotation);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->AddTextureDirectAnnotationTagToActorByPath(Z_Param_annotation_name,Z_Param_actor,Z_Param_texture_path,Z_Param_update_annotation);
	P_NATIVE_END;
}
// End Class ASimModeBase Function AddTextureDirectAnnotationTagToActorByPath

// Begin Class ASimModeBase Function AddTextureDirectAnnotationTagToComponent
struct Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToComponent_Statics
{
	struct SimModeBase_eventAddTextureDirectAnnotationTagToComponent_Parms
	{
		FString annotation_name;
		UMeshComponent* component;
		UTexture* texture;
		bool update_annotation;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "airsim | Annotation" },
		{ "CPP_Default_update_annotation", "true" },
		{ "ModuleRelativePath", "SimMode/SimModeBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_component_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_annotation_name;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_component;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_texture;
	static void NewProp_update_annotation_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_update_annotation;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToComponent_Statics::NewProp_annotation_name = { "annotation_name", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SimModeBase_eventAddTextureDirectAnnotationTagToComponent_Parms, annotation_name), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToComponent_Statics::NewProp_component = { "component", nullptr, (EPropertyFlags)0x0010000000080080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SimModeBase_eventAddTextureDirectAnnotationTagToComponent_Parms, component), Z_Construct_UClass_UMeshComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_component_MetaData), NewProp_component_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToComponent_Statics::NewProp_texture = { "texture", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SimModeBase_eventAddTextureDirectAnnotationTagToComponent_Parms, texture), Z_Construct_UClass_UTexture_NoRegister, METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToComponent_Statics::NewProp_update_annotation_SetBit(void* Obj)
{
	((SimModeBase_eventAddTextureDirectAnnotationTagToComponent_Parms*)Obj)->update_annotation = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToComponent_Statics::NewProp_update_annotation = { "update_annotation", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(SimModeBase_eventAddTextureDirectAnnotationTagToComponent_Parms), &Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToComponent_Statics::NewProp_update_annotation_SetBit, METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToComponent_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((SimModeBase_eventAddTextureDirectAnnotationTagToComponent_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToComponent_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(SimModeBase_eventAddTextureDirectAnnotationTagToComponent_Parms), &Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToComponent_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToComponent_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToComponent_Statics::NewProp_annotation_name,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToComponent_Statics::NewProp_component,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToComponent_Statics::NewProp_texture,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToComponent_Statics::NewProp_update_annotation,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToComponent_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToComponent_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToComponent_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ASimModeBase, nullptr, "AddTextureDirectAnnotationTagToComponent", nullptr, nullptr, Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToComponent_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToComponent_Statics::PropPointers), sizeof(Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToComponent_Statics::SimModeBase_eventAddTextureDirectAnnotationTagToComponent_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToComponent_Statics::Function_MetaDataParams), Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToComponent_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToComponent_Statics::SimModeBase_eventAddTextureDirectAnnotationTagToComponent_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToComponent()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToComponent_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ASimModeBase::execAddTextureDirectAnnotationTagToComponent)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_annotation_name);
	P_GET_OBJECT(UMeshComponent,Z_Param_component);
	P_GET_OBJECT(UTexture,Z_Param_texture);
	P_GET_UBOOL(Z_Param_update_annotation);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->AddTextureDirectAnnotationTagToComponent(Z_Param_annotation_name,Z_Param_component,Z_Param_texture,Z_Param_update_annotation);
	P_NATIVE_END;
}
// End Class ASimModeBase Function AddTextureDirectAnnotationTagToComponent

// Begin Class ASimModeBase Function AddTextureDirectAnnotationTagToComponentByPath
struct Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToComponentByPath_Statics
{
	struct SimModeBase_eventAddTextureDirectAnnotationTagToComponentByPath_Parms
	{
		FString annotation_name;
		UMeshComponent* component;
		FString texture_path;
		bool update_annotation;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "airsim | Annotation" },
		{ "CPP_Default_update_annotation", "true" },
		{ "ModuleRelativePath", "SimMode/SimModeBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_component_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_annotation_name;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_component;
	static const UECodeGen_Private::FStrPropertyParams NewProp_texture_path;
	static void NewProp_update_annotation_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_update_annotation;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToComponentByPath_Statics::NewProp_annotation_name = { "annotation_name", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SimModeBase_eventAddTextureDirectAnnotationTagToComponentByPath_Parms, annotation_name), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToComponentByPath_Statics::NewProp_component = { "component", nullptr, (EPropertyFlags)0x0010000000080080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SimModeBase_eventAddTextureDirectAnnotationTagToComponentByPath_Parms, component), Z_Construct_UClass_UMeshComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_component_MetaData), NewProp_component_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToComponentByPath_Statics::NewProp_texture_path = { "texture_path", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SimModeBase_eventAddTextureDirectAnnotationTagToComponentByPath_Parms, texture_path), METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToComponentByPath_Statics::NewProp_update_annotation_SetBit(void* Obj)
{
	((SimModeBase_eventAddTextureDirectAnnotationTagToComponentByPath_Parms*)Obj)->update_annotation = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToComponentByPath_Statics::NewProp_update_annotation = { "update_annotation", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(SimModeBase_eventAddTextureDirectAnnotationTagToComponentByPath_Parms), &Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToComponentByPath_Statics::NewProp_update_annotation_SetBit, METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToComponentByPath_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((SimModeBase_eventAddTextureDirectAnnotationTagToComponentByPath_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToComponentByPath_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(SimModeBase_eventAddTextureDirectAnnotationTagToComponentByPath_Parms), &Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToComponentByPath_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToComponentByPath_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToComponentByPath_Statics::NewProp_annotation_name,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToComponentByPath_Statics::NewProp_component,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToComponentByPath_Statics::NewProp_texture_path,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToComponentByPath_Statics::NewProp_update_annotation,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToComponentByPath_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToComponentByPath_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToComponentByPath_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ASimModeBase, nullptr, "AddTextureDirectAnnotationTagToComponentByPath", nullptr, nullptr, Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToComponentByPath_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToComponentByPath_Statics::PropPointers), sizeof(Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToComponentByPath_Statics::SimModeBase_eventAddTextureDirectAnnotationTagToComponentByPath_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToComponentByPath_Statics::Function_MetaDataParams), Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToComponentByPath_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToComponentByPath_Statics::SimModeBase_eventAddTextureDirectAnnotationTagToComponentByPath_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToComponentByPath()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToComponentByPath_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ASimModeBase::execAddTextureDirectAnnotationTagToComponentByPath)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_annotation_name);
	P_GET_OBJECT(UMeshComponent,Z_Param_component);
	P_GET_PROPERTY(FStrProperty,Z_Param_texture_path);
	P_GET_UBOOL(Z_Param_update_annotation);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->AddTextureDirectAnnotationTagToComponentByPath(Z_Param_annotation_name,Z_Param_component,Z_Param_texture_path,Z_Param_update_annotation);
	P_NATIVE_END;
}
// End Class ASimModeBase Function AddTextureDirectAnnotationTagToComponentByPath

// Begin Class ASimModeBase Function DeleteActorFromAnnotation
struct Z_Construct_UFunction_ASimModeBase_DeleteActorFromAnnotation_Statics
{
	struct SimModeBase_eventDeleteActorFromAnnotation_Parms
	{
		FString annotation_name;
		AActor* Actor;
		bool update_annotation;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "airsim | Annotation" },
		{ "CPP_Default_update_annotation", "true" },
		{ "ModuleRelativePath", "SimMode/SimModeBase.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_annotation_name;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Actor;
	static void NewProp_update_annotation_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_update_annotation;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_ASimModeBase_DeleteActorFromAnnotation_Statics::NewProp_annotation_name = { "annotation_name", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SimModeBase_eventDeleteActorFromAnnotation_Parms, annotation_name), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_ASimModeBase_DeleteActorFromAnnotation_Statics::NewProp_Actor = { "Actor", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SimModeBase_eventDeleteActorFromAnnotation_Parms, Actor), Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_ASimModeBase_DeleteActorFromAnnotation_Statics::NewProp_update_annotation_SetBit(void* Obj)
{
	((SimModeBase_eventDeleteActorFromAnnotation_Parms*)Obj)->update_annotation = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_ASimModeBase_DeleteActorFromAnnotation_Statics::NewProp_update_annotation = { "update_annotation", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(SimModeBase_eventDeleteActorFromAnnotation_Parms), &Z_Construct_UFunction_ASimModeBase_DeleteActorFromAnnotation_Statics::NewProp_update_annotation_SetBit, METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_ASimModeBase_DeleteActorFromAnnotation_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((SimModeBase_eventDeleteActorFromAnnotation_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_ASimModeBase_DeleteActorFromAnnotation_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(SimModeBase_eventDeleteActorFromAnnotation_Parms), &Z_Construct_UFunction_ASimModeBase_DeleteActorFromAnnotation_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ASimModeBase_DeleteActorFromAnnotation_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_DeleteActorFromAnnotation_Statics::NewProp_annotation_name,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_DeleteActorFromAnnotation_Statics::NewProp_Actor,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_DeleteActorFromAnnotation_Statics::NewProp_update_annotation,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_DeleteActorFromAnnotation_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_DeleteActorFromAnnotation_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ASimModeBase_DeleteActorFromAnnotation_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ASimModeBase, nullptr, "DeleteActorFromAnnotation", nullptr, nullptr, Z_Construct_UFunction_ASimModeBase_DeleteActorFromAnnotation_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_DeleteActorFromAnnotation_Statics::PropPointers), sizeof(Z_Construct_UFunction_ASimModeBase_DeleteActorFromAnnotation_Statics::SimModeBase_eventDeleteActorFromAnnotation_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_DeleteActorFromAnnotation_Statics::Function_MetaDataParams), Z_Construct_UFunction_ASimModeBase_DeleteActorFromAnnotation_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_ASimModeBase_DeleteActorFromAnnotation_Statics::SimModeBase_eventDeleteActorFromAnnotation_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ASimModeBase_DeleteActorFromAnnotation()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ASimModeBase_DeleteActorFromAnnotation_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ASimModeBase::execDeleteActorFromAnnotation)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_annotation_name);
	P_GET_OBJECT(AActor,Z_Param_Actor);
	P_GET_UBOOL(Z_Param_update_annotation);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->DeleteActorFromAnnotation(Z_Param_annotation_name,Z_Param_Actor,Z_Param_update_annotation);
	P_NATIVE_END;
}
// End Class ASimModeBase Function DeleteActorFromAnnotation

// Begin Class ASimModeBase Function DeleteActorFromInstanceSegmentation
struct Z_Construct_UFunction_ASimModeBase_DeleteActorFromInstanceSegmentation_Statics
{
	struct SimModeBase_eventDeleteActorFromInstanceSegmentation_Parms
	{
		AActor* Actor;
		bool update_annotation;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "airsim | Instance Segmentation" },
		{ "CPP_Default_update_annotation", "true" },
		{ "ModuleRelativePath", "SimMode/SimModeBase.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Actor;
	static void NewProp_update_annotation_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_update_annotation;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_ASimModeBase_DeleteActorFromInstanceSegmentation_Statics::NewProp_Actor = { "Actor", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SimModeBase_eventDeleteActorFromInstanceSegmentation_Parms, Actor), Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_ASimModeBase_DeleteActorFromInstanceSegmentation_Statics::NewProp_update_annotation_SetBit(void* Obj)
{
	((SimModeBase_eventDeleteActorFromInstanceSegmentation_Parms*)Obj)->update_annotation = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_ASimModeBase_DeleteActorFromInstanceSegmentation_Statics::NewProp_update_annotation = { "update_annotation", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(SimModeBase_eventDeleteActorFromInstanceSegmentation_Parms), &Z_Construct_UFunction_ASimModeBase_DeleteActorFromInstanceSegmentation_Statics::NewProp_update_annotation_SetBit, METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_ASimModeBase_DeleteActorFromInstanceSegmentation_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((SimModeBase_eventDeleteActorFromInstanceSegmentation_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_ASimModeBase_DeleteActorFromInstanceSegmentation_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(SimModeBase_eventDeleteActorFromInstanceSegmentation_Parms), &Z_Construct_UFunction_ASimModeBase_DeleteActorFromInstanceSegmentation_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ASimModeBase_DeleteActorFromInstanceSegmentation_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_DeleteActorFromInstanceSegmentation_Statics::NewProp_Actor,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_DeleteActorFromInstanceSegmentation_Statics::NewProp_update_annotation,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_DeleteActorFromInstanceSegmentation_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_DeleteActorFromInstanceSegmentation_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ASimModeBase_DeleteActorFromInstanceSegmentation_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ASimModeBase, nullptr, "DeleteActorFromInstanceSegmentation", nullptr, nullptr, Z_Construct_UFunction_ASimModeBase_DeleteActorFromInstanceSegmentation_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_DeleteActorFromInstanceSegmentation_Statics::PropPointers), sizeof(Z_Construct_UFunction_ASimModeBase_DeleteActorFromInstanceSegmentation_Statics::SimModeBase_eventDeleteActorFromInstanceSegmentation_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_DeleteActorFromInstanceSegmentation_Statics::Function_MetaDataParams), Z_Construct_UFunction_ASimModeBase_DeleteActorFromInstanceSegmentation_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_ASimModeBase_DeleteActorFromInstanceSegmentation_Statics::SimModeBase_eventDeleteActorFromInstanceSegmentation_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ASimModeBase_DeleteActorFromInstanceSegmentation()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ASimModeBase_DeleteActorFromInstanceSegmentation_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ASimModeBase::execDeleteActorFromInstanceSegmentation)
{
	P_GET_OBJECT(AActor,Z_Param_Actor);
	P_GET_UBOOL(Z_Param_update_annotation);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->DeleteActorFromInstanceSegmentation(Z_Param_Actor,Z_Param_update_annotation);
	P_NATIVE_END;
}
// End Class ASimModeBase Function DeleteActorFromInstanceSegmentation

// Begin Class ASimModeBase Function DoesAnnotationLayerExist
struct Z_Construct_UFunction_ASimModeBase_DoesAnnotationLayerExist_Statics
{
	struct SimModeBase_eventDoesAnnotationLayerExist_Parms
	{
		FString annotation_name;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "airsim | Annotation" },
		{ "ModuleRelativePath", "SimMode/SimModeBase.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_annotation_name;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_ASimModeBase_DoesAnnotationLayerExist_Statics::NewProp_annotation_name = { "annotation_name", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SimModeBase_eventDoesAnnotationLayerExist_Parms, annotation_name), METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_ASimModeBase_DoesAnnotationLayerExist_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((SimModeBase_eventDoesAnnotationLayerExist_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_ASimModeBase_DoesAnnotationLayerExist_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(SimModeBase_eventDoesAnnotationLayerExist_Parms), &Z_Construct_UFunction_ASimModeBase_DoesAnnotationLayerExist_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ASimModeBase_DoesAnnotationLayerExist_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_DoesAnnotationLayerExist_Statics::NewProp_annotation_name,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_DoesAnnotationLayerExist_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_DoesAnnotationLayerExist_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ASimModeBase_DoesAnnotationLayerExist_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ASimModeBase, nullptr, "DoesAnnotationLayerExist", nullptr, nullptr, Z_Construct_UFunction_ASimModeBase_DoesAnnotationLayerExist_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_DoesAnnotationLayerExist_Statics::PropPointers), sizeof(Z_Construct_UFunction_ASimModeBase_DoesAnnotationLayerExist_Statics::SimModeBase_eventDoesAnnotationLayerExist_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_DoesAnnotationLayerExist_Statics::Function_MetaDataParams), Z_Construct_UFunction_ASimModeBase_DoesAnnotationLayerExist_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_ASimModeBase_DoesAnnotationLayerExist_Statics::SimModeBase_eventDoesAnnotationLayerExist_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ASimModeBase_DoesAnnotationLayerExist()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ASimModeBase_DoesAnnotationLayerExist_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ASimModeBase::execDoesAnnotationLayerExist)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_annotation_name);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->DoesAnnotationLayerExist(Z_Param_annotation_name);
	P_NATIVE_END;
}
// End Class ASimModeBase Function DoesAnnotationLayerExist

// Begin Class ASimModeBase Function EnableTextureByPathAnnotationTagToActor
struct Z_Construct_UFunction_ASimModeBase_EnableTextureByPathAnnotationTagToActor_Statics
{
	struct SimModeBase_eventEnableTextureByPathAnnotationTagToActor_Parms
	{
		FString annotation_name;
		AActor* actor;
		bool update_annotation;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "airsim | Annotation" },
		{ "CPP_Default_update_annotation", "true" },
		{ "ModuleRelativePath", "SimMode/SimModeBase.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_annotation_name;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_actor;
	static void NewProp_update_annotation_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_update_annotation;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_ASimModeBase_EnableTextureByPathAnnotationTagToActor_Statics::NewProp_annotation_name = { "annotation_name", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SimModeBase_eventEnableTextureByPathAnnotationTagToActor_Parms, annotation_name), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_ASimModeBase_EnableTextureByPathAnnotationTagToActor_Statics::NewProp_actor = { "actor", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SimModeBase_eventEnableTextureByPathAnnotationTagToActor_Parms, actor), Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_ASimModeBase_EnableTextureByPathAnnotationTagToActor_Statics::NewProp_update_annotation_SetBit(void* Obj)
{
	((SimModeBase_eventEnableTextureByPathAnnotationTagToActor_Parms*)Obj)->update_annotation = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_ASimModeBase_EnableTextureByPathAnnotationTagToActor_Statics::NewProp_update_annotation = { "update_annotation", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(SimModeBase_eventEnableTextureByPathAnnotationTagToActor_Parms), &Z_Construct_UFunction_ASimModeBase_EnableTextureByPathAnnotationTagToActor_Statics::NewProp_update_annotation_SetBit, METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_ASimModeBase_EnableTextureByPathAnnotationTagToActor_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((SimModeBase_eventEnableTextureByPathAnnotationTagToActor_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_ASimModeBase_EnableTextureByPathAnnotationTagToActor_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(SimModeBase_eventEnableTextureByPathAnnotationTagToActor_Parms), &Z_Construct_UFunction_ASimModeBase_EnableTextureByPathAnnotationTagToActor_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ASimModeBase_EnableTextureByPathAnnotationTagToActor_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_EnableTextureByPathAnnotationTagToActor_Statics::NewProp_annotation_name,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_EnableTextureByPathAnnotationTagToActor_Statics::NewProp_actor,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_EnableTextureByPathAnnotationTagToActor_Statics::NewProp_update_annotation,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_EnableTextureByPathAnnotationTagToActor_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_EnableTextureByPathAnnotationTagToActor_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ASimModeBase_EnableTextureByPathAnnotationTagToActor_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ASimModeBase, nullptr, "EnableTextureByPathAnnotationTagToActor", nullptr, nullptr, Z_Construct_UFunction_ASimModeBase_EnableTextureByPathAnnotationTagToActor_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_EnableTextureByPathAnnotationTagToActor_Statics::PropPointers), sizeof(Z_Construct_UFunction_ASimModeBase_EnableTextureByPathAnnotationTagToActor_Statics::SimModeBase_eventEnableTextureByPathAnnotationTagToActor_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_EnableTextureByPathAnnotationTagToActor_Statics::Function_MetaDataParams), Z_Construct_UFunction_ASimModeBase_EnableTextureByPathAnnotationTagToActor_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_ASimModeBase_EnableTextureByPathAnnotationTagToActor_Statics::SimModeBase_eventEnableTextureByPathAnnotationTagToActor_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ASimModeBase_EnableTextureByPathAnnotationTagToActor()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ASimModeBase_EnableTextureByPathAnnotationTagToActor_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ASimModeBase::execEnableTextureByPathAnnotationTagToActor)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_annotation_name);
	P_GET_OBJECT(AActor,Z_Param_actor);
	P_GET_UBOOL(Z_Param_update_annotation);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->EnableTextureByPathAnnotationTagToActor(Z_Param_annotation_name,Z_Param_actor,Z_Param_update_annotation);
	P_NATIVE_END;
}
// End Class ASimModeBase Function EnableTextureByPathAnnotationTagToActor

// Begin Class ASimModeBase Function EnableTextureByPathAnnotationTagToComponent
struct Z_Construct_UFunction_ASimModeBase_EnableTextureByPathAnnotationTagToComponent_Statics
{
	struct SimModeBase_eventEnableTextureByPathAnnotationTagToComponent_Parms
	{
		FString annotation_name;
		UMeshComponent* component;
		bool update_annotation;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "airsim | Annotation" },
		{ "CPP_Default_update_annotation", "true" },
		{ "ModuleRelativePath", "SimMode/SimModeBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_component_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_annotation_name;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_component;
	static void NewProp_update_annotation_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_update_annotation;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_ASimModeBase_EnableTextureByPathAnnotationTagToComponent_Statics::NewProp_annotation_name = { "annotation_name", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SimModeBase_eventEnableTextureByPathAnnotationTagToComponent_Parms, annotation_name), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_ASimModeBase_EnableTextureByPathAnnotationTagToComponent_Statics::NewProp_component = { "component", nullptr, (EPropertyFlags)0x0010000000080080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SimModeBase_eventEnableTextureByPathAnnotationTagToComponent_Parms, component), Z_Construct_UClass_UMeshComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_component_MetaData), NewProp_component_MetaData) };
void Z_Construct_UFunction_ASimModeBase_EnableTextureByPathAnnotationTagToComponent_Statics::NewProp_update_annotation_SetBit(void* Obj)
{
	((SimModeBase_eventEnableTextureByPathAnnotationTagToComponent_Parms*)Obj)->update_annotation = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_ASimModeBase_EnableTextureByPathAnnotationTagToComponent_Statics::NewProp_update_annotation = { "update_annotation", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(SimModeBase_eventEnableTextureByPathAnnotationTagToComponent_Parms), &Z_Construct_UFunction_ASimModeBase_EnableTextureByPathAnnotationTagToComponent_Statics::NewProp_update_annotation_SetBit, METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_ASimModeBase_EnableTextureByPathAnnotationTagToComponent_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((SimModeBase_eventEnableTextureByPathAnnotationTagToComponent_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_ASimModeBase_EnableTextureByPathAnnotationTagToComponent_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(SimModeBase_eventEnableTextureByPathAnnotationTagToComponent_Parms), &Z_Construct_UFunction_ASimModeBase_EnableTextureByPathAnnotationTagToComponent_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ASimModeBase_EnableTextureByPathAnnotationTagToComponent_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_EnableTextureByPathAnnotationTagToComponent_Statics::NewProp_annotation_name,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_EnableTextureByPathAnnotationTagToComponent_Statics::NewProp_component,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_EnableTextureByPathAnnotationTagToComponent_Statics::NewProp_update_annotation,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_EnableTextureByPathAnnotationTagToComponent_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_EnableTextureByPathAnnotationTagToComponent_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ASimModeBase_EnableTextureByPathAnnotationTagToComponent_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ASimModeBase, nullptr, "EnableTextureByPathAnnotationTagToComponent", nullptr, nullptr, Z_Construct_UFunction_ASimModeBase_EnableTextureByPathAnnotationTagToComponent_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_EnableTextureByPathAnnotationTagToComponent_Statics::PropPointers), sizeof(Z_Construct_UFunction_ASimModeBase_EnableTextureByPathAnnotationTagToComponent_Statics::SimModeBase_eventEnableTextureByPathAnnotationTagToComponent_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_EnableTextureByPathAnnotationTagToComponent_Statics::Function_MetaDataParams), Z_Construct_UFunction_ASimModeBase_EnableTextureByPathAnnotationTagToComponent_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_ASimModeBase_EnableTextureByPathAnnotationTagToComponent_Statics::SimModeBase_eventEnableTextureByPathAnnotationTagToComponent_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ASimModeBase_EnableTextureByPathAnnotationTagToComponent()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ASimModeBase_EnableTextureByPathAnnotationTagToComponent_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ASimModeBase::execEnableTextureByPathAnnotationTagToComponent)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_annotation_name);
	P_GET_OBJECT(UMeshComponent,Z_Param_component);
	P_GET_UBOOL(Z_Param_update_annotation);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->EnableTextureByPathAnnotationTagToComponent(Z_Param_annotation_name,Z_Param_component,Z_Param_update_annotation);
	P_NATIVE_END;
}
// End Class ASimModeBase Function EnableTextureByPathAnnotationTagToComponent

// Begin Class ASimModeBase Function ForceUpdateAnnotation
struct Z_Construct_UFunction_ASimModeBase_ForceUpdateAnnotation_Statics
{
	struct SimModeBase_eventForceUpdateAnnotation_Parms
	{
		FString annotation_name;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "airsim | Annotation" },
		{ "ModuleRelativePath", "SimMode/SimModeBase.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_annotation_name;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_ASimModeBase_ForceUpdateAnnotation_Statics::NewProp_annotation_name = { "annotation_name", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SimModeBase_eventForceUpdateAnnotation_Parms, annotation_name), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ASimModeBase_ForceUpdateAnnotation_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_ForceUpdateAnnotation_Statics::NewProp_annotation_name,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_ForceUpdateAnnotation_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ASimModeBase_ForceUpdateAnnotation_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ASimModeBase, nullptr, "ForceUpdateAnnotation", nullptr, nullptr, Z_Construct_UFunction_ASimModeBase_ForceUpdateAnnotation_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_ForceUpdateAnnotation_Statics::PropPointers), sizeof(Z_Construct_UFunction_ASimModeBase_ForceUpdateAnnotation_Statics::SimModeBase_eventForceUpdateAnnotation_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_ForceUpdateAnnotation_Statics::Function_MetaDataParams), Z_Construct_UFunction_ASimModeBase_ForceUpdateAnnotation_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_ASimModeBase_ForceUpdateAnnotation_Statics::SimModeBase_eventForceUpdateAnnotation_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ASimModeBase_ForceUpdateAnnotation()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ASimModeBase_ForceUpdateAnnotation_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ASimModeBase::execForceUpdateAnnotation)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_annotation_name);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ForceUpdateAnnotation(Z_Param_annotation_name);
	P_NATIVE_END;
}
// End Class ASimModeBase Function ForceUpdateAnnotation

// Begin Class ASimModeBase Function ForceUpdateInstanceSegmentation
struct Z_Construct_UFunction_ASimModeBase_ForceUpdateInstanceSegmentation_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "airsim | Instance Segmentation" },
		{ "ModuleRelativePath", "SimMode/SimModeBase.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ASimModeBase_ForceUpdateInstanceSegmentation_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ASimModeBase, nullptr, "ForceUpdateInstanceSegmentation", nullptr, nullptr, nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_ForceUpdateInstanceSegmentation_Statics::Function_MetaDataParams), Z_Construct_UFunction_ASimModeBase_ForceUpdateInstanceSegmentation_Statics::Function_MetaDataParams) };
UFunction* Z_Construct_UFunction_ASimModeBase_ForceUpdateInstanceSegmentation()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ASimModeBase_ForceUpdateInstanceSegmentation_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ASimModeBase::execForceUpdateInstanceSegmentation)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ForceUpdateInstanceSegmentation();
	P_NATIVE_END;
}
// End Class ASimModeBase Function ForceUpdateInstanceSegmentation

// Begin Class ASimModeBase Function getSimMode
struct Z_Construct_UFunction_ASimModeBase_getSimMode_Statics
{
	struct SimModeBase_eventgetSimMode_Parms
	{
		ASimModeBase* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "airsim | Utils" },
		{ "ModuleRelativePath", "SimMode/SimModeBase.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_ASimModeBase_getSimMode_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SimModeBase_eventgetSimMode_Parms, ReturnValue), Z_Construct_UClass_ASimModeBase_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ASimModeBase_getSimMode_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_getSimMode_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_getSimMode_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ASimModeBase_getSimMode_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ASimModeBase, nullptr, "getSimMode", nullptr, nullptr, Z_Construct_UFunction_ASimModeBase_getSimMode_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_getSimMode_Statics::PropPointers), sizeof(Z_Construct_UFunction_ASimModeBase_getSimMode_Statics::SimModeBase_eventgetSimMode_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_getSimMode_Statics::Function_MetaDataParams), Z_Construct_UFunction_ASimModeBase_getSimMode_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_ASimModeBase_getSimMode_Statics::SimModeBase_eventgetSimMode_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ASimModeBase_getSimMode()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ASimModeBase_getSimMode_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ASimModeBase::execgetSimMode)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(ASimModeBase**)Z_Param__Result=ASimModeBase::getSimMode();
	P_NATIVE_END;
}
// End Class ASimModeBase Function getSimMode

// Begin Class ASimModeBase Function IsAnnotationRGBValid
struct Z_Construct_UFunction_ASimModeBase_IsAnnotationRGBValid_Statics
{
	struct SimModeBase_eventIsAnnotationRGBValid_Parms
	{
		FString annotation_name;
		FColor color;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "airsim | Annotation" },
		{ "ModuleRelativePath", "SimMode/SimModeBase.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_annotation_name;
	static const UECodeGen_Private::FStructPropertyParams NewProp_color;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_ASimModeBase_IsAnnotationRGBValid_Statics::NewProp_annotation_name = { "annotation_name", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SimModeBase_eventIsAnnotationRGBValid_Parms, annotation_name), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_ASimModeBase_IsAnnotationRGBValid_Statics::NewProp_color = { "color", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SimModeBase_eventIsAnnotationRGBValid_Parms, color), Z_Construct_UScriptStruct_FColor, METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_ASimModeBase_IsAnnotationRGBValid_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((SimModeBase_eventIsAnnotationRGBValid_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_ASimModeBase_IsAnnotationRGBValid_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(SimModeBase_eventIsAnnotationRGBValid_Parms), &Z_Construct_UFunction_ASimModeBase_IsAnnotationRGBValid_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ASimModeBase_IsAnnotationRGBValid_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_IsAnnotationRGBValid_Statics::NewProp_annotation_name,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_IsAnnotationRGBValid_Statics::NewProp_color,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_IsAnnotationRGBValid_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_IsAnnotationRGBValid_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ASimModeBase_IsAnnotationRGBValid_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ASimModeBase, nullptr, "IsAnnotationRGBValid", nullptr, nullptr, Z_Construct_UFunction_ASimModeBase_IsAnnotationRGBValid_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_IsAnnotationRGBValid_Statics::PropPointers), sizeof(Z_Construct_UFunction_ASimModeBase_IsAnnotationRGBValid_Statics::SimModeBase_eventIsAnnotationRGBValid_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04820401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_IsAnnotationRGBValid_Statics::Function_MetaDataParams), Z_Construct_UFunction_ASimModeBase_IsAnnotationRGBValid_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_ASimModeBase_IsAnnotationRGBValid_Statics::SimModeBase_eventIsAnnotationRGBValid_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ASimModeBase_IsAnnotationRGBValid()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ASimModeBase_IsAnnotationRGBValid_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ASimModeBase::execIsAnnotationRGBValid)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_annotation_name);
	P_GET_STRUCT(FColor,Z_Param_color);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsAnnotationRGBValid(Z_Param_annotation_name,Z_Param_color);
	P_NATIVE_END;
}
// End Class ASimModeBase Function IsAnnotationRGBValid

// Begin Class ASimModeBase Function reset
struct Z_Construct_UFunction_ASimModeBase_reset_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "airsim | Utils" },
		{ "ModuleRelativePath", "SimMode/SimModeBase.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ASimModeBase_reset_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ASimModeBase, nullptr, "reset", nullptr, nullptr, nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_reset_Statics::Function_MetaDataParams), Z_Construct_UFunction_ASimModeBase_reset_Statics::Function_MetaDataParams) };
UFunction* Z_Construct_UFunction_ASimModeBase_reset()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ASimModeBase_reset_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ASimModeBase::execreset)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->reset();
	P_NATIVE_END;
}
// End Class ASimModeBase Function reset

// Begin Class ASimModeBase Function toggleLoadingScreen
struct Z_Construct_UFunction_ASimModeBase_toggleLoadingScreen_Statics
{
	struct SimModeBase_eventtoggleLoadingScreen_Parms
	{
		bool is_visible;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "airsim | Utils" },
		{ "ModuleRelativePath", "SimMode/SimModeBase.h" },
	};
#endif // WITH_METADATA
	static void NewProp_is_visible_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_is_visible;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
void Z_Construct_UFunction_ASimModeBase_toggleLoadingScreen_Statics::NewProp_is_visible_SetBit(void* Obj)
{
	((SimModeBase_eventtoggleLoadingScreen_Parms*)Obj)->is_visible = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_ASimModeBase_toggleLoadingScreen_Statics::NewProp_is_visible = { "is_visible", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(SimModeBase_eventtoggleLoadingScreen_Parms), &Z_Construct_UFunction_ASimModeBase_toggleLoadingScreen_Statics::NewProp_is_visible_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ASimModeBase_toggleLoadingScreen_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_toggleLoadingScreen_Statics::NewProp_is_visible,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_toggleLoadingScreen_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ASimModeBase_toggleLoadingScreen_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ASimModeBase, nullptr, "toggleLoadingScreen", nullptr, nullptr, Z_Construct_UFunction_ASimModeBase_toggleLoadingScreen_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_toggleLoadingScreen_Statics::PropPointers), sizeof(Z_Construct_UFunction_ASimModeBase_toggleLoadingScreen_Statics::SimModeBase_eventtoggleLoadingScreen_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_toggleLoadingScreen_Statics::Function_MetaDataParams), Z_Construct_UFunction_ASimModeBase_toggleLoadingScreen_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_ASimModeBase_toggleLoadingScreen_Statics::SimModeBase_eventtoggleLoadingScreen_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ASimModeBase_toggleLoadingScreen()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ASimModeBase_toggleLoadingScreen_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ASimModeBase::exectoggleLoadingScreen)
{
	P_GET_UBOOL(Z_Param_is_visible);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->toggleLoadingScreen(Z_Param_is_visible);
	P_NATIVE_END;
}
// End Class ASimModeBase Function toggleLoadingScreen

// Begin Class ASimModeBase Function toggleRecording
struct Z_Construct_UFunction_ASimModeBase_toggleRecording_Statics
{
	struct SimModeBase_eventtoggleRecording_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "airsim | Utils" },
		{ "ModuleRelativePath", "SimMode/SimModeBase.h" },
	};
#endif // WITH_METADATA
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
void Z_Construct_UFunction_ASimModeBase_toggleRecording_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((SimModeBase_eventtoggleRecording_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_ASimModeBase_toggleRecording_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(SimModeBase_eventtoggleRecording_Parms), &Z_Construct_UFunction_ASimModeBase_toggleRecording_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ASimModeBase_toggleRecording_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_toggleRecording_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_toggleRecording_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ASimModeBase_toggleRecording_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ASimModeBase, nullptr, "toggleRecording", nullptr, nullptr, Z_Construct_UFunction_ASimModeBase_toggleRecording_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_toggleRecording_Statics::PropPointers), sizeof(Z_Construct_UFunction_ASimModeBase_toggleRecording_Statics::SimModeBase_eventtoggleRecording_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_toggleRecording_Statics::Function_MetaDataParams), Z_Construct_UFunction_ASimModeBase_toggleRecording_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_ASimModeBase_toggleRecording_Statics::SimModeBase_eventtoggleRecording_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ASimModeBase_toggleRecording()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ASimModeBase_toggleRecording_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ASimModeBase::exectoggleRecording)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->toggleRecording();
	P_NATIVE_END;
}
// End Class ASimModeBase Function toggleRecording

// Begin Class ASimModeBase Function UpdateGreyscaleAnnotationTagToActor
struct Z_Construct_UFunction_ASimModeBase_UpdateGreyscaleAnnotationTagToActor_Statics
{
	struct SimModeBase_eventUpdateGreyscaleAnnotationTagToActor_Parms
	{
		FString annotation_name;
		AActor* actor;
		float greyscale_value;
		bool update_annotation;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "airsim | Annotation" },
		{ "CPP_Default_update_annotation", "true" },
		{ "ModuleRelativePath", "SimMode/SimModeBase.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_annotation_name;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_actor;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_greyscale_value;
	static void NewProp_update_annotation_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_update_annotation;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_ASimModeBase_UpdateGreyscaleAnnotationTagToActor_Statics::NewProp_annotation_name = { "annotation_name", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SimModeBase_eventUpdateGreyscaleAnnotationTagToActor_Parms, annotation_name), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_ASimModeBase_UpdateGreyscaleAnnotationTagToActor_Statics::NewProp_actor = { "actor", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SimModeBase_eventUpdateGreyscaleAnnotationTagToActor_Parms, actor), Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_ASimModeBase_UpdateGreyscaleAnnotationTagToActor_Statics::NewProp_greyscale_value = { "greyscale_value", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SimModeBase_eventUpdateGreyscaleAnnotationTagToActor_Parms, greyscale_value), METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_ASimModeBase_UpdateGreyscaleAnnotationTagToActor_Statics::NewProp_update_annotation_SetBit(void* Obj)
{
	((SimModeBase_eventUpdateGreyscaleAnnotationTagToActor_Parms*)Obj)->update_annotation = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_ASimModeBase_UpdateGreyscaleAnnotationTagToActor_Statics::NewProp_update_annotation = { "update_annotation", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(SimModeBase_eventUpdateGreyscaleAnnotationTagToActor_Parms), &Z_Construct_UFunction_ASimModeBase_UpdateGreyscaleAnnotationTagToActor_Statics::NewProp_update_annotation_SetBit, METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_ASimModeBase_UpdateGreyscaleAnnotationTagToActor_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((SimModeBase_eventUpdateGreyscaleAnnotationTagToActor_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_ASimModeBase_UpdateGreyscaleAnnotationTagToActor_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(SimModeBase_eventUpdateGreyscaleAnnotationTagToActor_Parms), &Z_Construct_UFunction_ASimModeBase_UpdateGreyscaleAnnotationTagToActor_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ASimModeBase_UpdateGreyscaleAnnotationTagToActor_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_UpdateGreyscaleAnnotationTagToActor_Statics::NewProp_annotation_name,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_UpdateGreyscaleAnnotationTagToActor_Statics::NewProp_actor,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_UpdateGreyscaleAnnotationTagToActor_Statics::NewProp_greyscale_value,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_UpdateGreyscaleAnnotationTagToActor_Statics::NewProp_update_annotation,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_UpdateGreyscaleAnnotationTagToActor_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_UpdateGreyscaleAnnotationTagToActor_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ASimModeBase_UpdateGreyscaleAnnotationTagToActor_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ASimModeBase, nullptr, "UpdateGreyscaleAnnotationTagToActor", nullptr, nullptr, Z_Construct_UFunction_ASimModeBase_UpdateGreyscaleAnnotationTagToActor_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_UpdateGreyscaleAnnotationTagToActor_Statics::PropPointers), sizeof(Z_Construct_UFunction_ASimModeBase_UpdateGreyscaleAnnotationTagToActor_Statics::SimModeBase_eventUpdateGreyscaleAnnotationTagToActor_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_UpdateGreyscaleAnnotationTagToActor_Statics::Function_MetaDataParams), Z_Construct_UFunction_ASimModeBase_UpdateGreyscaleAnnotationTagToActor_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_ASimModeBase_UpdateGreyscaleAnnotationTagToActor_Statics::SimModeBase_eventUpdateGreyscaleAnnotationTagToActor_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ASimModeBase_UpdateGreyscaleAnnotationTagToActor()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ASimModeBase_UpdateGreyscaleAnnotationTagToActor_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ASimModeBase::execUpdateGreyscaleAnnotationTagToActor)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_annotation_name);
	P_GET_OBJECT(AActor,Z_Param_actor);
	P_GET_PROPERTY(FFloatProperty,Z_Param_greyscale_value);
	P_GET_UBOOL(Z_Param_update_annotation);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->UpdateGreyscaleAnnotationTagToActor(Z_Param_annotation_name,Z_Param_actor,Z_Param_greyscale_value,Z_Param_update_annotation);
	P_NATIVE_END;
}
// End Class ASimModeBase Function UpdateGreyscaleAnnotationTagToActor

// Begin Class ASimModeBase Function UpdateGreyscaleAnnotationTagToComponent
struct Z_Construct_UFunction_ASimModeBase_UpdateGreyscaleAnnotationTagToComponent_Statics
{
	struct SimModeBase_eventUpdateGreyscaleAnnotationTagToComponent_Parms
	{
		FString annotation_name;
		UMeshComponent* component;
		float greyscale_value;
		bool update_annotation;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "airsim | Annotation" },
		{ "CPP_Default_update_annotation", "true" },
		{ "ModuleRelativePath", "SimMode/SimModeBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_component_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_annotation_name;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_component;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_greyscale_value;
	static void NewProp_update_annotation_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_update_annotation;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_ASimModeBase_UpdateGreyscaleAnnotationTagToComponent_Statics::NewProp_annotation_name = { "annotation_name", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SimModeBase_eventUpdateGreyscaleAnnotationTagToComponent_Parms, annotation_name), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_ASimModeBase_UpdateGreyscaleAnnotationTagToComponent_Statics::NewProp_component = { "component", nullptr, (EPropertyFlags)0x0010000000080080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SimModeBase_eventUpdateGreyscaleAnnotationTagToComponent_Parms, component), Z_Construct_UClass_UMeshComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_component_MetaData), NewProp_component_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_ASimModeBase_UpdateGreyscaleAnnotationTagToComponent_Statics::NewProp_greyscale_value = { "greyscale_value", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SimModeBase_eventUpdateGreyscaleAnnotationTagToComponent_Parms, greyscale_value), METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_ASimModeBase_UpdateGreyscaleAnnotationTagToComponent_Statics::NewProp_update_annotation_SetBit(void* Obj)
{
	((SimModeBase_eventUpdateGreyscaleAnnotationTagToComponent_Parms*)Obj)->update_annotation = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_ASimModeBase_UpdateGreyscaleAnnotationTagToComponent_Statics::NewProp_update_annotation = { "update_annotation", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(SimModeBase_eventUpdateGreyscaleAnnotationTagToComponent_Parms), &Z_Construct_UFunction_ASimModeBase_UpdateGreyscaleAnnotationTagToComponent_Statics::NewProp_update_annotation_SetBit, METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_ASimModeBase_UpdateGreyscaleAnnotationTagToComponent_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((SimModeBase_eventUpdateGreyscaleAnnotationTagToComponent_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_ASimModeBase_UpdateGreyscaleAnnotationTagToComponent_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(SimModeBase_eventUpdateGreyscaleAnnotationTagToComponent_Parms), &Z_Construct_UFunction_ASimModeBase_UpdateGreyscaleAnnotationTagToComponent_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ASimModeBase_UpdateGreyscaleAnnotationTagToComponent_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_UpdateGreyscaleAnnotationTagToComponent_Statics::NewProp_annotation_name,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_UpdateGreyscaleAnnotationTagToComponent_Statics::NewProp_component,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_UpdateGreyscaleAnnotationTagToComponent_Statics::NewProp_greyscale_value,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_UpdateGreyscaleAnnotationTagToComponent_Statics::NewProp_update_annotation,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_UpdateGreyscaleAnnotationTagToComponent_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_UpdateGreyscaleAnnotationTagToComponent_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ASimModeBase_UpdateGreyscaleAnnotationTagToComponent_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ASimModeBase, nullptr, "UpdateGreyscaleAnnotationTagToComponent", nullptr, nullptr, Z_Construct_UFunction_ASimModeBase_UpdateGreyscaleAnnotationTagToComponent_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_UpdateGreyscaleAnnotationTagToComponent_Statics::PropPointers), sizeof(Z_Construct_UFunction_ASimModeBase_UpdateGreyscaleAnnotationTagToComponent_Statics::SimModeBase_eventUpdateGreyscaleAnnotationTagToComponent_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_UpdateGreyscaleAnnotationTagToComponent_Statics::Function_MetaDataParams), Z_Construct_UFunction_ASimModeBase_UpdateGreyscaleAnnotationTagToComponent_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_ASimModeBase_UpdateGreyscaleAnnotationTagToComponent_Statics::SimModeBase_eventUpdateGreyscaleAnnotationTagToComponent_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ASimModeBase_UpdateGreyscaleAnnotationTagToComponent()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ASimModeBase_UpdateGreyscaleAnnotationTagToComponent_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ASimModeBase::execUpdateGreyscaleAnnotationTagToComponent)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_annotation_name);
	P_GET_OBJECT(UMeshComponent,Z_Param_component);
	P_GET_PROPERTY(FFloatProperty,Z_Param_greyscale_value);
	P_GET_UBOOL(Z_Param_update_annotation);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->UpdateGreyscaleAnnotationTagToComponent(Z_Param_annotation_name,Z_Param_component,Z_Param_greyscale_value,Z_Param_update_annotation);
	P_NATIVE_END;
}
// End Class ASimModeBase Function UpdateGreyscaleAnnotationTagToComponent

// Begin Class ASimModeBase Function UpdateRGBDirectAnnotationTagToActor
struct Z_Construct_UFunction_ASimModeBase_UpdateRGBDirectAnnotationTagToActor_Statics
{
	struct SimModeBase_eventUpdateRGBDirectAnnotationTagToActor_Parms
	{
		FString annotation_name;
		AActor* actor;
		FColor color;
		bool update_annotation;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "airsim | Annotation" },
		{ "CPP_Default_update_annotation", "true" },
		{ "ModuleRelativePath", "SimMode/SimModeBase.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_annotation_name;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_actor;
	static const UECodeGen_Private::FStructPropertyParams NewProp_color;
	static void NewProp_update_annotation_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_update_annotation;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_ASimModeBase_UpdateRGBDirectAnnotationTagToActor_Statics::NewProp_annotation_name = { "annotation_name", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SimModeBase_eventUpdateRGBDirectAnnotationTagToActor_Parms, annotation_name), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_ASimModeBase_UpdateRGBDirectAnnotationTagToActor_Statics::NewProp_actor = { "actor", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SimModeBase_eventUpdateRGBDirectAnnotationTagToActor_Parms, actor), Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_ASimModeBase_UpdateRGBDirectAnnotationTagToActor_Statics::NewProp_color = { "color", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SimModeBase_eventUpdateRGBDirectAnnotationTagToActor_Parms, color), Z_Construct_UScriptStruct_FColor, METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_ASimModeBase_UpdateRGBDirectAnnotationTagToActor_Statics::NewProp_update_annotation_SetBit(void* Obj)
{
	((SimModeBase_eventUpdateRGBDirectAnnotationTagToActor_Parms*)Obj)->update_annotation = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_ASimModeBase_UpdateRGBDirectAnnotationTagToActor_Statics::NewProp_update_annotation = { "update_annotation", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(SimModeBase_eventUpdateRGBDirectAnnotationTagToActor_Parms), &Z_Construct_UFunction_ASimModeBase_UpdateRGBDirectAnnotationTagToActor_Statics::NewProp_update_annotation_SetBit, METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_ASimModeBase_UpdateRGBDirectAnnotationTagToActor_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((SimModeBase_eventUpdateRGBDirectAnnotationTagToActor_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_ASimModeBase_UpdateRGBDirectAnnotationTagToActor_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(SimModeBase_eventUpdateRGBDirectAnnotationTagToActor_Parms), &Z_Construct_UFunction_ASimModeBase_UpdateRGBDirectAnnotationTagToActor_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ASimModeBase_UpdateRGBDirectAnnotationTagToActor_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_UpdateRGBDirectAnnotationTagToActor_Statics::NewProp_annotation_name,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_UpdateRGBDirectAnnotationTagToActor_Statics::NewProp_actor,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_UpdateRGBDirectAnnotationTagToActor_Statics::NewProp_color,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_UpdateRGBDirectAnnotationTagToActor_Statics::NewProp_update_annotation,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_UpdateRGBDirectAnnotationTagToActor_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_UpdateRGBDirectAnnotationTagToActor_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ASimModeBase_UpdateRGBDirectAnnotationTagToActor_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ASimModeBase, nullptr, "UpdateRGBDirectAnnotationTagToActor", nullptr, nullptr, Z_Construct_UFunction_ASimModeBase_UpdateRGBDirectAnnotationTagToActor_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_UpdateRGBDirectAnnotationTagToActor_Statics::PropPointers), sizeof(Z_Construct_UFunction_ASimModeBase_UpdateRGBDirectAnnotationTagToActor_Statics::SimModeBase_eventUpdateRGBDirectAnnotationTagToActor_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04820401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_UpdateRGBDirectAnnotationTagToActor_Statics::Function_MetaDataParams), Z_Construct_UFunction_ASimModeBase_UpdateRGBDirectAnnotationTagToActor_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_ASimModeBase_UpdateRGBDirectAnnotationTagToActor_Statics::SimModeBase_eventUpdateRGBDirectAnnotationTagToActor_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ASimModeBase_UpdateRGBDirectAnnotationTagToActor()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ASimModeBase_UpdateRGBDirectAnnotationTagToActor_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ASimModeBase::execUpdateRGBDirectAnnotationTagToActor)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_annotation_name);
	P_GET_OBJECT(AActor,Z_Param_actor);
	P_GET_STRUCT(FColor,Z_Param_color);
	P_GET_UBOOL(Z_Param_update_annotation);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->UpdateRGBDirectAnnotationTagToActor(Z_Param_annotation_name,Z_Param_actor,Z_Param_color,Z_Param_update_annotation);
	P_NATIVE_END;
}
// End Class ASimModeBase Function UpdateRGBDirectAnnotationTagToActor

// Begin Class ASimModeBase Function UpdateRGBDirectAnnotationTagToComponent
struct Z_Construct_UFunction_ASimModeBase_UpdateRGBDirectAnnotationTagToComponent_Statics
{
	struct SimModeBase_eventUpdateRGBDirectAnnotationTagToComponent_Parms
	{
		FString annotation_name;
		UMeshComponent* component;
		FColor color;
		bool update_annotation;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "airsim | Annotation" },
		{ "CPP_Default_update_annotation", "true" },
		{ "ModuleRelativePath", "SimMode/SimModeBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_component_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_annotation_name;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_component;
	static const UECodeGen_Private::FStructPropertyParams NewProp_color;
	static void NewProp_update_annotation_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_update_annotation;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_ASimModeBase_UpdateRGBDirectAnnotationTagToComponent_Statics::NewProp_annotation_name = { "annotation_name", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SimModeBase_eventUpdateRGBDirectAnnotationTagToComponent_Parms, annotation_name), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_ASimModeBase_UpdateRGBDirectAnnotationTagToComponent_Statics::NewProp_component = { "component", nullptr, (EPropertyFlags)0x0010000000080080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SimModeBase_eventUpdateRGBDirectAnnotationTagToComponent_Parms, component), Z_Construct_UClass_UMeshComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_component_MetaData), NewProp_component_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_ASimModeBase_UpdateRGBDirectAnnotationTagToComponent_Statics::NewProp_color = { "color", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SimModeBase_eventUpdateRGBDirectAnnotationTagToComponent_Parms, color), Z_Construct_UScriptStruct_FColor, METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_ASimModeBase_UpdateRGBDirectAnnotationTagToComponent_Statics::NewProp_update_annotation_SetBit(void* Obj)
{
	((SimModeBase_eventUpdateRGBDirectAnnotationTagToComponent_Parms*)Obj)->update_annotation = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_ASimModeBase_UpdateRGBDirectAnnotationTagToComponent_Statics::NewProp_update_annotation = { "update_annotation", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(SimModeBase_eventUpdateRGBDirectAnnotationTagToComponent_Parms), &Z_Construct_UFunction_ASimModeBase_UpdateRGBDirectAnnotationTagToComponent_Statics::NewProp_update_annotation_SetBit, METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_ASimModeBase_UpdateRGBDirectAnnotationTagToComponent_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((SimModeBase_eventUpdateRGBDirectAnnotationTagToComponent_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_ASimModeBase_UpdateRGBDirectAnnotationTagToComponent_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(SimModeBase_eventUpdateRGBDirectAnnotationTagToComponent_Parms), &Z_Construct_UFunction_ASimModeBase_UpdateRGBDirectAnnotationTagToComponent_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ASimModeBase_UpdateRGBDirectAnnotationTagToComponent_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_UpdateRGBDirectAnnotationTagToComponent_Statics::NewProp_annotation_name,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_UpdateRGBDirectAnnotationTagToComponent_Statics::NewProp_component,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_UpdateRGBDirectAnnotationTagToComponent_Statics::NewProp_color,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_UpdateRGBDirectAnnotationTagToComponent_Statics::NewProp_update_annotation,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_UpdateRGBDirectAnnotationTagToComponent_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_UpdateRGBDirectAnnotationTagToComponent_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ASimModeBase_UpdateRGBDirectAnnotationTagToComponent_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ASimModeBase, nullptr, "UpdateRGBDirectAnnotationTagToComponent", nullptr, nullptr, Z_Construct_UFunction_ASimModeBase_UpdateRGBDirectAnnotationTagToComponent_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_UpdateRGBDirectAnnotationTagToComponent_Statics::PropPointers), sizeof(Z_Construct_UFunction_ASimModeBase_UpdateRGBDirectAnnotationTagToComponent_Statics::SimModeBase_eventUpdateRGBDirectAnnotationTagToComponent_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04820401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_UpdateRGBDirectAnnotationTagToComponent_Statics::Function_MetaDataParams), Z_Construct_UFunction_ASimModeBase_UpdateRGBDirectAnnotationTagToComponent_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_ASimModeBase_UpdateRGBDirectAnnotationTagToComponent_Statics::SimModeBase_eventUpdateRGBDirectAnnotationTagToComponent_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ASimModeBase_UpdateRGBDirectAnnotationTagToComponent()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ASimModeBase_UpdateRGBDirectAnnotationTagToComponent_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ASimModeBase::execUpdateRGBDirectAnnotationTagToComponent)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_annotation_name);
	P_GET_OBJECT(UMeshComponent,Z_Param_component);
	P_GET_STRUCT(FColor,Z_Param_color);
	P_GET_UBOOL(Z_Param_update_annotation);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->UpdateRGBDirectAnnotationTagToComponent(Z_Param_annotation_name,Z_Param_component,Z_Param_color,Z_Param_update_annotation);
	P_NATIVE_END;
}
// End Class ASimModeBase Function UpdateRGBDirectAnnotationTagToComponent

// Begin Class ASimModeBase Function UpdateRGBIndexAnnotationTagToActor
struct Z_Construct_UFunction_ASimModeBase_UpdateRGBIndexAnnotationTagToActor_Statics
{
	struct SimModeBase_eventUpdateRGBIndexAnnotationTagToActor_Parms
	{
		FString annotation_name;
		AActor* actor;
		int32 index;
		bool update_annotation;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "airsim | Annotation" },
		{ "CPP_Default_update_annotation", "true" },
		{ "ModuleRelativePath", "SimMode/SimModeBase.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_annotation_name;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_actor;
	static const UECodeGen_Private::FIntPropertyParams NewProp_index;
	static void NewProp_update_annotation_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_update_annotation;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_ASimModeBase_UpdateRGBIndexAnnotationTagToActor_Statics::NewProp_annotation_name = { "annotation_name", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SimModeBase_eventUpdateRGBIndexAnnotationTagToActor_Parms, annotation_name), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_ASimModeBase_UpdateRGBIndexAnnotationTagToActor_Statics::NewProp_actor = { "actor", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SimModeBase_eventUpdateRGBIndexAnnotationTagToActor_Parms, actor), Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_ASimModeBase_UpdateRGBIndexAnnotationTagToActor_Statics::NewProp_index = { "index", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SimModeBase_eventUpdateRGBIndexAnnotationTagToActor_Parms, index), METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_ASimModeBase_UpdateRGBIndexAnnotationTagToActor_Statics::NewProp_update_annotation_SetBit(void* Obj)
{
	((SimModeBase_eventUpdateRGBIndexAnnotationTagToActor_Parms*)Obj)->update_annotation = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_ASimModeBase_UpdateRGBIndexAnnotationTagToActor_Statics::NewProp_update_annotation = { "update_annotation", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(SimModeBase_eventUpdateRGBIndexAnnotationTagToActor_Parms), &Z_Construct_UFunction_ASimModeBase_UpdateRGBIndexAnnotationTagToActor_Statics::NewProp_update_annotation_SetBit, METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_ASimModeBase_UpdateRGBIndexAnnotationTagToActor_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((SimModeBase_eventUpdateRGBIndexAnnotationTagToActor_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_ASimModeBase_UpdateRGBIndexAnnotationTagToActor_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(SimModeBase_eventUpdateRGBIndexAnnotationTagToActor_Parms), &Z_Construct_UFunction_ASimModeBase_UpdateRGBIndexAnnotationTagToActor_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ASimModeBase_UpdateRGBIndexAnnotationTagToActor_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_UpdateRGBIndexAnnotationTagToActor_Statics::NewProp_annotation_name,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_UpdateRGBIndexAnnotationTagToActor_Statics::NewProp_actor,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_UpdateRGBIndexAnnotationTagToActor_Statics::NewProp_index,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_UpdateRGBIndexAnnotationTagToActor_Statics::NewProp_update_annotation,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_UpdateRGBIndexAnnotationTagToActor_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_UpdateRGBIndexAnnotationTagToActor_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ASimModeBase_UpdateRGBIndexAnnotationTagToActor_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ASimModeBase, nullptr, "UpdateRGBIndexAnnotationTagToActor", nullptr, nullptr, Z_Construct_UFunction_ASimModeBase_UpdateRGBIndexAnnotationTagToActor_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_UpdateRGBIndexAnnotationTagToActor_Statics::PropPointers), sizeof(Z_Construct_UFunction_ASimModeBase_UpdateRGBIndexAnnotationTagToActor_Statics::SimModeBase_eventUpdateRGBIndexAnnotationTagToActor_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_UpdateRGBIndexAnnotationTagToActor_Statics::Function_MetaDataParams), Z_Construct_UFunction_ASimModeBase_UpdateRGBIndexAnnotationTagToActor_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_ASimModeBase_UpdateRGBIndexAnnotationTagToActor_Statics::SimModeBase_eventUpdateRGBIndexAnnotationTagToActor_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ASimModeBase_UpdateRGBIndexAnnotationTagToActor()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ASimModeBase_UpdateRGBIndexAnnotationTagToActor_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ASimModeBase::execUpdateRGBIndexAnnotationTagToActor)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_annotation_name);
	P_GET_OBJECT(AActor,Z_Param_actor);
	P_GET_PROPERTY(FIntProperty,Z_Param_index);
	P_GET_UBOOL(Z_Param_update_annotation);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->UpdateRGBIndexAnnotationTagToActor(Z_Param_annotation_name,Z_Param_actor,Z_Param_index,Z_Param_update_annotation);
	P_NATIVE_END;
}
// End Class ASimModeBase Function UpdateRGBIndexAnnotationTagToActor

// Begin Class ASimModeBase Function UpdateRGBIndexAnnotationTagToComponent
struct Z_Construct_UFunction_ASimModeBase_UpdateRGBIndexAnnotationTagToComponent_Statics
{
	struct SimModeBase_eventUpdateRGBIndexAnnotationTagToComponent_Parms
	{
		FString annotation_name;
		UMeshComponent* component;
		int32 index;
		bool update_annotation;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "airsim | Annotation" },
		{ "CPP_Default_update_annotation", "true" },
		{ "ModuleRelativePath", "SimMode/SimModeBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_component_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_annotation_name;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_component;
	static const UECodeGen_Private::FIntPropertyParams NewProp_index;
	static void NewProp_update_annotation_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_update_annotation;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_ASimModeBase_UpdateRGBIndexAnnotationTagToComponent_Statics::NewProp_annotation_name = { "annotation_name", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SimModeBase_eventUpdateRGBIndexAnnotationTagToComponent_Parms, annotation_name), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_ASimModeBase_UpdateRGBIndexAnnotationTagToComponent_Statics::NewProp_component = { "component", nullptr, (EPropertyFlags)0x0010000000080080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SimModeBase_eventUpdateRGBIndexAnnotationTagToComponent_Parms, component), Z_Construct_UClass_UMeshComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_component_MetaData), NewProp_component_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_ASimModeBase_UpdateRGBIndexAnnotationTagToComponent_Statics::NewProp_index = { "index", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SimModeBase_eventUpdateRGBIndexAnnotationTagToComponent_Parms, index), METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_ASimModeBase_UpdateRGBIndexAnnotationTagToComponent_Statics::NewProp_update_annotation_SetBit(void* Obj)
{
	((SimModeBase_eventUpdateRGBIndexAnnotationTagToComponent_Parms*)Obj)->update_annotation = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_ASimModeBase_UpdateRGBIndexAnnotationTagToComponent_Statics::NewProp_update_annotation = { "update_annotation", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(SimModeBase_eventUpdateRGBIndexAnnotationTagToComponent_Parms), &Z_Construct_UFunction_ASimModeBase_UpdateRGBIndexAnnotationTagToComponent_Statics::NewProp_update_annotation_SetBit, METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_ASimModeBase_UpdateRGBIndexAnnotationTagToComponent_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((SimModeBase_eventUpdateRGBIndexAnnotationTagToComponent_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_ASimModeBase_UpdateRGBIndexAnnotationTagToComponent_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(SimModeBase_eventUpdateRGBIndexAnnotationTagToComponent_Parms), &Z_Construct_UFunction_ASimModeBase_UpdateRGBIndexAnnotationTagToComponent_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ASimModeBase_UpdateRGBIndexAnnotationTagToComponent_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_UpdateRGBIndexAnnotationTagToComponent_Statics::NewProp_annotation_name,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_UpdateRGBIndexAnnotationTagToComponent_Statics::NewProp_component,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_UpdateRGBIndexAnnotationTagToComponent_Statics::NewProp_index,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_UpdateRGBIndexAnnotationTagToComponent_Statics::NewProp_update_annotation,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_UpdateRGBIndexAnnotationTagToComponent_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_UpdateRGBIndexAnnotationTagToComponent_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ASimModeBase_UpdateRGBIndexAnnotationTagToComponent_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ASimModeBase, nullptr, "UpdateRGBIndexAnnotationTagToComponent", nullptr, nullptr, Z_Construct_UFunction_ASimModeBase_UpdateRGBIndexAnnotationTagToComponent_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_UpdateRGBIndexAnnotationTagToComponent_Statics::PropPointers), sizeof(Z_Construct_UFunction_ASimModeBase_UpdateRGBIndexAnnotationTagToComponent_Statics::SimModeBase_eventUpdateRGBIndexAnnotationTagToComponent_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_UpdateRGBIndexAnnotationTagToComponent_Statics::Function_MetaDataParams), Z_Construct_UFunction_ASimModeBase_UpdateRGBIndexAnnotationTagToComponent_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_ASimModeBase_UpdateRGBIndexAnnotationTagToComponent_Statics::SimModeBase_eventUpdateRGBIndexAnnotationTagToComponent_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ASimModeBase_UpdateRGBIndexAnnotationTagToComponent()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ASimModeBase_UpdateRGBIndexAnnotationTagToComponent_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ASimModeBase::execUpdateRGBIndexAnnotationTagToComponent)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_annotation_name);
	P_GET_OBJECT(UMeshComponent,Z_Param_component);
	P_GET_PROPERTY(FIntProperty,Z_Param_index);
	P_GET_UBOOL(Z_Param_update_annotation);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->UpdateRGBIndexAnnotationTagToComponent(Z_Param_annotation_name,Z_Param_component,Z_Param_index,Z_Param_update_annotation);
	P_NATIVE_END;
}
// End Class ASimModeBase Function UpdateRGBIndexAnnotationTagToComponent

// Begin Class ASimModeBase Function UpdateTextureDirectAnnotationTagToActor
struct Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToActor_Statics
{
	struct SimModeBase_eventUpdateTextureDirectAnnotationTagToActor_Parms
	{
		FString annotation_name;
		AActor* actor;
		UTexture* texture;
		bool update_annotation;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "airsim | Annotation" },
		{ "CPP_Default_update_annotation", "true" },
		{ "ModuleRelativePath", "SimMode/SimModeBase.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_annotation_name;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_actor;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_texture;
	static void NewProp_update_annotation_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_update_annotation;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToActor_Statics::NewProp_annotation_name = { "annotation_name", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SimModeBase_eventUpdateTextureDirectAnnotationTagToActor_Parms, annotation_name), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToActor_Statics::NewProp_actor = { "actor", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SimModeBase_eventUpdateTextureDirectAnnotationTagToActor_Parms, actor), Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToActor_Statics::NewProp_texture = { "texture", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SimModeBase_eventUpdateTextureDirectAnnotationTagToActor_Parms, texture), Z_Construct_UClass_UTexture_NoRegister, METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToActor_Statics::NewProp_update_annotation_SetBit(void* Obj)
{
	((SimModeBase_eventUpdateTextureDirectAnnotationTagToActor_Parms*)Obj)->update_annotation = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToActor_Statics::NewProp_update_annotation = { "update_annotation", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(SimModeBase_eventUpdateTextureDirectAnnotationTagToActor_Parms), &Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToActor_Statics::NewProp_update_annotation_SetBit, METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToActor_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((SimModeBase_eventUpdateTextureDirectAnnotationTagToActor_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToActor_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(SimModeBase_eventUpdateTextureDirectAnnotationTagToActor_Parms), &Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToActor_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToActor_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToActor_Statics::NewProp_annotation_name,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToActor_Statics::NewProp_actor,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToActor_Statics::NewProp_texture,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToActor_Statics::NewProp_update_annotation,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToActor_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToActor_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToActor_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ASimModeBase, nullptr, "UpdateTextureDirectAnnotationTagToActor", nullptr, nullptr, Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToActor_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToActor_Statics::PropPointers), sizeof(Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToActor_Statics::SimModeBase_eventUpdateTextureDirectAnnotationTagToActor_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToActor_Statics::Function_MetaDataParams), Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToActor_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToActor_Statics::SimModeBase_eventUpdateTextureDirectAnnotationTagToActor_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToActor()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToActor_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ASimModeBase::execUpdateTextureDirectAnnotationTagToActor)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_annotation_name);
	P_GET_OBJECT(AActor,Z_Param_actor);
	P_GET_OBJECT(UTexture,Z_Param_texture);
	P_GET_UBOOL(Z_Param_update_annotation);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->UpdateTextureDirectAnnotationTagToActor(Z_Param_annotation_name,Z_Param_actor,Z_Param_texture,Z_Param_update_annotation);
	P_NATIVE_END;
}
// End Class ASimModeBase Function UpdateTextureDirectAnnotationTagToActor

// Begin Class ASimModeBase Function UpdateTextureDirectAnnotationTagToActorByPath
struct Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToActorByPath_Statics
{
	struct SimModeBase_eventUpdateTextureDirectAnnotationTagToActorByPath_Parms
	{
		FString annotation_name;
		AActor* actor;
		FString texture_path;
		bool update_annotation;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "airsim | Annotation" },
		{ "CPP_Default_update_annotation", "true" },
		{ "ModuleRelativePath", "SimMode/SimModeBase.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_annotation_name;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_actor;
	static const UECodeGen_Private::FStrPropertyParams NewProp_texture_path;
	static void NewProp_update_annotation_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_update_annotation;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToActorByPath_Statics::NewProp_annotation_name = { "annotation_name", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SimModeBase_eventUpdateTextureDirectAnnotationTagToActorByPath_Parms, annotation_name), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToActorByPath_Statics::NewProp_actor = { "actor", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SimModeBase_eventUpdateTextureDirectAnnotationTagToActorByPath_Parms, actor), Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToActorByPath_Statics::NewProp_texture_path = { "texture_path", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SimModeBase_eventUpdateTextureDirectAnnotationTagToActorByPath_Parms, texture_path), METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToActorByPath_Statics::NewProp_update_annotation_SetBit(void* Obj)
{
	((SimModeBase_eventUpdateTextureDirectAnnotationTagToActorByPath_Parms*)Obj)->update_annotation = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToActorByPath_Statics::NewProp_update_annotation = { "update_annotation", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(SimModeBase_eventUpdateTextureDirectAnnotationTagToActorByPath_Parms), &Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToActorByPath_Statics::NewProp_update_annotation_SetBit, METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToActorByPath_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((SimModeBase_eventUpdateTextureDirectAnnotationTagToActorByPath_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToActorByPath_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(SimModeBase_eventUpdateTextureDirectAnnotationTagToActorByPath_Parms), &Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToActorByPath_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToActorByPath_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToActorByPath_Statics::NewProp_annotation_name,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToActorByPath_Statics::NewProp_actor,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToActorByPath_Statics::NewProp_texture_path,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToActorByPath_Statics::NewProp_update_annotation,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToActorByPath_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToActorByPath_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToActorByPath_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ASimModeBase, nullptr, "UpdateTextureDirectAnnotationTagToActorByPath", nullptr, nullptr, Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToActorByPath_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToActorByPath_Statics::PropPointers), sizeof(Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToActorByPath_Statics::SimModeBase_eventUpdateTextureDirectAnnotationTagToActorByPath_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToActorByPath_Statics::Function_MetaDataParams), Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToActorByPath_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToActorByPath_Statics::SimModeBase_eventUpdateTextureDirectAnnotationTagToActorByPath_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToActorByPath()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToActorByPath_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ASimModeBase::execUpdateTextureDirectAnnotationTagToActorByPath)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_annotation_name);
	P_GET_OBJECT(AActor,Z_Param_actor);
	P_GET_PROPERTY(FStrProperty,Z_Param_texture_path);
	P_GET_UBOOL(Z_Param_update_annotation);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->UpdateTextureDirectAnnotationTagToActorByPath(Z_Param_annotation_name,Z_Param_actor,Z_Param_texture_path,Z_Param_update_annotation);
	P_NATIVE_END;
}
// End Class ASimModeBase Function UpdateTextureDirectAnnotationTagToActorByPath

// Begin Class ASimModeBase Function UpdateTextureDirectAnnotationTagToComponent
struct Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToComponent_Statics
{
	struct SimModeBase_eventUpdateTextureDirectAnnotationTagToComponent_Parms
	{
		FString annotation_name;
		UMeshComponent* component;
		UTexture* texture;
		bool update_annotation;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "airsim | Annotation" },
		{ "CPP_Default_update_annotation", "true" },
		{ "ModuleRelativePath", "SimMode/SimModeBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_component_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_annotation_name;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_component;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_texture;
	static void NewProp_update_annotation_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_update_annotation;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToComponent_Statics::NewProp_annotation_name = { "annotation_name", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SimModeBase_eventUpdateTextureDirectAnnotationTagToComponent_Parms, annotation_name), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToComponent_Statics::NewProp_component = { "component", nullptr, (EPropertyFlags)0x0010000000080080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SimModeBase_eventUpdateTextureDirectAnnotationTagToComponent_Parms, component), Z_Construct_UClass_UMeshComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_component_MetaData), NewProp_component_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToComponent_Statics::NewProp_texture = { "texture", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SimModeBase_eventUpdateTextureDirectAnnotationTagToComponent_Parms, texture), Z_Construct_UClass_UTexture_NoRegister, METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToComponent_Statics::NewProp_update_annotation_SetBit(void* Obj)
{
	((SimModeBase_eventUpdateTextureDirectAnnotationTagToComponent_Parms*)Obj)->update_annotation = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToComponent_Statics::NewProp_update_annotation = { "update_annotation", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(SimModeBase_eventUpdateTextureDirectAnnotationTagToComponent_Parms), &Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToComponent_Statics::NewProp_update_annotation_SetBit, METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToComponent_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((SimModeBase_eventUpdateTextureDirectAnnotationTagToComponent_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToComponent_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(SimModeBase_eventUpdateTextureDirectAnnotationTagToComponent_Parms), &Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToComponent_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToComponent_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToComponent_Statics::NewProp_annotation_name,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToComponent_Statics::NewProp_component,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToComponent_Statics::NewProp_texture,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToComponent_Statics::NewProp_update_annotation,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToComponent_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToComponent_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToComponent_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ASimModeBase, nullptr, "UpdateTextureDirectAnnotationTagToComponent", nullptr, nullptr, Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToComponent_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToComponent_Statics::PropPointers), sizeof(Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToComponent_Statics::SimModeBase_eventUpdateTextureDirectAnnotationTagToComponent_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToComponent_Statics::Function_MetaDataParams), Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToComponent_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToComponent_Statics::SimModeBase_eventUpdateTextureDirectAnnotationTagToComponent_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToComponent()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToComponent_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ASimModeBase::execUpdateTextureDirectAnnotationTagToComponent)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_annotation_name);
	P_GET_OBJECT(UMeshComponent,Z_Param_component);
	P_GET_OBJECT(UTexture,Z_Param_texture);
	P_GET_UBOOL(Z_Param_update_annotation);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->UpdateTextureDirectAnnotationTagToComponent(Z_Param_annotation_name,Z_Param_component,Z_Param_texture,Z_Param_update_annotation);
	P_NATIVE_END;
}
// End Class ASimModeBase Function UpdateTextureDirectAnnotationTagToComponent

// Begin Class ASimModeBase Function UpdateTextureDirectAnnotationTagToComponentByPath
struct Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToComponentByPath_Statics
{
	struct SimModeBase_eventUpdateTextureDirectAnnotationTagToComponentByPath_Parms
	{
		FString annotation_name;
		UMeshComponent* component;
		FString texture_path;
		bool update_annotation;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "airsim | Annotation" },
		{ "CPP_Default_update_annotation", "true" },
		{ "ModuleRelativePath", "SimMode/SimModeBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_component_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_annotation_name;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_component;
	static const UECodeGen_Private::FStrPropertyParams NewProp_texture_path;
	static void NewProp_update_annotation_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_update_annotation;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToComponentByPath_Statics::NewProp_annotation_name = { "annotation_name", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SimModeBase_eventUpdateTextureDirectAnnotationTagToComponentByPath_Parms, annotation_name), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToComponentByPath_Statics::NewProp_component = { "component", nullptr, (EPropertyFlags)0x0010000000080080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SimModeBase_eventUpdateTextureDirectAnnotationTagToComponentByPath_Parms, component), Z_Construct_UClass_UMeshComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_component_MetaData), NewProp_component_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToComponentByPath_Statics::NewProp_texture_path = { "texture_path", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SimModeBase_eventUpdateTextureDirectAnnotationTagToComponentByPath_Parms, texture_path), METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToComponentByPath_Statics::NewProp_update_annotation_SetBit(void* Obj)
{
	((SimModeBase_eventUpdateTextureDirectAnnotationTagToComponentByPath_Parms*)Obj)->update_annotation = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToComponentByPath_Statics::NewProp_update_annotation = { "update_annotation", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(SimModeBase_eventUpdateTextureDirectAnnotationTagToComponentByPath_Parms), &Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToComponentByPath_Statics::NewProp_update_annotation_SetBit, METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToComponentByPath_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((SimModeBase_eventUpdateTextureDirectAnnotationTagToComponentByPath_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToComponentByPath_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(SimModeBase_eventUpdateTextureDirectAnnotationTagToComponentByPath_Parms), &Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToComponentByPath_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToComponentByPath_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToComponentByPath_Statics::NewProp_annotation_name,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToComponentByPath_Statics::NewProp_component,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToComponentByPath_Statics::NewProp_texture_path,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToComponentByPath_Statics::NewProp_update_annotation,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToComponentByPath_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToComponentByPath_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToComponentByPath_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ASimModeBase, nullptr, "UpdateTextureDirectAnnotationTagToComponentByPath", nullptr, nullptr, Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToComponentByPath_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToComponentByPath_Statics::PropPointers), sizeof(Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToComponentByPath_Statics::SimModeBase_eventUpdateTextureDirectAnnotationTagToComponentByPath_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToComponentByPath_Statics::Function_MetaDataParams), Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToComponentByPath_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToComponentByPath_Statics::SimModeBase_eventUpdateTextureDirectAnnotationTagToComponentByPath_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToComponentByPath()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToComponentByPath_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ASimModeBase::execUpdateTextureDirectAnnotationTagToComponentByPath)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_annotation_name);
	P_GET_OBJECT(UMeshComponent,Z_Param_component);
	P_GET_PROPERTY(FStrProperty,Z_Param_texture_path);
	P_GET_UBOOL(Z_Param_update_annotation);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->UpdateTextureDirectAnnotationTagToComponentByPath(Z_Param_annotation_name,Z_Param_component,Z_Param_texture_path,Z_Param_update_annotation);
	P_NATIVE_END;
}
// End Class ASimModeBase Function UpdateTextureDirectAnnotationTagToComponentByPath

// Begin Class ASimModeBase
void ASimModeBase::StaticRegisterNativesASimModeBase()
{
	UClass* Class = ASimModeBase::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "AddGreyscaleAnnotationTagToActor", &ASimModeBase::execAddGreyscaleAnnotationTagToActor },
		{ "AddGreyscaleAnnotationTagToComponent", &ASimModeBase::execAddGreyscaleAnnotationTagToComponent },
		{ "AddNewActorToAnnotation", &ASimModeBase::execAddNewActorToAnnotation },
		{ "AddNewActorToInstanceSegmentation", &ASimModeBase::execAddNewActorToInstanceSegmentation },
		{ "AddRGBDirectAnnotationTagToActor", &ASimModeBase::execAddRGBDirectAnnotationTagToActor },
		{ "AddRGBDirectAnnotationTagToComponent", &ASimModeBase::execAddRGBDirectAnnotationTagToComponent },
		{ "AddRGBIndexAnnotationTagToActor", &ASimModeBase::execAddRGBIndexAnnotationTagToActor },
		{ "AddRGBIndexAnnotationTagToComponent", &ASimModeBase::execAddRGBIndexAnnotationTagToComponent },
		{ "AddTextureDirectAnnotationTagToActor", &ASimModeBase::execAddTextureDirectAnnotationTagToActor },
		{ "AddTextureDirectAnnotationTagToActorByPath", &ASimModeBase::execAddTextureDirectAnnotationTagToActorByPath },
		{ "AddTextureDirectAnnotationTagToComponent", &ASimModeBase::execAddTextureDirectAnnotationTagToComponent },
		{ "AddTextureDirectAnnotationTagToComponentByPath", &ASimModeBase::execAddTextureDirectAnnotationTagToComponentByPath },
		{ "DeleteActorFromAnnotation", &ASimModeBase::execDeleteActorFromAnnotation },
		{ "DeleteActorFromInstanceSegmentation", &ASimModeBase::execDeleteActorFromInstanceSegmentation },
		{ "DoesAnnotationLayerExist", &ASimModeBase::execDoesAnnotationLayerExist },
		{ "EnableTextureByPathAnnotationTagToActor", &ASimModeBase::execEnableTextureByPathAnnotationTagToActor },
		{ "EnableTextureByPathAnnotationTagToComponent", &ASimModeBase::execEnableTextureByPathAnnotationTagToComponent },
		{ "ForceUpdateAnnotation", &ASimModeBase::execForceUpdateAnnotation },
		{ "ForceUpdateInstanceSegmentation", &ASimModeBase::execForceUpdateInstanceSegmentation },
		{ "getSimMode", &ASimModeBase::execgetSimMode },
		{ "IsAnnotationRGBValid", &ASimModeBase::execIsAnnotationRGBValid },
		{ "reset", &ASimModeBase::execreset },
		{ "toggleLoadingScreen", &ASimModeBase::exectoggleLoadingScreen },
		{ "toggleRecording", &ASimModeBase::exectoggleRecording },
		{ "UpdateGreyscaleAnnotationTagToActor", &ASimModeBase::execUpdateGreyscaleAnnotationTagToActor },
		{ "UpdateGreyscaleAnnotationTagToComponent", &ASimModeBase::execUpdateGreyscaleAnnotationTagToComponent },
		{ "UpdateRGBDirectAnnotationTagToActor", &ASimModeBase::execUpdateRGBDirectAnnotationTagToActor },
		{ "UpdateRGBDirectAnnotationTagToComponent", &ASimModeBase::execUpdateRGBDirectAnnotationTagToComponent },
		{ "UpdateRGBIndexAnnotationTagToActor", &ASimModeBase::execUpdateRGBIndexAnnotationTagToActor },
		{ "UpdateRGBIndexAnnotationTagToComponent", &ASimModeBase::execUpdateRGBIndexAnnotationTagToComponent },
		{ "UpdateTextureDirectAnnotationTagToActor", &ASimModeBase::execUpdateTextureDirectAnnotationTagToActor },
		{ "UpdateTextureDirectAnnotationTagToActorByPath", &ASimModeBase::execUpdateTextureDirectAnnotationTagToActorByPath },
		{ "UpdateTextureDirectAnnotationTagToComponent", &ASimModeBase::execUpdateTextureDirectAnnotationTagToComponent },
		{ "UpdateTextureDirectAnnotationTagToComponentByPath", &ASimModeBase::execUpdateTextureDirectAnnotationTagToComponentByPath },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(ASimModeBase);
UClass* Z_Construct_UClass_ASimModeBase_NoRegister()
{
	return ASimModeBase::StaticClass();
}
struct Z_Construct_UClass_ASimModeBase_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "SimMode/SimModeBase.h" },
		{ "ModuleRelativePath", "SimMode/SimModeBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnLevelLoaded_MetaData[] = {
		{ "Category", "airsim | Utils" },
		{ "ModuleRelativePath", "SimMode/SimModeBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FOnResetEvent_MetaData[] = {
		{ "Category", "airsim | Utils" },
		{ "ModuleRelativePath", "SimMode/SimModeBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CameraDirector_MetaData[] = {
		{ "Category", "airsim | Utils" },
		{ "ModuleRelativePath", "SimMode/SimModeBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_EnableReport_MetaData[] = {
		{ "Category", "airsim | Utils" },
		{ "ModuleRelativePath", "SimMode/SimModeBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_pip_camera_class_MetaData[] = {
		{ "ModuleRelativePath", "SimMode/SimModeBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_collision_display_template_MetaData[] = {
		{ "ModuleRelativePath", "SimMode/SimModeBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_external_camera_class__MetaData[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "//assets loaded in constructor\n" },
#endif
		{ "ModuleRelativePath", "SimMode/SimModeBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "assets loaded in constructor" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_camera_director_class__MetaData[] = {
		{ "ModuleRelativePath", "SimMode/SimModeBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_sky_sphere_class__MetaData[] = {
		{ "ModuleRelativePath", "SimMode/SimModeBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_loading_screen_widget__MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "SimMode/SimModeBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_sky_sphere__MetaData[] = {
		{ "ModuleRelativePath", "SimMode/SimModeBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_sun__MetaData[] = {
		{ "ModuleRelativePath", "SimMode/SimModeBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_spawned_actors__MetaData[] = {
		{ "ModuleRelativePath", "SimMode/SimModeBase.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnLevelLoaded;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_FOnResetEvent;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_CameraDirector;
	static void NewProp_EnableReport_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_EnableReport;
	static const UECodeGen_Private::FClassPropertyParams NewProp_pip_camera_class;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_collision_display_template;
	static const UECodeGen_Private::FClassPropertyParams NewProp_external_camera_class_;
	static const UECodeGen_Private::FClassPropertyParams NewProp_camera_director_class_;
	static const UECodeGen_Private::FClassPropertyParams NewProp_sky_sphere_class_;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_loading_screen_widget_;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_sky_sphere_;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_sun_;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_spawned_actors__Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_spawned_actors_;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_ASimModeBase_AddGreyscaleAnnotationTagToActor, "AddGreyscaleAnnotationTagToActor" }, // 2020160167
		{ &Z_Construct_UFunction_ASimModeBase_AddGreyscaleAnnotationTagToComponent, "AddGreyscaleAnnotationTagToComponent" }, // 3682080129
		{ &Z_Construct_UFunction_ASimModeBase_AddNewActorToAnnotation, "AddNewActorToAnnotation" }, // 4055506876
		{ &Z_Construct_UFunction_ASimModeBase_AddNewActorToInstanceSegmentation, "AddNewActorToInstanceSegmentation" }, // 3111432361
		{ &Z_Construct_UFunction_ASimModeBase_AddRGBDirectAnnotationTagToActor, "AddRGBDirectAnnotationTagToActor" }, // 3454745362
		{ &Z_Construct_UFunction_ASimModeBase_AddRGBDirectAnnotationTagToComponent, "AddRGBDirectAnnotationTagToComponent" }, // 144318227
		{ &Z_Construct_UFunction_ASimModeBase_AddRGBIndexAnnotationTagToActor, "AddRGBIndexAnnotationTagToActor" }, // 2676523904
		{ &Z_Construct_UFunction_ASimModeBase_AddRGBIndexAnnotationTagToComponent, "AddRGBIndexAnnotationTagToComponent" }, // 3714101065
		{ &Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToActor, "AddTextureDirectAnnotationTagToActor" }, // 3091178343
		{ &Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToActorByPath, "AddTextureDirectAnnotationTagToActorByPath" }, // 1699484506
		{ &Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToComponent, "AddTextureDirectAnnotationTagToComponent" }, // 3256299339
		{ &Z_Construct_UFunction_ASimModeBase_AddTextureDirectAnnotationTagToComponentByPath, "AddTextureDirectAnnotationTagToComponentByPath" }, // 1028097172
		{ &Z_Construct_UFunction_ASimModeBase_DeleteActorFromAnnotation, "DeleteActorFromAnnotation" }, // 3773090549
		{ &Z_Construct_UFunction_ASimModeBase_DeleteActorFromInstanceSegmentation, "DeleteActorFromInstanceSegmentation" }, // 716024788
		{ &Z_Construct_UFunction_ASimModeBase_DoesAnnotationLayerExist, "DoesAnnotationLayerExist" }, // 71295036
		{ &Z_Construct_UFunction_ASimModeBase_EnableTextureByPathAnnotationTagToActor, "EnableTextureByPathAnnotationTagToActor" }, // 496133198
		{ &Z_Construct_UFunction_ASimModeBase_EnableTextureByPathAnnotationTagToComponent, "EnableTextureByPathAnnotationTagToComponent" }, // 1998306035
		{ &Z_Construct_UFunction_ASimModeBase_ForceUpdateAnnotation, "ForceUpdateAnnotation" }, // 3400335967
		{ &Z_Construct_UFunction_ASimModeBase_ForceUpdateInstanceSegmentation, "ForceUpdateInstanceSegmentation" }, // 3150897812
		{ &Z_Construct_UFunction_ASimModeBase_getSimMode, "getSimMode" }, // 1735045505
		{ &Z_Construct_UFunction_ASimModeBase_IsAnnotationRGBValid, "IsAnnotationRGBValid" }, // 4021041179
		{ &Z_Construct_UFunction_ASimModeBase_reset, "reset" }, // 2403356049
		{ &Z_Construct_UFunction_ASimModeBase_toggleLoadingScreen, "toggleLoadingScreen" }, // 3770899697
		{ &Z_Construct_UFunction_ASimModeBase_toggleRecording, "toggleRecording" }, // 1002167255
		{ &Z_Construct_UFunction_ASimModeBase_UpdateGreyscaleAnnotationTagToActor, "UpdateGreyscaleAnnotationTagToActor" }, // 1674886358
		{ &Z_Construct_UFunction_ASimModeBase_UpdateGreyscaleAnnotationTagToComponent, "UpdateGreyscaleAnnotationTagToComponent" }, // 1711213984
		{ &Z_Construct_UFunction_ASimModeBase_UpdateRGBDirectAnnotationTagToActor, "UpdateRGBDirectAnnotationTagToActor" }, // 2816337594
		{ &Z_Construct_UFunction_ASimModeBase_UpdateRGBDirectAnnotationTagToComponent, "UpdateRGBDirectAnnotationTagToComponent" }, // 2072677574
		{ &Z_Construct_UFunction_ASimModeBase_UpdateRGBIndexAnnotationTagToActor, "UpdateRGBIndexAnnotationTagToActor" }, // 1104255863
		{ &Z_Construct_UFunction_ASimModeBase_UpdateRGBIndexAnnotationTagToComponent, "UpdateRGBIndexAnnotationTagToComponent" }, // 1357042389
		{ &Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToActor, "UpdateTextureDirectAnnotationTagToActor" }, // 2450250029
		{ &Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToActorByPath, "UpdateTextureDirectAnnotationTagToActorByPath" }, // 330433017
		{ &Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToComponent, "UpdateTextureDirectAnnotationTagToComponent" }, // 1910077462
		{ &Z_Construct_UFunction_ASimModeBase_UpdateTextureDirectAnnotationTagToComponentByPath, "UpdateTextureDirectAnnotationTagToComponentByPath" }, // 3663513170
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ASimModeBase>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_ASimModeBase_Statics::NewProp_OnLevelLoaded = { "OnLevelLoaded", nullptr, (EPropertyFlags)0x0010100010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ASimModeBase, OnLevelLoaded), Z_Construct_UDelegateFunction_AirSim_LevelLoaded__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnLevelLoaded_MetaData), NewProp_OnLevelLoaded_MetaData) }; // 152087142
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_ASimModeBase_Statics::NewProp_FOnResetEvent = { "FOnResetEvent", nullptr, (EPropertyFlags)0x0010100010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ASimModeBase, FOnResetEvent), Z_Construct_UDelegateFunction_AirSim_LevelLoaded__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FOnResetEvent_MetaData), NewProp_FOnResetEvent_MetaData) }; // 152087142
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ASimModeBase_Statics::NewProp_CameraDirector = { "CameraDirector", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ASimModeBase, CameraDirector), Z_Construct_UClass_AAirSimCameraDirector_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CameraDirector_MetaData), NewProp_CameraDirector_MetaData) };
void Z_Construct_UClass_ASimModeBase_Statics::NewProp_EnableReport_SetBit(void* Obj)
{
	((ASimModeBase*)Obj)->EnableReport = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_ASimModeBase_Statics::NewProp_EnableReport = { "EnableReport", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(ASimModeBase), &Z_Construct_UClass_ASimModeBase_Statics::NewProp_EnableReport_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_EnableReport_MetaData), NewProp_EnableReport_MetaData) };
const UECodeGen_Private::FClassPropertyParams Z_Construct_UClass_ASimModeBase_Statics::NewProp_pip_camera_class = { "pip_camera_class", nullptr, (EPropertyFlags)0x0020080000000000, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ASimModeBase, pip_camera_class), Z_Construct_UClass_UClass, Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_pip_camera_class_MetaData), NewProp_pip_camera_class_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ASimModeBase_Statics::NewProp_collision_display_template = { "collision_display_template", nullptr, (EPropertyFlags)0x0020080000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ASimModeBase, collision_display_template), Z_Construct_UClass_UParticleSystem_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_collision_display_template_MetaData), NewProp_collision_display_template_MetaData) };
const UECodeGen_Private::FClassPropertyParams Z_Construct_UClass_ASimModeBase_Statics::NewProp_external_camera_class_ = { "external_camera_class_", nullptr, (EPropertyFlags)0x0040000000000000, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ASimModeBase, external_camera_class_), Z_Construct_UClass_UClass, Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_external_camera_class__MetaData), NewProp_external_camera_class__MetaData) };
const UECodeGen_Private::FClassPropertyParams Z_Construct_UClass_ASimModeBase_Statics::NewProp_camera_director_class_ = { "camera_director_class_", nullptr, (EPropertyFlags)0x0040000000000000, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ASimModeBase, camera_director_class_), Z_Construct_UClass_UClass, Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_camera_director_class__MetaData), NewProp_camera_director_class__MetaData) };
const UECodeGen_Private::FClassPropertyParams Z_Construct_UClass_ASimModeBase_Statics::NewProp_sky_sphere_class_ = { "sky_sphere_class_", nullptr, (EPropertyFlags)0x0040000000000000, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ASimModeBase, sky_sphere_class_), Z_Construct_UClass_UClass, Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_sky_sphere_class__MetaData), NewProp_sky_sphere_class__MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ASimModeBase_Statics::NewProp_loading_screen_widget_ = { "loading_screen_widget_", nullptr, (EPropertyFlags)0x0040000000080008, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ASimModeBase, loading_screen_widget_), Z_Construct_UClass_ULoadingScreenWidget_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_loading_screen_widget__MetaData), NewProp_loading_screen_widget__MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ASimModeBase_Statics::NewProp_sky_sphere_ = { "sky_sphere_", nullptr, (EPropertyFlags)0x0040000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ASimModeBase, sky_sphere_), Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_sky_sphere__MetaData), NewProp_sky_sphere__MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ASimModeBase_Statics::NewProp_sun_ = { "sun_", nullptr, (EPropertyFlags)0x0040000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ASimModeBase, sun_), Z_Construct_UClass_ADirectionalLight_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_sun__MetaData), NewProp_sun__MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ASimModeBase_Statics::NewProp_spawned_actors__Inner = { "spawned_actors_", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_ASimModeBase_Statics::NewProp_spawned_actors_ = { "spawned_actors_", nullptr, (EPropertyFlags)0x0040000000000000, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ASimModeBase, spawned_actors_), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_spawned_actors__MetaData), NewProp_spawned_actors__MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_ASimModeBase_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASimModeBase_Statics::NewProp_OnLevelLoaded,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASimModeBase_Statics::NewProp_FOnResetEvent,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASimModeBase_Statics::NewProp_CameraDirector,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASimModeBase_Statics::NewProp_EnableReport,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASimModeBase_Statics::NewProp_pip_camera_class,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASimModeBase_Statics::NewProp_collision_display_template,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASimModeBase_Statics::NewProp_external_camera_class_,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASimModeBase_Statics::NewProp_camera_director_class_,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASimModeBase_Statics::NewProp_sky_sphere_class_,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASimModeBase_Statics::NewProp_loading_screen_widget_,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASimModeBase_Statics::NewProp_sky_sphere_,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASimModeBase_Statics::NewProp_sun_,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASimModeBase_Statics::NewProp_spawned_actors__Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASimModeBase_Statics::NewProp_spawned_actors_,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ASimModeBase_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_ASimModeBase_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AActor,
	(UObject* (*)())Z_Construct_UPackage__Script_AirSim,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ASimModeBase_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ASimModeBase_Statics::ClassParams = {
	&ASimModeBase::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_ASimModeBase_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_ASimModeBase_Statics::PropPointers),
	0,
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ASimModeBase_Statics::Class_MetaDataParams), Z_Construct_UClass_ASimModeBase_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_ASimModeBase()
{
	if (!Z_Registration_Info_UClass_ASimModeBase.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ASimModeBase.OuterSingleton, Z_Construct_UClass_ASimModeBase_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ASimModeBase.OuterSingleton;
}
template<> AIRSIM_API UClass* StaticClass<ASimModeBase>()
{
	return ASimModeBase::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(ASimModeBase);
ASimModeBase::~ASimModeBase() {}
// End Class ASimModeBase

// Begin Registration
struct Z_CompiledInDeferFile_FID_Explosion_Localisation_UAV_and_Ground_Based_Blast_Localisation_Using_AudioVisual_Cues_Cosys_AirSim_Plugins_AirSim_Source_SimMode_SimModeBase_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ASimModeBase, ASimModeBase::StaticClass, TEXT("ASimModeBase"), &Z_Registration_Info_UClass_ASimModeBase, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ASimModeBase), 2404417965U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Explosion_Localisation_UAV_and_Ground_Based_Blast_Localisation_Using_AudioVisual_Cues_Cosys_AirSim_Plugins_AirSim_Source_SimMode_SimModeBase_h_4242022335(TEXT("/Script/AirSim"),
	Z_CompiledInDeferFile_FID_Explosion_Localisation_UAV_and_Ground_Based_Blast_Localisation_Using_AudioVisual_Cues_Cosys_AirSim_Plugins_AirSim_Source_SimMode_SimModeBase_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Explosion_Localisation_UAV_and_Ground_Based_Blast_Localisation_Using_AudioVisual_Cues_Cosys_AirSim_Plugins_AirSim_Source_SimMode_SimModeBase_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
