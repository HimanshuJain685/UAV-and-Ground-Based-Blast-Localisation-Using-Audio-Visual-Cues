// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Beacons/PassiveEchoBeacon.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodePassiveEchoBeacon() {}

// Begin Cross Module References
AIRSIM_API UClass* Z_Construct_UClass_APassiveEchoBeacon();
AIRSIM_API UClass* Z_Construct_UClass_APassiveEchoBeacon_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_AActor();
ENGINE_API UClass* Z_Construct_UClass_UArrowComponent_NoRegister();
UPackage* Z_Construct_UPackage__Script_AirSim();
// End Cross Module References

// Begin Class APassiveEchoBeacon Function IsStarted
struct Z_Construct_UFunction_APassiveEchoBeacon_IsStarted_Statics
{
	struct PassiveEchoBeacon_eventIsStarted_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "PassiveEchoBeacon" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** If the startup sampling has already been called. */" },
#endif
		{ "ModuleRelativePath", "Beacons/PassiveEchoBeacon.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "If the startup sampling has already been called." },
#endif
	};
#endif // WITH_METADATA
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
void Z_Construct_UFunction_APassiveEchoBeacon_IsStarted_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((PassiveEchoBeacon_eventIsStarted_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_APassiveEchoBeacon_IsStarted_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(PassiveEchoBeacon_eventIsStarted_Parms), &Z_Construct_UFunction_APassiveEchoBeacon_IsStarted_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_APassiveEchoBeacon_IsStarted_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_APassiveEchoBeacon_IsStarted_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_APassiveEchoBeacon_IsStarted_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_APassiveEchoBeacon_IsStarted_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_APassiveEchoBeacon, nullptr, "IsStarted", nullptr, nullptr, Z_Construct_UFunction_APassiveEchoBeacon_IsStarted_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_APassiveEchoBeacon_IsStarted_Statics::PropPointers), sizeof(Z_Construct_UFunction_APassiveEchoBeacon_IsStarted_Statics::PassiveEchoBeacon_eventIsStarted_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_APassiveEchoBeacon_IsStarted_Statics::Function_MetaDataParams), Z_Construct_UFunction_APassiveEchoBeacon_IsStarted_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_APassiveEchoBeacon_IsStarted_Statics::PassiveEchoBeacon_eventIsStarted_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_APassiveEchoBeacon_IsStarted()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_APassiveEchoBeacon_IsStarted_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(APassiveEchoBeacon::execIsStarted)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsStarted();
	P_NATIVE_END;
}
// End Class APassiveEchoBeacon Function IsStarted

// Begin Class APassiveEchoBeacon Function StartSampling
struct Z_Construct_UFunction_APassiveEchoBeacon_StartSampling_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "PassiveEchoBeacon" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Generate the sampling for this passive echo beacon. */" },
#endif
		{ "ModuleRelativePath", "Beacons/PassiveEchoBeacon.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Generate the sampling for this passive echo beacon." },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_APassiveEchoBeacon_StartSampling_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_APassiveEchoBeacon, nullptr, "StartSampling", nullptr, nullptr, nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_APassiveEchoBeacon_StartSampling_Statics::Function_MetaDataParams), Z_Construct_UFunction_APassiveEchoBeacon_StartSampling_Statics::Function_MetaDataParams) };
UFunction* Z_Construct_UFunction_APassiveEchoBeacon_StartSampling()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_APassiveEchoBeacon_StartSampling_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(APassiveEchoBeacon::execStartSampling)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->StartSampling();
	P_NATIVE_END;
}
// End Class APassiveEchoBeacon Function StartSampling

// Begin Class APassiveEchoBeacon
void APassiveEchoBeacon::StaticRegisterNativesAPassiveEchoBeacon()
{
	UClass* Class = APassiveEchoBeacon::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "IsStarted", &APassiveEchoBeacon::execIsStarted },
		{ "StartSampling", &APassiveEchoBeacon::execStartSampling },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(APassiveEchoBeacon);
