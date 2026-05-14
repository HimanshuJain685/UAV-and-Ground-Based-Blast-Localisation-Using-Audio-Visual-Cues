// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Beacons/DynamicRackBeacon.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeDynamicRackBeacon() {}

// Begin Cross Module References
AIRSIM_API UClass* Z_Construct_UClass_ADynamicRackBeacon();
AIRSIM_API UClass* Z_Construct_UClass_ADynamicRackBeacon_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_AActor();
ENGINE_API UClass* Z_Construct_UClass_UStaticMeshComponent_NoRegister();
UPackage* Z_Construct_UPackage__Script_AirSim();
// End Cross Module References

// Begin Class ADynamicRackBeacon
void ADynamicRackBeacon::StaticRegisterNativesADynamicRackBeacon()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(ADynamicRackBeacon);
UClass* Z_Construct_UClass_ADynamicRackBeacon_NoRegister()
{
	return ADynamicRackBeacon::StaticClass();
}
struct Z_Construct_UClass_ADynamicRackBeacon_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "Beacons/DynamicRackBeacon.h" },
		{ "ModuleRelativePath", "Beacons/DynamicRackBeacon.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Mesh_MetaData[] = {
		{ "Category", "DynamicRackBeacon|General" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Beacons/DynamicRackBeacon.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Mesh;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ADynamicRackBeacon>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ADynamicRackBeacon_Statics::NewProp_Mesh = { "Mesh", nullptr, (EPropertyFlags)0x0010000000080009, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ADynamicRackBeacon, Mesh), Z_Construct_UClass_UStaticMeshComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Mesh_MetaData), NewProp_Mesh_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_ADynamicRackBeacon_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ADynamicRackBeacon_Statics::NewProp_Mesh,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ADynamicRackBeacon_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_ADynamicRackBeacon_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AActor,
	(UObject* (*)())Z_Construct_UPackage__Script_AirSim,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ADynamicRackBeacon_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ADynamicRackBeacon_Statics::ClassParams = {
	&ADynamicRackBeacon::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_ADynamicRackBeacon_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_ADynamicRackBeacon_Statics::PropPointers),
	0,
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ADynamicRackBeacon_Statics::Class_MetaDataParams), Z_Construct_UClass_ADynamicRackBeacon_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_ADynamicRackBeacon()
{
	if (!Z_Registration_Info_UClass_ADynamicRackBeacon.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ADynamicRackBeacon.OuterSingleton, Z_Construct_UClass_ADynamicRackBeacon_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ADynamicRackBeacon.OuterSingleton;
}
template<> AIRSIM_API UClass* StaticClass<ADynamicRackBeacon>()
{
	return ADynamicRackBeacon::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(ADynamicRackBeacon);
ADynamicRackBeacon::~ADynamicRackBeacon() {}
// End Class ADynamicRackBeacon

// Begin Registration
struct Z_CompiledInDeferFile_FID_Explosion_Localisation_UAV_and_Ground_Based_Blast_Localisation_Using_AudioVisual_Cues_Cosys_AirSim_Plugins_AirSim_Source_Beacons_DynamicRackBeacon_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ADynamicRackBeacon, ADynamicRackBeacon::StaticClass, TEXT("ADynamicRackBeacon"), &Z_Registration_Info_UClass_ADynamicRackBeacon, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ADynamicRackBeacon), 2652668720U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Explosion_Localisation_UAV_and_Ground_Based_Blast_Localisation_Using_AudioVisual_Cues_Cosys_AirSim_Plugins_AirSim_Source_Beacons_DynamicRackBeacon_h_4197616276(TEXT("/Script/AirSim"),
	Z_CompiledInDeferFile_FID_Explosion_Localisation_UAV_and_Ground_Based_Blast_Localisation_Using_AudioVisual_Cues_Cosys_AirSim_Plugins_AirSim_Source_Beacons_DynamicRackBeacon_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Explosion_Localisation_UAV_and_Ground_Based_Blast_Localisation_Using_AudioVisual_Cues_Cosys_AirSim_Plugins_AirSim_Source_Beacons_DynamicRackBeacon_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
