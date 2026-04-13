// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "SettingUpInputs/SettingUpInputsGameModeBase.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeSettingUpInputsGameModeBase() {}
// Cross Module References
	SETTINGUPINPUTS_API UClass* Z_Construct_UClass_ASettingUpInputsGameModeBase_NoRegister();
	SETTINGUPINPUTS_API UClass* Z_Construct_UClass_ASettingUpInputsGameModeBase();
	ENGINE_API UClass* Z_Construct_UClass_AGameModeBase();
	UPackage* Z_Construct_UPackage__Script_SettingUpInputs();
// End Cross Module References
	void ASettingUpInputsGameModeBase::StaticRegisterNativesASettingUpInputsGameModeBase()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(ASettingUpInputsGameModeBase);
	UClass* Z_Construct_UClass_ASettingUpInputsGameModeBase_NoRegister()
	{
		return ASettingUpInputsGameModeBase::StaticClass();
	}
	struct Z_Construct_UClass_ASettingUpInputsGameModeBase_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_ASettingUpInputsGameModeBase_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AGameModeBase,
		(UObject* (*)())Z_Construct_UPackage__Script_SettingUpInputs,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ASettingUpInputsGameModeBase_Statics::Class_MetaDataParams[] = {
		{ "Comment", "/**\n * \n */" },
		{ "HideCategories", "Info Rendering MovementReplication Replication Actor Input Movement Collision Rendering HLOD WorldPartition DataLayers Transformation" },
		{ "IncludePath", "SettingUpInputsGameModeBase.h" },
		{ "ModuleRelativePath", "SettingUpInputsGameModeBase.h" },
		{ "ShowCategories", "Input|MouseInput Input|TouchInput" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_ASettingUpInputsGameModeBase_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ASettingUpInputsGameModeBase>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_ASettingUpInputsGameModeBase_Statics::ClassParams = {
		&ASettingUpInputsGameModeBase::StaticClass,
		"Game",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		nullptr,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		0,
		0,
		0x009002ACu,
		METADATA_PARAMS(Z_Construct_UClass_ASettingUpInputsGameModeBase_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_ASettingUpInputsGameModeBase_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_ASettingUpInputsGameModeBase()
	{
		if (!Z_Registration_Info_UClass_ASettingUpInputsGameModeBase.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ASettingUpInputsGameModeBase.OuterSingleton, Z_Construct_UClass_ASettingUpInputsGameModeBase_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_ASettingUpInputsGameModeBase.OuterSingleton;
	}
	template<> SETTINGUPINPUTS_API UClass* StaticClass<ASettingUpInputsGameModeBase>()
	{
		return ASettingUpInputsGameModeBase::StaticClass();
	}
	DEFINE_VTABLE_PTR_HELPER_CTOR(ASettingUpInputsGameModeBase);
	struct Z_CompiledInDeferFile_FID_SettingUpInputs_Source_SettingUpInputs_SettingUpInputsGameModeBase_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_SettingUpInputs_Source_SettingUpInputs_SettingUpInputsGameModeBase_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_ASettingUpInputsGameModeBase, ASettingUpInputsGameModeBase::StaticClass, TEXT("ASettingUpInputsGameModeBase"), &Z_Registration_Info_UClass_ASettingUpInputsGameModeBase, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ASettingUpInputsGameModeBase), 2757002536U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_SettingUpInputs_Source_SettingUpInputs_SettingUpInputsGameModeBase_h_1559497633(TEXT("/Script/SettingUpInputs"),
		Z_CompiledInDeferFile_FID_SettingUpInputs_Source_SettingUpInputs_SettingUpInputsGameModeBase_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_SettingUpInputs_Source_SettingUpInputs_SettingUpInputsGameModeBase_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
