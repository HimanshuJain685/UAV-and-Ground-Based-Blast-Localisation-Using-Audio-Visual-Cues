// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Beacons/DynamicBlockBeacon.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeDynamicBlockBeacon() {}

// Begin Cross Module References
AIRSIM_API UClass* Z_Construct_UClass_ADynamicBlockBeacon();
AIRSIM_API UClass* Z_Construct_UClass_ADynamicBlockBeacon_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_AActor();
ENGINE_API UClass* Z_Construct_UClass_UStaticMeshComponent_NoRegister();
UPackage* Z_Construct_UPackage__Script_AirSim();
// End Cross Module References

// Begin Class ADynamicBlockBeacon
void ADynamicBlockBeacon::StaticRegisterNativesADynamicBlockBeacon()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(ADynamicBlockBeacon);
UClass* Z_Construct_UClass_ADynamicBlockBeacon_NoRegister()
{
	return ADynamicBlockBeacon::StaticClass();
}
struct Z_Construct_UClass_ADynamicBlockBeacon_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "Beacons/DynamicBlockBeacon.h" },
		{ "ModuleRelativePath", "Beacons/DynamicBlockBeacon.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Mesh_MetaData[] = {
		{ "Category", "DynamicBlockBeacon|General" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Beacons/DynamicBlockBeacon.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Mesh;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ADynamicBlockBeacon>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ADynamicBlockBeacon_Statics::NewProp_Mesh = { "Mesh", nullptr, (EPropertyFlags)0x0010000000080009, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ADynamicBlockBeacon, Mesh), Z_Construct_UClass_UStaticMeshComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Mesh_MetaData), NewProp_Mesh_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_ADynamicBlockBeacon_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ADynamicBlockBeacon_Statics::NewProp_Mesh,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ADynamicBlockBeacon_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_ADynamicBlockBeacon_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AActor,
	(UObject* (*)())Z_Construct_UPackage__Script_AirSim,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ADynamicBlockBeacon_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ADynamicBlockBeacon_Statics::ClassParams = {
	&ADynamicBlockBeacon::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_ADynamicBlockBeacon_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_ADynamicBlockBeacon_Statics::PropPointers),
	0,
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ADynamicBlockBeacon_Statics::Class_MetaDataParams), Z_Construct_UClass_ADynamicBlockBeacon_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_ADynamicBlockBeacon()
{
	if (!Z_Registration_Info_UClass_ADynamicBlockBeacon.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ADynamicBlockBeacon.OuterSingleton, Z_Construct_UClass_ADynamicBlockBeacon_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ADynamicBlockBeacon.OuterSingleton;
}
template<> AIRSIM_API UClass* StaticClass<ADynamicBlockBeacon>()
{
	return ADynamicBlockBeacon::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(ADynamicBlockBeacon);
ADynamicBlockBeacon::~ADynamicBlockBeacon() {}
// End Class ADynamicBlockBeacon

// Begin Registration
struct Z_CompiledInDeferFile_FID_Explosion_Localisation_UAV_and_Ground_Based_Blast_Localisation_Using_AudioVisual_Cues_Cosys_AirSim_Plugins_AirSim_Source_Beacons_DynamicBlockBeacon_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ADynamicBlockBeacon, ADynamicBlockBeacon::StaticClass, TEXT("ADynamicBlockBeacon"), &Z_Registration_Info_UClass_ADynamicBlockBeacon, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ADynamicBlockBeacon), 1458060354U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Explosion_Localisation_UAV_and_Ground_Based_Blast_Localisation_Using_AudioVisual_Cues_Cosys_AirSim_Plugins_AirSim_Source_Beacons_DynamicBlockBeacon_h_2662605765(TEXT("/Script/AirSim"),
	Z_CompiledInDeferFile_FID_Explosion_Localisation_UAV_and_Ground_Based_Blast_Localisation_Using_AudioVisual_Cues_Cosys_AirSim_Plugins_AirSim_Source_Beacons_DynamicBlockBeacon_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Explosion_Localisation_UAV_and_Ground_Based_Blast_Localisation_Using_AudioVisual_Cues_Cosys_AirSim_Plugins_AirSim_Source_Beacons_DynamicBlockBeacon_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
