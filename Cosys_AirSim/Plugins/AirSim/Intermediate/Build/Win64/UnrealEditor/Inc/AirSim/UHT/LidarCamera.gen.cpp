// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "LidarCamera.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeLidarCamera() {}

// Begin Cross Module References
AIRSIM_API UClass* Z_Construct_UClass_ALidarCamera();
AIRSIM_API UClass* Z_Construct_UClass_ALidarCamera_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_AActor();
ENGINE_API UClass* Z_Construct_UClass_UArrowComponent_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_USceneCaptureComponent2D_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_UTextureRenderTarget2D_NoRegister();
UPackage* Z_Construct_UPackage__Script_AirSim();
// End Cross Module References

// Begin Class ALidarCamera
void ALidarCamera::StaticRegisterNativesALidarCamera()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(ALidarCamera);
UClass* Z_Construct_UClass_ALidarCamera_NoRegister()
{
	return ALidarCamera::StaticClass();
}
struct Z_Construct_UClass_ALidarCamera_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "//struct FLidarCameraRenderRequest {\n//\x09""FIntPoint ImageSize;\n//\x09""FRHIGPUTextureReadback Readback;\n//\x09""FRenderCommandFence RenderFence;\n//\n//\x09""FLidarCameraRenderRequest(\n//\x09\x09""const FIntPoint& ImageSize,\n//\x09\x09""const FRHIGPUTextureReadback& Readback) :\n//\x09\x09ImageSize(ImageSize),\n//\x09\x09Readback(Readback) {}\n//};\n" },
#endif
		{ "IncludePath", "LidarCamera.h" },
		{ "ModuleRelativePath", "LidarCamera.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "struct FLidarCameraRenderRequest {\n       FIntPoint ImageSize;\n       FRHIGPUTextureReadback Readback;\n       FRenderCommandFence RenderFence;\n\n       FLidarCameraRenderRequest(\n               const FIntPoint& ImageSize,\n               const FRHIGPUTextureReadback& Readback) :\n               ImageSize(ImageSize),\n               Readback(Readback) {}\n};" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_resolution__MetaData[] = {
		{ "Category", "LidarCamera|Render" },
		{ "ModuleRelativePath", "LidarCamera.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_sensor_rotation_frequency__MetaData[] = {
		{ "Category", "LidarCamera|Sensor" },
		{ "ModuleRelativePath", "LidarCamera.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_horizontal_samples__MetaData[] = {
		{ "Category", "LidarCamera|Sensor" },
		{ "ModuleRelativePath", "LidarCamera.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_horizontal_fov_min__MetaData[] = {
		{ "Category", "LidarCamera|Sensor" },
		{ "ModuleRelativePath", "LidarCamera.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_horizontal_fov_max__MetaData[] = {
		{ "Category", "LidarCamera|Sensor" },
		{ "ModuleRelativePath", "LidarCamera.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_num_lasers__MetaData[] = {
		{ "Category", "LidarCamera|Sensor" },
		{ "ModuleRelativePath", "LidarCamera.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_vertical_fov_min__MetaData[] = {
		{ "Category", "LidarCamera|Sensor" },
		{ "ModuleRelativePath", "LidarCamera.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_vertical_fov_max__MetaData[] = {
		{ "Category", "LidarCamera|Sensor" },
		{ "ModuleRelativePath", "LidarCamera.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_max_range__MetaData[] = {
		{ "Category", "LidarCamera|Sensor" },
		{ "ModuleRelativePath", "LidarCamera.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_generate_groundtruth__MetaData[] = {
		{ "Category", "LidarCamera|Sensor" },
		{ "ModuleRelativePath", "LidarCamera.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_instance_segmentation__MetaData[] = {
		{ "Category", "LidarCamera|Sensor" },
		{ "ModuleRelativePath", "LidarCamera.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_annotation_name__MetaData[] = {
		{ "Category", "LidarCamera|Sensor" },
		{ "ModuleRelativePath", "LidarCamera.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_generate_intensity__MetaData[] = {
		{ "Category", "LidarCamera|Sensor" },
		{ "ModuleRelativePath", "LidarCamera.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_max_range_lambertian_percentage__MetaData[] = {
		{ "Category", "LidarCamera|Sensor" },
		{ "ModuleRelativePath", "LidarCamera.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_rain_max_intensity__MetaData[] = {
		{ "Category", "LidarCamera|Sensor" },
		{ "ModuleRelativePath", "LidarCamera.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_rain_constant_a__MetaData[] = {
		{ "Category", "LidarCamera|Sensor" },
		{ "ModuleRelativePath", "LidarCamera.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_rain_constant_b__MetaData[] = {
		{ "Category", "LidarCamera|Sensor" },
		{ "ModuleRelativePath", "LidarCamera.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ignore_marked__MetaData[] = {
		{ "Category", "LidarCamera|Sensor" },
		{ "ModuleRelativePath", "LidarCamera.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_generate_distance_noise__MetaData[] = {
		{ "Category", "LidarCamera|Sensor" },
		{ "ModuleRelativePath", "LidarCamera.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_distance_noise_scale__MetaData[] = {
		{ "Category", "LidarCamera|Sensor" },
		{ "ModuleRelativePath", "LidarCamera.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_draw_debug__MetaData[] = {
		{ "Category", "LidarCamera|Debug" },
		{ "ModuleRelativePath", "LidarCamera.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_debug_draw_mode__MetaData[] = {
		{ "Category", "LidarCamera|Debug" },
		{ "ModuleRelativePath", "LidarCamera.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_capture_2D_depth__MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "LidarCamera.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_capture_2D_segmentation__MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "LidarCamera.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_capture_2D_intensity__MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "LidarCamera.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_render_target_2D_depth__MetaData[] = {
		{ "ModuleRelativePath", "LidarCamera.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_render_target_2D_segmentation__MetaData[] = {
		{ "ModuleRelativePath", "LidarCamera.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_render_target_2D_intensity__MetaData[] = {
		{ "ModuleRelativePath", "LidarCamera.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_arrow__MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "LidarCamera.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_resolution_;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_sensor_rotation_frequency_;
	static const UECodeGen_Private::FIntPropertyParams NewProp_horizontal_samples_;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_horizontal_fov_min_;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_horizontal_fov_max_;
	static const UECodeGen_Private::FIntPropertyParams NewProp_num_lasers_;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_vertical_fov_min_;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_vertical_fov_max_;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_max_range_;
	static void NewProp_generate_groundtruth__SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_generate_groundtruth_;
	static void NewProp_instance_segmentation__SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_instance_segmentation_;
	static const UECodeGen_Private::FStrPropertyParams NewProp_annotation_name_;
	static void NewProp_generate_intensity__SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_generate_intensity_;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_max_range_lambertian_percentage_;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_rain_max_intensity_;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_rain_constant_a_;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_rain_constant_b_;
	static void NewProp_ignore_marked__SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ignore_marked_;
	static void NewProp_generate_distance_noise__SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_generate_distance_noise_;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_distance_noise_scale_;
	static void NewProp_draw_debug__SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_draw_debug_;
	static const UECodeGen_Private::FIntPropertyParams NewProp_debug_draw_mode_;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_capture_2D_depth_;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_capture_2D_segmentation_;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_capture_2D_intensity_;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_render_target_2D_depth_;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_render_target_2D_segmentation_;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_render_target_2D_intensity_;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_arrow_;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ALidarCamera>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_ALidarCamera_Statics::NewProp_resolution_ = { "resolution_", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ALidarCamera, resolution_), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_resolution__MetaData), NewProp_resolution__MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_ALidarCamera_Statics::NewProp_sensor_rotation_frequency_ = { "sensor_rotation_frequency_", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ALidarCamera, sensor_rotation_frequency_), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_sensor_rotation_frequency__MetaData), NewProp_sensor_rotation_frequency__MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_ALidarCamera_Statics::NewProp_horizontal_samples_ = { "horizontal_samples_", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ALidarCamera, horizontal_samples_), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_horizontal_samples__MetaData), NewProp_horizontal_samples__MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_ALidarCamera_Statics::NewProp_horizontal_fov_min_ = { "horizontal_fov_min_", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ALidarCamera, horizontal_fov_min_), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_horizontal_fov_min__MetaData), NewProp_horizontal_fov_min__MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_ALidarCamera_Statics::NewProp_horizontal_fov_max_ = { "horizontal_fov_max_", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ALidarCamera, horizontal_fov_max_), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_horizontal_fov_max__MetaData), NewProp_horizontal_fov_max__MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_ALidarCamera_Statics::NewProp_num_lasers_ = { "num_lasers_", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ALidarCamera, num_lasers_), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_num_lasers__MetaData), NewProp_num_lasers__MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_ALidarCamera_Statics::NewProp_vertical_fov_min_ = { "vertical_fov_min_", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ALidarCamera, vertical_fov_min_), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_vertical_fov_min__MetaData), NewProp_vertical_fov_min__MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_ALidarCamera_Statics::NewProp_vertical_fov_max_ = { "vertical_fov_max_", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ALidarCamera, vertical_fov_max_), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_vertical_fov_max__MetaData), NewProp_vertical_fov_max__MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_ALidarCamera_Statics::NewProp_max_range_ = { "max_range_", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ALidarCamera, max_range_), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_max_range__MetaData), NewProp_max_range__MetaData) };
void Z_Construct_UClass_ALidarCamera_Statics::NewProp_generate_groundtruth__SetBit(void* Obj)
{
	((ALidarCamera*)Obj)->generate_groundtruth_ = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_ALidarCamera_Statics::NewProp_generate_groundtruth_ = { "generate_groundtruth_", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(ALidarCamera), &Z_Construct_UClass_ALidarCamera_Statics::NewProp_generate_groundtruth__SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_generate_groundtruth__MetaData), NewProp_generate_groundtruth__MetaData) };
void Z_Construct_UClass_ALidarCamera_Statics::NewProp_instance_segmentation__SetBit(void* Obj)
{
	((ALidarCamera*)Obj)->instance_segmentation_ = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_ALidarCamera_Statics::NewProp_instance_segmentation_ = { "instance_segmentation_", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(ALidarCamera), &Z_Construct_UClass_ALidarCamera_Statics::NewProp_instance_segmentation__SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_instance_segmentation__MetaData), NewProp_instance_segmentation__MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_ALidarCamera_Statics::NewProp_annotation_name_ = { "annotation_name_", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ALidarCamera, annotation_name_), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_annotation_name__MetaData), NewProp_annotation_name__MetaData) };
void Z_Construct_UClass_ALidarCamera_Statics::NewProp_generate_intensity__SetBit(void* Obj)
{
	((ALidarCamera*)Obj)->generate_intensity_ = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_ALidarCamera_Statics::NewProp_generate_intensity_ = { "generate_intensity_", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(ALidarCamera), &Z_Construct_UClass_ALidarCamera_Statics::NewProp_generate_intensity__SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_generate_intensity__MetaData), NewProp_generate_intensity__MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_ALidarCamera_Statics::NewProp_max_range_lambertian_percentage_ = { "max_range_lambertian_percentage_", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ALidarCamera, max_range_lambertian_percentage_), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_max_range_lambertian_percentage__MetaData), NewProp_max_range_lambertian_percentage__MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_ALidarCamera_Statics::NewProp_rain_max_intensity_ = { "rain_max_intensity_", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ALidarCamera, rain_max_intensity_), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_rain_max_intensity__MetaData), NewProp_rain_max_intensity__MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_ALidarCamera_Statics::NewProp_rain_constant_a_ = { "rain_constant_a_", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ALidarCamera, rain_constant_a_), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_rain_constant_a__MetaData), NewProp_rain_constant_a__MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_ALidarCamera_Statics::NewProp_rain_constant_b_ = { "rain_constant_b_", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ALidarCamera, rain_constant_b_), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_rain_constant_b__MetaData), NewProp_rain_constant_b__MetaData) };
void Z_Construct_UClass_ALidarCamera_Statics::NewProp_ignore_marked__SetBit(void* Obj)
{
	((ALidarCamera*)Obj)->ignore_marked_ = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_ALidarCamera_Statics::NewProp_ignore_marked_ = { "ignore_marked_", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(ALidarCamera), &Z_Construct_UClass_ALidarCamera_Statics::NewProp_ignore_marked__SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ignore_marked__MetaData), NewProp_ignore_marked__MetaData) };
void Z_Construct_UClass_ALidarCamera_Statics::NewProp_generate_distance_noise__SetBit(void* Obj)
{
	((ALidarCamera*)Obj)->generate_distance_noise_ = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_ALidarCamera_Statics::NewProp_generate_distance_noise_ = { "generate_distance_noise_", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(ALidarCamera), &Z_Construct_UClass_ALidarCamera_Statics::NewProp_generate_distance_noise__SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_generate_distance_noise__MetaData), NewProp_generate_distance_noise__MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_ALidarCamera_Statics::NewProp_distance_noise_scale_ = { "distance_noise_scale_", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ALidarCamera, distance_noise_scale_), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_distance_noise_scale__MetaData), NewProp_distance_noise_scale__MetaData) };
void Z_Construct_UClass_ALidarCamera_Statics::NewProp_draw_debug__SetBit(void* Obj)
{
	((ALidarCamera*)Obj)->draw_debug_ = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_ALidarCamera_Statics::NewProp_draw_debug_ = { "draw_debug_", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(ALidarCamera), &Z_Construct_UClass_ALidarCamera_Statics::NewProp_draw_debug__SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_draw_debug__MetaData), NewProp_draw_debug__MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_ALidarCamera_Statics::NewProp_debug_draw_mode_ = { "debug_draw_mode_", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ALidarCamera, debug_draw_mode_), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_debug_draw_mode__MetaData), NewProp_debug_draw_mode__MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ALidarCamera_Statics::NewProp_capture_2D_depth_ = { "capture_2D_depth_", nullptr, (EPropertyFlags)0x0040000000080008, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ALidarCamera, capture_2D_depth_), Z_Construct_UClass_USceneCaptureComponent2D_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_capture_2D_depth__MetaData), NewProp_capture_2D_depth__MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ALidarCamera_Statics::NewProp_capture_2D_segmentation_ = { "capture_2D_segmentation_", nullptr, (EPropertyFlags)0x0040000000080008, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ALidarCamera, capture_2D_segmentation_), Z_Construct_UClass_USceneCaptureComponent2D_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_capture_2D_segmentation__MetaData), NewProp_capture_2D_segmentation__MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ALidarCamera_Statics::NewProp_capture_2D_intensity_ = { "capture_2D_intensity_", nullptr, (EPropertyFlags)0x0040000000080008, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ALidarCamera, capture_2D_intensity_), Z_Construct_UClass_USceneCaptureComponent2D_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_capture_2D_intensity__MetaData), NewProp_capture_2D_intensity__MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ALidarCamera_Statics::NewProp_render_target_2D_depth_ = { "render_target_2D_depth_", nullptr, (EPropertyFlags)0x0040000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ALidarCamera, render_target_2D_depth_), Z_Construct_UClass_UTextureRenderTarget2D_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_render_target_2D_depth__MetaData), NewProp_render_target_2D_depth__MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ALidarCamera_Statics::NewProp_render_target_2D_segmentation_ = { "render_target_2D_segmentation_", nullptr, (EPropertyFlags)0x0040000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ALidarCamera, render_target_2D_segmentation_), Z_Construct_UClass_UTextureRenderTarget2D_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_render_target_2D_segmentation__MetaData), NewProp_render_target_2D_segmentation__MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ALidarCamera_Statics::NewProp_render_target_2D_intensity_ = { "render_target_2D_intensity_", nullptr, (EPropertyFlags)0x0040000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ALidarCamera, render_target_2D_intensity_), Z_Construct_UClass_UTextureRenderTarget2D_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_render_target_2D_intensity__MetaData), NewProp_render_target_2D_intensity__MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ALidarCamera_Statics::NewProp_arrow_ = { "arrow_", nullptr, (EPropertyFlags)0x0040000000080008, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ALidarCamera, arrow_), Z_Construct_UClass_UArrowComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_arrow__MetaData), NewProp_arrow__MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_ALidarCamera_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALidarCamera_Statics::NewProp_resolution_,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALidarCamera_Statics::NewProp_sensor_rotation_frequency_,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALidarCamera_Statics::NewProp_horizontal_samples_,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALidarCamera_Statics::NewProp_horizontal_fov_min_,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALidarCamera_Statics::NewProp_horizontal_fov_max_,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALidarCamera_Statics::NewProp_num_lasers_,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALidarCamera_Statics::NewProp_vertical_fov_min_,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALidarCamera_Statics::NewProp_vertical_fov_max_,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALidarCamera_Statics::NewProp_max_range_,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALidarCamera_Statics::NewProp_generate_groundtruth_,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALidarCamera_Statics::NewProp_instance_segmentation_,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALidarCamera_Statics::NewProp_annotation_name_,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALidarCamera_Statics::NewProp_generate_intensity_,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALidarCamera_Statics::NewProp_max_range_lambertian_percentage_,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALidarCamera_Statics::NewProp_rain_max_intensity_,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALidarCamera_Statics::NewProp_rain_constant_a_,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALidarCamera_Statics::NewProp_rain_constant_b_,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALidarCamera_Statics::NewProp_ignore_marked_,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALidarCamera_Statics::NewProp_generate_distance_noise_,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALidarCamera_Statics::NewProp_distance_noise_scale_,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALidarCamera_Statics::NewProp_draw_debug_,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALidarCamera_Statics::NewProp_debug_draw_mode_,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALidarCamera_Statics::NewProp_capture_2D_depth_,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALidarCamera_Statics::NewProp_capture_2D_segmentation_,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALidarCamera_Statics::NewProp_capture_2D_intensity_,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALidarCamera_Statics::NewProp_render_target_2D_depth_,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALidarCamera_Statics::NewProp_render_target_2D_segmentation_,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALidarCamera_Statics::NewProp_render_target_2D_intensity_,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALidarCamera_Statics::NewProp_arrow_,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ALidarCamera_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_ALidarCamera_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AActor,
	(UObject* (*)())Z_Construct_UPackage__Script_AirSim,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ALidarCamera_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ALidarCamera_Statics::ClassParams = {
	&ALidarCamera::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_ALidarCamera_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_ALidarCamera_Statics::PropPointers),
	0,
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ALidarCamera_Statics::Class_MetaDataParams), Z_Construct_UClass_ALidarCamera_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_ALidarCamera()
{
	if (!Z_Registration_Info_UClass_ALidarCamera.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ALidarCamera.OuterSingleton, Z_Construct_UClass_ALidarCamera_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ALidarCamera.OuterSingleton;
}
template<> AIRSIM_API UClass* StaticClass<ALidarCamera>()
{
	return ALidarCamera::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(ALidarCamera);
ALidarCamera::~ALidarCamera() {}
// End Class ALidarCamera

// Begin Registration
struct Z_CompiledInDeferFile_FID_Explosion_Localisation_UAV_and_Ground_Based_Blast_Localisation_Using_AudioVisual_Cues_Cosys_AirSim_Plugins_AirSim_Source_LidarCamera_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ALidarCamera, ALidarCamera::StaticClass, TEXT("ALidarCamera"), &Z_Registration_Info_UClass_ALidarCamera, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ALidarCamera), 1839505900U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Explosion_Localisation_UAV_and_Ground_Based_Blast_Localisation_Using_AudioVisual_Cues_Cosys_AirSim_Plugins_AirSim_Source_LidarCamera_h_2523390171(TEXT("/Script/AirSim"),
	Z_CompiledInDeferFile_FID_Explosion_Localisation_UAV_and_Ground_Based_Blast_Localisation_Using_AudioVisual_Cues_Cosys_AirSim_Plugins_AirSim_Source_LidarCamera_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Explosion_Localisation_UAV_and_Ground_Based_Blast_Localisation_Using_AudioVisual_Cues_Cosys_AirSim_Plugins_AirSim_Source_LidarCamera_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
