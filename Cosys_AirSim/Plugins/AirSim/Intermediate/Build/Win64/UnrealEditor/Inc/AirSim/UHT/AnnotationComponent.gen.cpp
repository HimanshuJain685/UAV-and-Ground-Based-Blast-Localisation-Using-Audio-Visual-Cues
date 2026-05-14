// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Annotation/AnnotationComponent.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeAnnotationComponent() {}

// Begin Cross Module References
AIRSIM_API UClass* Z_Construct_UClass_UAnnotationComponent();
AIRSIM_API UClass* Z_Construct_UClass_UAnnotationComponent_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_UMaterial_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_UMaterialInstanceDynamic_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_UPrimitiveComponent();
UPackage* Z_Construct_UPackage__Script_AirSim();
// End Cross Module References

// Begin Class UAnnotationComponent
void UAnnotationComponent::StaticRegisterNativesUAnnotationComponent()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UAnnotationComponent);
UClass* Z_Construct_UClass_UAnnotationComponent_NoRegister()
{
	return UAnnotationComponent::StaticClass();
}
struct Z_Construct_UClass_UAnnotationComponent_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintSpawnableComponent", "" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** A proxy component class to render annotation color\n * Should be attached to a MeshComponent to provide annotation color for AnnotationCamSensor\n*/" },
#endif
		{ "HideCategories", "Mobility VirtualTexture Trigger" },
		{ "IncludePath", "Annotation/AnnotationComponent.h" },
		{ "ModuleRelativePath", "Annotation/AnnotationComponent.h" },
		{ "ObjectInitializerConstructorDeclared", "" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "A proxy component class to render annotation color\nShould be attached to a MeshComponent to provide annotation color for AnnotationCamSensor" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AnnotationMaterial_MetaData[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// FParentMeshInfo ParentMeshInfo;\n// TSharedPtr<class FParentMeshInfo> ParentMeshInfo;\n" },
#endif
		{ "ModuleRelativePath", "Annotation/AnnotationComponent.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "FParentMeshInfo ParentMeshInfo;\nTSharedPtr<class FParentMeshInfo> ParentMeshInfo;" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AnnotationMID_MetaData[] = {
		{ "ModuleRelativePath", "Annotation/AnnotationComponent.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_AnnotationMaterial;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_AnnotationMID;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UAnnotationComponent>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UAnnotationComponent_Statics::NewProp_AnnotationMaterial = { "AnnotationMaterial", nullptr, (EPropertyFlags)0x0040000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UAnnotationComponent, AnnotationMaterial), Z_Construct_UClass_UMaterial_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AnnotationMaterial_MetaData), NewProp_AnnotationMaterial_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UAnnotationComponent_Statics::NewProp_AnnotationMID = { "AnnotationMID", nullptr, (EPropertyFlags)0x0040000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UAnnotationComponent, AnnotationMID), Z_Construct_UClass_UMaterialInstanceDynamic_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AnnotationMID_MetaData), NewProp_AnnotationMID_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UAnnotationComponent_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAnnotationComponent_Statics::NewProp_AnnotationMaterial,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAnnotationComponent_Statics::NewProp_AnnotationMID,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UAnnotationComponent_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_UAnnotationComponent_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UPrimitiveComponent,
	(UObject* (*)())Z_Construct_UPackage__Script_AirSim,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UAnnotationComponent_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UAnnotationComponent_Statics::ClassParams = {
	&UAnnotationComponent::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UAnnotationComponent_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UAnnotationComponent_Statics::PropPointers),
	0,
	0x00B000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UAnnotationComponent_Statics::Class_MetaDataParams), Z_Construct_UClass_UAnnotationComponent_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UAnnotationComponent()
{
	if (!Z_Registration_Info_UClass_UAnnotationComponent.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UAnnotationComponent.OuterSingleton, Z_Construct_UClass_UAnnotationComponent_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UAnnotationComponent.OuterSingleton;
}
template<> AIRSIM_API UClass* StaticClass<UAnnotationComponent>()
{
	return UAnnotationComponent::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(UAnnotationComponent);
UAnnotationComponent::~UAnnotationComponent() {}
// End Class UAnnotationComponent

// Begin Registration
struct Z_CompiledInDeferFile_FID_Explosion_Localisation_UAV_and_Ground_Based_Blast_Localisation_Using_AudioVisual_Cues_Cosys_AirSim_Plugins_AirSim_Source_Annotation_AnnotationComponent_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UAnnotationComponent, UAnnotationComponent::StaticClass, TEXT("UAnnotationComponent"), &Z_Registration_Info_UClass_UAnnotationComponent, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UAnnotationComponent), 4175787557U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Explosion_Localisation_UAV_and_Ground_Based_Blast_Localisation_Using_AudioVisual_Cues_Cosys_AirSim_Plugins_AirSim_Source_Annotation_AnnotationComponent_h_937669964(TEXT("/Script/AirSim"),
	Z_CompiledInDeferFile_FID_Explosion_Localisation_UAV_and_Ground_Based_Blast_Localisation_Using_AudioVisual_Cues_Cosys_AirSim_Plugins_AirSim_Source_Annotation_AnnotationComponent_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Explosion_Localisation_UAV_and_Ground_Based_Blast_Localisation_Using_AudioVisual_Cues_Cosys_AirSim_Plugins_AirSim_Source_Annotation_AnnotationComponent_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
