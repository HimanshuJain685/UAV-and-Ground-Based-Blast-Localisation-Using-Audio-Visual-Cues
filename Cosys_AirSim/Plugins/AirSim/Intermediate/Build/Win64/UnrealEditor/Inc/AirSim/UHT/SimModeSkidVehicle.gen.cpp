// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Vehicles/SkidSteer/SimModeSkidVehicle.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeSimModeSkidVehicle() {}

// Begin Cross Module References
AIRSIM_API UClass* Z_Construct_UClass_ASimModeBase();
AIRSIM_API UClass* Z_Construct_UClass_ASimModeSkidVehicle();
AIRSIM_API UClass* Z_Construct_UClass_ASimModeSkidVehicle_NoRegister();
UPackage* Z_Construct_UPackage__Script_AirSim();
// End Cross Module References

// Begin Class ASimModeSkidVehicle
void ASimModeSkidVehicle::StaticRegisterNativesASimModeSkidVehicle()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(ASimModeSkidVehicle);
UClass* Z_Construct_UClass_ASimModeSkidVehicle_NoRegister()
{
	return ASimModeSkidVehicle::StaticClass();
}
struct Z_Construct_UClass_ASimModeSkidVehicle_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n *\n */" },
#endif
		{ "IncludePath", "Vehicles/SkidSteer/SimModeSkidVehicle.h" },
		{ "ModuleRelativePath", "Vehicles/SkidSteer/SimModeSkidVehicle.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ASimModeSkidVehicle>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_ASimModeSkidVehicle_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_ASimModeBase,
	(UObject* (*)())Z_Construct_UPackage__Script_AirSim,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ASimModeSkidVehicle_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ASimModeSkidVehicle_Statics::ClassParams = {
	&ASimModeSkidVehicle::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ASimModeSkidVehicle_Statics::Class_MetaDataParams), Z_Construct_UClass_ASimModeSkidVehicle_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_ASimModeSkidVehicle()
{
	if (!Z_Registration_Info_UClass_ASimModeSkidVehicle.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ASimModeSkidVehicle.OuterSingleton, Z_Construct_UClass_ASimModeSkidVehicle_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ASimModeSkidVehicle.OuterSingleton;
}
template<> AIRSIM_API UClass* StaticClass<ASimModeSkidVehicle>()
{
	return ASimModeSkidVehicle::StaticClass();
}
ASimModeSkidVehicle::ASimModeSkidVehicle() {}
DEFINE_VTABLE_PTR_HELPER_CTOR(ASimModeSkidVehicle);
ASimModeSkidVehicle::~ASimModeSkidVehicle() {}
// End Class ASimModeSkidVehicle

// Begin Registration
struct Z_CompiledInDeferFile_FID_Explosion_Localisation_UAV_and_Ground_Based_Blast_Localisation_Using_AudioVisual_Cues_Cosys_AirSim_Plugins_AirSim_Source_Vehicles_SkidSteer_SimModeSkidVehicle_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ASimModeSkidVehicle, ASimModeSkidVehicle::StaticClass, TEXT("ASimModeSkidVehicle"), &Z_Registration_Info_UClass_ASimModeSkidVehicle, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ASimModeSkidVehicle), 3635973293U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Explosion_Localisation_UAV_and_Ground_Based_Blast_Localisation_Using_AudioVisual_Cues_Cosys_AirSim_Plugins_AirSim_Source_Vehicles_SkidSteer_SimModeSkidVehicle_h_492401328(TEXT("/Script/AirSim"),
	Z_CompiledInDeferFile_FID_Explosion_Localisation_UAV_and_Ground_Based_Blast_Localisation_Using_AudioVisual_Cues_Cosys_AirSim_Plugins_AirSim_Source_Vehicles_SkidSteer_SimModeSkidVehicle_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Explosion_Localisation_UAV_and_Ground_Based_Blast_Localisation_Using_AudioVisual_Cues_Cosys_AirSim_Plugins_AirSim_Source_Vehicles_SkidSteer_SimModeSkidVehicle_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
