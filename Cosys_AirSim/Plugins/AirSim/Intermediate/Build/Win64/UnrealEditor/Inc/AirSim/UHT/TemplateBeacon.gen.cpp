// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Beacons/TemplateBeacon.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTemplateBeacon() {}

// Begin Cross Module References
AIRSIM_API UClass* Z_Construct_UClass_ATemplateBeacon();
AIRSIM_API UClass* Z_Construct_UClass_ATemplateBeacon_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_AActor();
ENGINE_API UClass* Z_Construct_UClass_UStaticMeshComponent_NoRegister();
UPackage* Z_Construct_UPackage__Script_AirSim();
// End Cross Module References

// Begin Class ATemplateBeacon
void ATemplateBeacon::StaticRegisterNativesATemplateBeacon()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(ATemplateBeacon);
UClass* Z_Construct_UClass_ATemplateBeacon_NoRegister()
{
	return ATemplateBeacon::StaticClass();
}
struct Z_Construct_UClass_ATemplateBeacon_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "Beacons/TemplateBeacon.h" },
		{ "ModuleRelativePath", "Beacons/TemplateBeacon.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Mesh_MetaData[] = {
		{ "Category", "TemplateBeacon|General" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Beacons/TemplateBeacon.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Mesh;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ATemplateBeacon>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ATemplateBeacon_Statics::NewProp_Mesh = { "Mesh", nullptr, (EPropertyFlags)0x0010000000080009, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATemplateBeacon, Mesh), Z_Construct_UClass_UStaticMeshComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Mesh_MetaData), NewProp_Mesh_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_ATemplateBeacon_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATemplateBeacon_Statics::NewProp_Mesh,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ATemplateBeacon_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_ATemplateBeacon_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AActor,
	(UObject* (*)())Z_Construct_UPackage__Script_AirSim,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ATemplateBeacon_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ATemplateBeacon_Statics::ClassParams = {
	&ATemplateBeacon::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_ATemplateBeacon_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_ATemplateBeacon_Statics::PropPointers),
	0,
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ATemplateBeacon_Statics::Class_MetaDataParams), Z_Construct_UClass_ATemplateBeacon_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_ATemplateBeacon()
{
	if (!Z_Registration_Info_UClass_ATemplateBeacon.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ATemplateBeacon.OuterSingleton, Z_Construct_UClass_ATemplateBeacon_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ATemplateBeacon.OuterSingleton;
}
template<> AIRSIM_API UClass* StaticClass<ATemplateBeacon>()
{
	return ATemplateBeacon::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(ATemplateBeacon);
ATemplateBeacon::~ATemplateBeacon() {}
// End Class ATemplateBeacon

// Begin Registration
struct Z_CompiledInDeferFile_FID_Explosion_Localisation_UAV_and_Ground_Based_Blast_Localisation_Using_AudioVisual_Cues_Cosys_AirSim_Plugins_AirSim_Source_Beacons_TemplateBeacon_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ATemplateBeacon, ATemplateBeacon::StaticClass, TEXT("ATemplateBeacon"), &Z_Registration_Info_UClass_ATemplateBeacon, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ATemplateBeacon), 3080346179U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Explosion_Localisation_UAV_and_Ground_Based_Blast_Localisation_Using_AudioVisual_Cues_Cosys_AirSim_Plugins_AirSim_Source_Beacons_TemplateBeacon_h_4283109701(TEXT("/Script/AirSim"),
	Z_CompiledInDeferFile_FID_Explosion_Localisation_UAV_and_Ground_Based_Blast_Localisation_Using_AudioVisual_Cues_Cosys_AirSim_Plugins_AirSim_Source_Beacons_TemplateBeacon_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Explosion_Localisation_UAV_and_Ground_Based_Blast_Localisation_Using_AudioVisual_Cues_Cosys_AirSim_Plugins_AirSim_Source_Beacons_TemplateBeacon_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
