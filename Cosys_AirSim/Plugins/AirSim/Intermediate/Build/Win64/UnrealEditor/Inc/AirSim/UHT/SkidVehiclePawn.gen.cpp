// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Vehicles/SkidSteer/SkidVehiclePawn.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeSkidVehiclePawn() {}

// Begin Cross Module References
AIRSIM_API UClass* Z_Construct_UClass_APIPCamera_NoRegister();
AIRSIM_API UClass* Z_Construct_UClass_ASkidVehiclePawn();
AIRSIM_API UClass* Z_Construct_UClass_ASkidVehiclePawn_NoRegister();
CHAOSVEHICLES_API UClass* Z_Construct_UClass_AWheeledVehiclePawn();
ENGINE_API UClass* Z_Construct_UClass_USceneComponent_NoRegister();
UPackage* Z_Construct_UPackage__Script_AirSim();
// End Cross Module References

// Begin Class ASkidVehiclePawn
void ASkidVehiclePawn::StaticRegisterNativesASkidVehiclePawn()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(ASkidVehiclePawn);
UClass* Z_Construct_UClass_ASkidVehiclePawn_NoRegister()
{
	return ASkidVehiclePawn::StaticClass();
}
struct Z_Construct_UClass_ASkidVehiclePawn_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "HideCategories", "Navigation" },
		{ "IncludePath", "Vehicles/SkidSteer/SkidVehiclePawn.h" },
		{ "ModuleRelativePath", "Vehicles/SkidSteer/SkidVehiclePawn.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_max_angular_velocity__MetaData[] = {
		{ "Category", "SkidVehicle|General" },
		{ "ModuleRelativePath", "Vehicles/SkidSteer/SkidVehiclePawn.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_fixed_turn_rate__MetaData[] = {
		{ "Category", "SkidVehicle|General" },
		{ "ModuleRelativePath", "Vehicles/SkidSteer/SkidVehiclePawn.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_stop_turn__MetaData[] = {
		{ "Category", "SkidVehicle|General" },
		{ "ModuleRelativePath", "Vehicles/SkidSteer/SkidVehiclePawn.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_camera_front_center_base__MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Vehicles/SkidSteer/SkidVehiclePawn.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_camera_front_left_base__MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Vehicles/SkidSteer/SkidVehiclePawn.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_camera_front_right_base__MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Vehicles/SkidSteer/SkidVehiclePawn.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_camera_driver_base__MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Vehicles/SkidSteer/SkidVehiclePawn.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_camera_back_center_base__MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Vehicles/SkidSteer/SkidVehiclePawn.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_camera_front_center__MetaData[] = {
		{ "ModuleRelativePath", "Vehicles/SkidSteer/SkidVehiclePawn.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_camera_front_left__MetaData[] = {
		{ "ModuleRelativePath", "Vehicles/SkidSteer/SkidVehiclePawn.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_camera_front_right__MetaData[] = {
		{ "ModuleRelativePath", "Vehicles/SkidSteer/SkidVehiclePawn.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_camera_driver__MetaData[] = {
		{ "ModuleRelativePath", "Vehicles/SkidSteer/SkidVehiclePawn.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_camera_back_center__MetaData[] = {
		{ "ModuleRelativePath", "Vehicles/SkidSteer/SkidVehiclePawn.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_max_angular_velocity_;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_fixed_turn_rate_;
	static void NewProp_stop_turn__SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_stop_turn_;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_camera_front_center_base_;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_camera_front_left_base_;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_camera_front_right_base_;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_camera_driver_base_;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_camera_back_center_base_;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_camera_front_center_;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_camera_front_left_;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_camera_front_right_;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_camera_driver_;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_camera_back_center_;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ASkidVehiclePawn>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_ASkidVehiclePawn_Statics::NewProp_max_angular_velocity_ = { "max_angular_velocity_", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ASkidVehiclePawn, max_angular_velocity_), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_max_angular_velocity__MetaData), NewProp_max_angular_velocity__MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_ASkidVehiclePawn_Statics::NewProp_fixed_turn_rate_ = { "fixed_turn_rate_", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ASkidVehiclePawn, fixed_turn_rate_), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_fixed_turn_rate__MetaData), NewProp_fixed_turn_rate__MetaData) };
void Z_Construct_UClass_ASkidVehiclePawn_Statics::NewProp_stop_turn__SetBit(void* Obj)
{
	((ASkidVehiclePawn*)Obj)->stop_turn_ = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_ASkidVehiclePawn_Statics::NewProp_stop_turn_ = { "stop_turn_", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(ASkidVehiclePawn), &Z_Construct_UClass_ASkidVehiclePawn_Statics::NewProp_stop_turn__SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_stop_turn__MetaData), NewProp_stop_turn__MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ASkidVehiclePawn_Statics::NewProp_camera_front_center_base_ = { "camera_front_center_base_", nullptr, (EPropertyFlags)0x0040000000080008, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ASkidVehiclePawn, camera_front_center_base_), Z_Construct_UClass_USceneComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_camera_front_center_base__MetaData), NewProp_camera_front_center_base__MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ASkidVehiclePawn_Statics::NewProp_camera_front_left_base_ = { "camera_front_left_base_", nullptr, (EPropertyFlags)0x0040000000080008, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ASkidVehiclePawn, camera_front_left_base_), Z_Construct_UClass_USceneComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_camera_front_left_base__MetaData), NewProp_camera_front_left_base__MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ASkidVehiclePawn_Statics::NewProp_camera_front_right_base_ = { "camera_front_right_base_", nullptr, (EPropertyFlags)0x0040000000080008, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ASkidVehiclePawn, camera_front_right_base_), Z_Construct_UClass_USceneComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_camera_front_right_base__MetaData), NewProp_camera_front_right_base__MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ASkidVehiclePawn_Statics::NewProp_camera_driver_base_ = { "camera_driver_base_", nullptr, (EPropertyFlags)0x0040000000080008, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ASkidVehiclePawn, camera_driver_base_), Z_Construct_UClass_USceneComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_camera_driver_base__MetaData), NewProp_camera_driver_base__MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ASkidVehiclePawn_Statics::NewProp_camera_back_center_base_ = { "camera_back_center_base_", nullptr, (EPropertyFlags)0x0040000000080008, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ASkidVehiclePawn, camera_back_center_base_), Z_Construct_UClass_USceneComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_camera_back_center_base__MetaData), NewProp_camera_back_center_base__MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ASkidVehiclePawn_Statics::NewProp_camera_front_center_ = { "camera_front_center_", nullptr, (EPropertyFlags)0x0040000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ASkidVehiclePawn, camera_front_center_), Z_Construct_UClass_APIPCamera_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_camera_front_center__MetaData), NewProp_camera_front_center__MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ASkidVehiclePawn_Statics::NewProp_camera_front_left_ = { "camera_front_left_", nullptr, (EPropertyFlags)0x0040000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ASkidVehiclePawn, camera_front_left_), Z_Construct_UClass_APIPCamera_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_camera_front_left__MetaData), NewProp_camera_front_left__MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ASkidVehiclePawn_Statics::NewProp_camera_front_right_ = { "camera_front_right_", nullptr, (EPropertyFlags)0x0040000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ASkidVehiclePawn, camera_front_right_), Z_Construct_UClass_APIPCamera_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_camera_front_right__MetaData), NewProp_camera_front_right__MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ASkidVehiclePawn_Statics::NewProp_camera_driver_ = { "camera_driver_", nullptr, (EPropertyFlags)0x0040000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ASkidVehiclePawn, camera_driver_), Z_Construct_UClass_APIPCamera_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_camera_driver__MetaData), NewProp_camera_driver__MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ASkidVehiclePawn_Statics::NewProp_camera_back_center_ = { "camera_back_center_", nullptr, (EPropertyFlags)0x0040000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ASkidVehiclePawn, camera_back_center_), Z_Construct_UClass_APIPCamera_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_camera_back_center__MetaData), NewProp_camera_back_center__MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_ASkidVehiclePawn_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASkidVehiclePawn_Statics::NewProp_max_angular_velocity_,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASkidVehiclePawn_Statics::NewProp_fixed_turn_rate_,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASkidVehiclePawn_Statics::NewProp_stop_turn_,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASkidVehiclePawn_Statics::NewProp_camera_front_center_base_,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASkidVehiclePawn_Statics::NewProp_camera_front_left_base_,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASkidVehiclePawn_Statics::NewProp_camera_front_right_base_,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASkidVehiclePawn_Statics::NewProp_camera_driver_base_,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASkidVehiclePawn_Statics::NewProp_camera_back_center_base_,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASkidVehiclePawn_Statics::NewProp_camera_front_center_,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASkidVehiclePawn_Statics::NewProp_camera_front_left_,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASkidVehiclePawn_Statics::NewProp_camera_front_right_,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASkidVehiclePawn_Statics::NewProp_camera_driver_,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASkidVehiclePawn_Statics::NewProp_camera_back_center_,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ASkidVehiclePawn_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_ASkidVehiclePawn_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AWheeledVehiclePawn,
	(UObject* (*)())Z_Construct_UPackage__Script_AirSim,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ASkidVehiclePawn_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ASkidVehiclePawn_Statics::ClassParams = {
	&ASkidVehiclePawn::StaticClass,
	"Game",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_ASkidVehiclePawn_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_ASkidVehiclePawn_Statics::PropPointers),
	0,
	0x008000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ASkidVehiclePawn_Statics::Class_MetaDataParams), Z_Construct_UClass_ASkidVehiclePawn_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_ASkidVehiclePawn()
{
	if (!Z_Registration_Info_UClass_ASkidVehiclePawn.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ASkidVehiclePawn.OuterSingleton, Z_Construct_UClass_ASkidVehiclePawn_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ASkidVehiclePawn.OuterSingleton;
}
template<> AIRSIM_API UClass* StaticClass<ASkidVehiclePawn>()
{
	return ASkidVehiclePawn::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(ASkidVehiclePawn);
ASkidVehiclePawn::~ASkidVehiclePawn() {}
// End Class ASkidVehiclePawn

// Begin Registration
struct Z_CompiledInDeferFile_FID_Explosion_Localisation_UAV_and_Ground_Based_Blast_Localisation_Using_AudioVisual_Cues_Cosys_AirSim_Plugins_AirSim_Source_Vehicles_SkidSteer_SkidVehiclePawn_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ASkidVehiclePawn, ASkidVehiclePawn::StaticClass, TEXT("ASkidVehiclePawn"), &Z_Registration_Info_UClass_ASkidVehiclePawn, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ASkidVehiclePawn), 3097841114U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Explosion_Localisation_UAV_and_Ground_Based_Blast_Localisation_Using_AudioVisual_Cues_Cosys_AirSim_Plugins_AirSim_Source_Vehicles_SkidSteer_SkidVehiclePawn_h_3634380294(TEXT("/Script/AirSim"),
	Z_CompiledInDeferFile_FID_Explosion_Localisation_UAV_and_Ground_Based_Blast_Localisation_Using_AudioVisual_Cues_Cosys_AirSim_Plugins_AirSim_Source_Vehicles_SkidSteer_SkidVehiclePawn_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Explosion_Localisation_UAV_and_Ground_Based_Blast_Localisation_Using_AudioVisual_Cues_Cosys_AirSim_Plugins_AirSim_Source_Vehicles_SkidSteer_SkidVehiclePawn_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
