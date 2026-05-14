// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Vehicles/SkidSteer/SkidWheel.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeSkidWheel() {}

// Begin Cross Module References
AIRSIM_API UClass* Z_Construct_UClass_USkidWheel();
AIRSIM_API UClass* Z_Construct_UClass_USkidWheel_NoRegister();
CHAOSVEHICLES_API UClass* Z_Construct_UClass_UChaosVehicleWheel();
UPackage* Z_Construct_UPackage__Script_AirSim();
// End Cross Module References

// Begin Class USkidWheel
void USkidWheel::StaticRegisterNativesUSkidWheel()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(USkidWheel);
UClass* Z_Construct_UClass_USkidWheel_NoRegister()
{
	return USkidWheel::StaticClass();
}
struct Z_Construct_UClass_USkidWheel_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "Vehicles/SkidSteer/SkidWheel.h" },
		{ "ModuleRelativePath", "Vehicles/SkidSteer/SkidWheel.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<USkidWheel>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_USkidWheel_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UChaosVehicleWheel,
	(UObject* (*)())Z_Construct_UPackage__Script_AirSim,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_USkidWheel_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_USkidWheel_Statics::ClassParams = {
	&USkidWheel::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x008000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_USkidWheel_Statics::Class_MetaDataParams), Z_Construct_UClass_USkidWheel_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_USkidWheel()
{
	if (!Z_Registration_Info_UClass_USkidWheel.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_USkidWheel.OuterSingleton, Z_Construct_UClass_USkidWheel_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_USkidWheel.OuterSingleton;
}
template<> AIRSIM_API UClass* StaticClass<USkidWheel>()
{
	return USkidWheel::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(USkidWheel);
USkidWheel::~USkidWheel() {}
// End Class USkidWheel

// Begin Registration
struct Z_CompiledInDeferFile_FID_Explosion_Localisation_UAV_and_Ground_Based_Blast_Localisation_Using_AudioVisual_Cues_Cosys_AirSim_Plugins_AirSim_Source_Vehicles_SkidSteer_SkidWheel_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_USkidWheel, USkidWheel::StaticClass, TEXT("USkidWheel"), &Z_Registration_Info_UClass_USkidWheel, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(USkidWheel), 3872065744U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Explosion_Localisation_UAV_and_Ground_Based_Blast_Localisation_Using_AudioVisual_Cues_Cosys_AirSim_Plugins_AirSim_Source_Vehicles_SkidSteer_SkidWheel_h_1052606843(TEXT("/Script/AirSim"),
	Z_CompiledInDeferFile_FID_Explosion_Localisation_UAV_and_Ground_Based_Blast_Localisation_Using_AudioVisual_Cues_Cosys_AirSim_Plugins_AirSim_Source_Vehicles_SkidSteer_SkidWheel_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Explosion_Localisation_UAV_and_Ground_Based_Blast_Localisation_Using_AudioVisual_Cues_Cosys_AirSim_Plugins_AirSim_Source_Vehicles_SkidSteer_SkidWheel_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
