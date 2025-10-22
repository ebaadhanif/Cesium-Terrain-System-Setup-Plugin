// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TerrainSystemConfig/Public/TerrainManager.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTerrainManager() {}

// Begin Cross Module References
ENGINE_API UClass* Z_Construct_UClass_AActor();
TERRAINSYSTEMCONFIG_API UClass* Z_Construct_UClass_ATerrainManager();
TERRAINSYSTEMCONFIG_API UClass* Z_Construct_UClass_ATerrainManager_NoRegister();
UPackage* Z_Construct_UPackage__Script_TerrainSystemConfig();
// End Cross Module References

// Begin Class ATerrainManager
void ATerrainManager::StaticRegisterNativesATerrainManager()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(ATerrainManager);
UClass* Z_Construct_UClass_ATerrainManager_NoRegister()
{
	return ATerrainManager::StaticClass();
}
struct Z_Construct_UClass_ATerrainManager_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "TerrainManager.h" },
		{ "ModuleRelativePath", "Public/TerrainManager.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ATerrainManager>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_ATerrainManager_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AActor,
	(UObject* (*)())Z_Construct_UPackage__Script_TerrainSystemConfig,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ATerrainManager_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ATerrainManager_Statics::ClassParams = {
	&ATerrainManager::StaticClass,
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ATerrainManager_Statics::Class_MetaDataParams), Z_Construct_UClass_ATerrainManager_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_ATerrainManager()
{
	if (!Z_Registration_Info_UClass_ATerrainManager.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ATerrainManager.OuterSingleton, Z_Construct_UClass_ATerrainManager_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ATerrainManager.OuterSingleton;
}
template<> TERRAINSYSTEMCONFIG_API UClass* StaticClass<ATerrainManager>()
{
	return ATerrainManager::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(ATerrainManager);
ATerrainManager::~ATerrainManager() {}
// End Class ATerrainManager

// Begin Registration
struct Z_CompiledInDeferFile_FID_PAFMetaVerse_Plugins_TerrainSystemConfig_Source_TerrainSystemConfig_Public_TerrainManager_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ATerrainManager, ATerrainManager::StaticClass, TEXT("ATerrainManager"), &Z_Registration_Info_UClass_ATerrainManager, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ATerrainManager), 4085211348U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_PAFMetaVerse_Plugins_TerrainSystemConfig_Source_TerrainSystemConfig_Public_TerrainManager_h_85771637(TEXT("/Script/TerrainSystemConfig"),
	Z_CompiledInDeferFile_FID_PAFMetaVerse_Plugins_TerrainSystemConfig_Source_TerrainSystemConfig_Public_TerrainManager_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_PAFMetaVerse_Plugins_TerrainSystemConfig_Source_TerrainSystemConfig_Public_TerrainManager_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