UClass* Z_Construct_UClass_APassiveEchoBeacon_NoRegister()
{
	return APassiveEchoBeacon::StaticClass();
}
struct Z_Construct_UClass_APassiveEchoBeacon_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "Beacons/PassiveEchoBeacon.h" },
		{ "ModuleRelativePath", "Beacons/PassiveEchoBeacon.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_name__MetaData[] = {
		{ "Category", "PassiveEchoBeacon|General" },
		{ "ModuleRelativePath", "Beacons/PassiveEchoBeacon.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_enable__MetaData[] = {
		{ "Category", "PassiveEchoBeacon|General" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Toggle the beacon on or off. */" },
#endif
		{ "ModuleRelativePath", "Beacons/PassiveEchoBeacon.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Toggle the beacon on or off." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_initial_directions__MetaData[] = {
		{ "Category", "PassiveEchoBeacon|General" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Amount of traces (rays) being cast. This defines the resolution of the resulting reflection point cloud. */" },
#endif
		{ "ModuleRelativePath", "Beacons/PassiveEchoBeacon.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Amount of traces (rays) being cast. This defines the resolution of the resulting reflection point cloud." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_initial_lower_azimuth_limit__MetaData[] = {
		{ "Category", "PassiveEchoBeacon|General" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** The lower azimuth angle limit in degrees for sending out the initial rays of the source. */" },
#endif
		{ "ModuleRelativePath", "Beacons/PassiveEchoBeacon.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "The lower azimuth angle limit in degrees for sending out the initial rays of the source." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_initial_upper_azimuth_limit__MetaData[] = {
		{ "Category", "PassiveEchoBeacon|General" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** The upper azimuth angle limit in degrees for sending out the initial rays of the source. */" },
#endif
		{ "ModuleRelativePath", "Beacons/PassiveEchoBeacon.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "The upper azimuth angle limit in degrees for sending out the initial rays of the source." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_initial_lower_elevation_limit__MetaData[] = {
		{ "Category", "PassiveEchoBeacon|General" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** The lower elevation angle limit in degrees for sending out the initial rays of the source. */" },
#endif
		{ "ModuleRelativePath", "Beacons/PassiveEchoBeacon.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "The lower elevation angle limit in degrees for sending out the initial rays of the source." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_initial_upper_elevation_limit__MetaData[] = {
		{ "Category", "PassiveEchoBeacon|General" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** The upper elevation angle limit in degrees for sending out the initial rays of the source. */" },
#endif
		{ "ModuleRelativePath", "Beacons/PassiveEchoBeacon.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "The upper elevation angle limit in degrees for sending out the initial rays of the source." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_reflection_limit__MetaData[] = {
		{ "Category", "PassiveEchoBeacon|General" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Maximum amount of reflections that can happen. */" },
#endif
		{ "ModuleRelativePath", "Beacons/PassiveEchoBeacon.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Maximum amount of reflections that can happen." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_reflection_distance_limit__MetaData[] = {
		{ "Category", "PassiveEchoBeacon|General" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Maximum distance between two reflections (meters) */" },
#endif
		{ "ModuleRelativePath", "Beacons/PassiveEchoBeacon.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Maximum distance between two reflections (meters)" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_reflection_only_final__MetaData[] = {
		{ "Category", "PassiveEchoBeacon|General" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Only save the final reflection along a trace. This will ignore all other reflections that happen along the trace in the data */" },
#endif
		{ "ModuleRelativePath", "Beacons/PassiveEchoBeacon.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Only save the final reflection along a trace. This will ignore all other reflections that happen along the trace in the data" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_attenuation_per_distance__MetaData[] = {
		{ "Category", "PassiveEchoBeacon|General" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Attenuation of signal wrt distance traveled (dB/m) */" },
#endif
		{ "ModuleRelativePath", "Beacons/PassiveEchoBeacon.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Attenuation of signal wrt distance traveled (dB/m)" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_attenuation_per_reflection__MetaData[] = {
		{ "Category", "PassiveEchoBeacon|General" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Attenuation of signal wrt reflections (dB) */" },
#endif
		{ "ModuleRelativePath", "Beacons/PassiveEchoBeacon.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Attenuation of signal wrt reflections (dB)" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_attenuation_limit__MetaData[] = {
		{ "Category", "PassiveEchoBeacon|General" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Attenuation at which the signal is considered dissipated (dB) */" },
#endif
		{ "ModuleRelativePath", "Beacons/PassiveEchoBeacon.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Attenuation at which the signal is considered dissipated (dB)" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_distance_limit__MetaData[] = {
		{ "Category", "PassiveEchoBeacon|General" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Maximum distance a reflection can travel (meters) */" },
#endif
		{ "ModuleRelativePath", "Beacons/PassiveEchoBeacon.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Maximum distance a reflection can travel (meters)" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_draw_debug_all_points__MetaData[] = {
		{ "Category", "PassiveEchoBeacon|Debug" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Draw debug points in world where reflected points are happening due to this source. It will also show the reflection direction with a line. */" },
#endif
		{ "ModuleRelativePath", "Beacons/PassiveEchoBeacon.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Draw debug points in world where reflected points are happening due to this source. It will also show the reflection direction with a line." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_draw_debug_all_lines__MetaData[] = {
		{ "Category", "PassiveEchoBeacon|Debug" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Draw all lines that are being cast from the source to the reflections, not only the ones that are reflected. */" },
#endif
		{ "ModuleRelativePath", "Beacons/PassiveEchoBeacon.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Draw all lines that are being cast from the source to the reflections, not only the ones that are reflected." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_draw_debug_location__MetaData[] = {
		{ "Category", "PassiveEchoBeacon|Debug" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Draw a 3D axes shown where the source is. */" },
#endif
		{ "ModuleRelativePath", "Beacons/PassiveEchoBeacon.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Draw a 3D axes shown where the source is." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_draw_debug_duration__MetaData[] = {
		{ "Category", "PassiveEchoBeacon|Debug" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Duration in seconds that the debug points and lines will be shown in the world. -1 is infinite. */" },
#endif
		{ "ModuleRelativePath", "Beacons/PassiveEchoBeacon.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Duration in seconds that the debug points and lines will be shown in the world. -1 is infinite." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_arrow__MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Beacons/PassiveEchoBeacon.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_name_;
	static void NewProp_enable__SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_enable_;
	static const UECodeGen_Private::FIntPropertyParams NewProp_initial_directions_;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_initial_lower_azimuth_limit_;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_initial_upper_azimuth_limit_;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_initial_lower_elevation_limit_;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_initial_upper_elevation_limit_;
	static const UECodeGen_Private::FIntPropertyParams NewProp_reflection_limit_;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_reflection_distance_limit_;
	static void NewProp_reflection_only_final__SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_reflection_only_final_;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_attenuation_per_distance_;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_attenuation_per_reflection_;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_attenuation_limit_;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_distance_limit_;
	static void NewProp_draw_debug_all_points__SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_draw_debug_all_points_;
	static void NewProp_draw_debug_all_lines__SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_draw_debug_all_lines_;
	static void NewProp_draw_debug_location__SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_draw_debug_location_;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_draw_debug_duration_;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_arrow_;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_APassiveEchoBeacon_IsStarted, "IsStarted" }, // 916221362
		{ &Z_Construct_UFunction_APassiveEchoBeacon_StartSampling, "StartSampling" }, // 2321542963
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<APassiveEchoBeacon>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_APassiveEchoBeacon_Statics::NewProp_name_ = { "name_", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(APassiveEchoBeacon, name_), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_name__MetaData), NewProp_name__MetaData) };
void Z_Construct_UClass_APassiveEchoBeacon_Statics::NewProp_enable__SetBit(void* Obj)
{
	((APassiveEchoBeacon*)Obj)->enable_ = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_APassiveEchoBeacon_Statics::NewProp_enable_ = { "enable_", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(APassiveEchoBeacon), &Z_Construct_UClass_APassiveEchoBeacon_Statics::NewProp_enable__SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_enable__MetaData), NewProp_enable__MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_APassiveEchoBeacon_Statics::NewProp_initial_directions_ = { "initial_directions_", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(APassiveEchoBeacon, initial_directions_), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_initial_directions__MetaData), NewProp_initial_directions__MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_APassiveEchoBeacon_Statics::NewProp_initial_lower_azimuth_limit_ = { "initial_lower_azimuth_limit_", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(APassiveEchoBeacon, initial_lower_azimuth_limit_), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_initial_lower_azimuth_limit__MetaData), NewProp_initial_lower_azimuth_limit__MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_APassiveEchoBeacon_Statics::NewProp_initial_upper_azimuth_limit_ = { "initial_upper_azimuth_limit_", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(APassiveEchoBeacon, initial_upper_azimuth_limit_), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_initial_upper_azimuth_limit__MetaData), NewProp_initial_upper_azimuth_limit__MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_APassiveEchoBeacon_Statics::NewProp_initial_lower_elevation_limit_ = { "initial_lower_elevation_limit_", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(APassiveEchoBeacon, initial_lower_elevation_limit_), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_initial_lower_elevation_limit__MetaData), NewProp_initial_lower_elevation_limit__MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_APassiveEchoBeacon_Statics::NewProp_initial_upper_elevation_limit_ = { "initial_upper_elevation_limit_", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(APassiveEchoBeacon, initial_upper_elevation_limit_), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_initial_upper_elevation_limit__MetaData), NewProp_initial_upper_elevation_limit__MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_APassiveEchoBeacon_Statics::NewProp_reflection_limit_ = { "reflection_limit_", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(APassiveEchoBeacon, reflection_limit_), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_reflection_limit__MetaData), NewProp_reflection_limit__MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_APassiveEchoBeacon_Statics::NewProp_reflection_distance_limit_ = { "reflection_distance_limit_", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(APassiveEchoBeacon, reflection_distance_limit_), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_reflection_distance_limit__MetaData), NewProp_reflection_distance_limit__MetaData) };
void Z_Construct_UClass_APassiveEchoBeacon_Statics::NewProp_reflection_only_final__SetBit(void* Obj)
{
	((APassiveEchoBeacon*)Obj)->reflection_only_final_ = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_APassiveEchoBeacon_Statics::NewProp_reflection_only_final_ = { "reflection_only_final_", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(APassiveEchoBeacon), &Z_Construct_UClass_APassiveEchoBeacon_Statics::NewProp_reflection_only_final__SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_reflection_only_final__MetaData), NewProp_reflection_only_final__MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_APassiveEchoBeacon_Statics::NewProp_attenuation_per_distance_ = { "attenuation_per_distance_", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(APassiveEchoBeacon, attenuation_per_distance_), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_attenuation_per_distance__MetaData), NewProp_attenuation_per_distance__MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_APassiveEchoBeacon_Statics::NewProp_attenuation_per_reflection_ = { "attenuation_per_reflection_", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(APassiveEchoBeacon, attenuation_per_reflection_), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_attenuation_per_reflection__MetaData), NewProp_attenuation_per_reflection__MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_APassiveEchoBeacon_Statics::NewProp_attenuation_limit_ = { "attenuation_limit_", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(APassiveEchoBeacon, attenuation_limit_), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_attenuation_limit__MetaData), NewProp_attenuation_limit__MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_APassiveEchoBeacon_Statics::NewProp_distance_limit_ = { "distance_limit_", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(APassiveEchoBeacon, distance_limit_), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_distance_limit__MetaData), NewProp_distance_limit__MetaData) };
void Z_Construct_UClass_APassiveEchoBeacon_Statics::NewProp_draw_debug_all_points__SetBit(void* Obj)
{
	((APassiveEchoBeacon*)Obj)->draw_debug_all_points_ = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_APassiveEchoBeacon_Statics::NewProp_draw_debug_all_points_ = { "draw_debug_all_points_", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(APassiveEchoBeacon), &Z_Construct_UClass_APassiveEchoBeacon_Statics::NewProp_draw_debug_all_points__SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_draw_debug_all_points__MetaData), NewProp_draw_debug_all_points__MetaData) };
void Z_Construct_UClass_APassiveEchoBeacon_Statics::NewProp_draw_debug_all_lines__SetBit(void* Obj)
{
	((APassiveEchoBeacon*)Obj)->draw_debug_all_lines_ = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_APassiveEchoBeacon_Statics::NewProp_draw_debug_all_lines_ = { "draw_debug_all_lines_", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(APassiveEchoBeacon), &Z_Construct_UClass_APassiveEchoBeacon_Statics::NewProp_draw_debug_all_lines__SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_draw_debug_all_lines__MetaData), NewProp_draw_debug_all_lines__MetaData) };
void Z_Construct_UClass_APassiveEchoBeacon_Statics::NewProp_draw_debug_location__SetBit(void* Obj)
{
	((APassiveEchoBeacon*)Obj)->draw_debug_location_ = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_APassiveEchoBeacon_Statics::NewProp_draw_debug_location_ = { "draw_debug_location_", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(APassiveEchoBeacon), &Z_Construct_UClass_APassiveEchoBeacon_Statics::NewProp_draw_debug_location__SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_draw_debug_location__MetaData), NewProp_draw_debug_location__MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_APassiveEchoBeacon_Statics::NewProp_draw_debug_duration_ = { "draw_debug_duration_", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(APassiveEchoBeacon, draw_debug_duration_), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_draw_debug_duration__MetaData), NewProp_draw_debug_duration__MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_APassiveEchoBeacon_Statics::NewProp_arrow_ = { "arrow_", nullptr, (EPropertyFlags)0x0020080000080008, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(APassiveEchoBeacon, arrow_), Z_Construct_UClass_UArrowComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_arrow__MetaData), NewProp_arrow__MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_APassiveEchoBeacon_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_APassiveEchoBeacon_Statics::NewProp_name_,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_APassiveEchoBeacon_Statics::NewProp_enable_,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_APassiveEchoBeacon_Statics::NewProp_initial_directions_,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_APassiveEchoBeacon_Statics::NewProp_initial_lower_azimuth_limit_,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_APassiveEchoBeacon_Statics::NewProp_initial_upper_azimuth_limit_,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_APassiveEchoBeacon_Statics::NewProp_initial_lower_elevation_limit_,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_APassiveEchoBeacon_Statics::NewProp_initial_upper_elevation_limit_,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_APassiveEchoBeacon_Statics::NewProp_reflection_limit_,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_APassiveEchoBeacon_Statics::NewProp_reflection_distance_limit_,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_APassiveEchoBeacon_Statics::NewProp_reflection_only_final_,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_APassiveEchoBeacon_Statics::NewProp_attenuation_per_distance_,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_APassiveEchoBeacon_Statics::NewProp_attenuation_per_reflection_,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_APassiveEchoBeacon_Statics::NewProp_attenuation_limit_,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_APassiveEchoBeacon_Statics::NewProp_distance_limit_,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_APassiveEchoBeacon_Statics::NewProp_draw_debug_all_points_,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_APassiveEchoBeacon_Statics::NewProp_draw_debug_all_lines_,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_APassiveEchoBeacon_Statics::NewProp_draw_debug_location_,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_APassiveEchoBeacon_Statics::NewProp_draw_debug_duration_,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_APassiveEchoBeacon_Statics::NewProp_arrow_,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_APassiveEchoBeacon_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_APassiveEchoBeacon_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AActor,
	(UObject* (*)())Z_Construct_UPackage__Script_AirSim,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_APassiveEchoBeacon_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_APassiveEchoBeacon_Statics::ClassParams = {
	&APassiveEchoBeacon::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_APassiveEchoBeacon_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_APassiveEchoBeacon_Statics::PropPointers),
	0,
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_APassiveEchoBeacon_Statics::Class_MetaDataParams), Z_Construct_UClass_APassiveEchoBeacon_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_APassiveEchoBeacon()
{
	if (!Z_Registration_Info_UClass_APassiveEchoBeacon.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_APassiveEchoBeacon.OuterSingleton, Z_Construct_UClass_APassiveEchoBeacon_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_APassiveEchoBeacon.OuterSingleton;
}
template<> AIRSIM_API UClass* StaticClass<APassiveEchoBeacon>()
{
	return APassiveEchoBeacon::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(APassiveEchoBeacon);
APassiveEchoBeacon::~APassiveEchoBeacon() {}
// End Class APassiveEchoBeacon

// Begin Registration
struct Z_CompiledInDeferFile_FID_Explosion_Localisation_UAV_and_Ground_Based_Blast_Localisation_Using_AudioVisual_Cues_Cosys_AirSim_Plugins_AirSim_Source_Beacons_PassiveEchoBeacon_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_APassiveEchoBeacon, APassiveEchoBeacon::StaticClass, TEXT("APassiveEchoBeacon"), &Z_Registration_Info_UClass_APassiveEchoBeacon, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(APassiveEchoBeacon), 2350369794U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Explosion_Localisation_UAV_and_Ground_Based_Blast_Localisation_Using_AudioVisual_Cues_Cosys_AirSim_Plugins_AirSim_Source_Beacons_PassiveEchoBeacon_h_3723954176(TEXT("/Script/AirSim"),
	Z_CompiledInDeferFile_FID_Explosion_Localisation_UAV_and_Ground_Based_Blast_Localisation_Using_AudioVisual_Cues_Cosys_AirSim_Plugins_AirSim_Source_Beacons_PassiveEchoBeacon_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Explosion_Localisation_UAV_and_Ground_Based_Blast_Localisation_Using_AudioVisual_Cues_Cosys_AirSim_Plugins_AirSim_Source_Beacons_PassiveEchoBeacon_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
