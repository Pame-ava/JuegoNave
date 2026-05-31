// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "JuegoNave/JuegoNaveGameMode.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeJuegoNaveGameMode() {}
// Cross Module References
	JUEGONAVE_API UClass* Z_Construct_UClass_AJuegoNaveGameMode_NoRegister();
	JUEGONAVE_API UClass* Z_Construct_UClass_AJuegoNaveGameMode();
	ENGINE_API UClass* Z_Construct_UClass_AGameModeBase();
	UPackage* Z_Construct_UPackage__Script_JuegoNave();
// End Cross Module References
	void AJuegoNaveGameMode::StaticRegisterNativesAJuegoNaveGameMode()
	{
	}
	UClass* Z_Construct_UClass_AJuegoNaveGameMode_NoRegister()
	{
		return AJuegoNaveGameMode::StaticClass();
	}
	struct Z_Construct_UClass_AJuegoNaveGameMode_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_AJuegoNaveGameMode_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AGameModeBase,
		(UObject* (*)())Z_Construct_UPackage__Script_JuegoNave,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AJuegoNaveGameMode_Statics::Class_MetaDataParams[] = {
		{ "HideCategories", "Info Rendering MovementReplication Replication Actor Input Movement Collision Rendering Utilities|Transformation" },
		{ "IncludePath", "JuegoNaveGameMode.h" },
		{ "ModuleRelativePath", "JuegoNaveGameMode.h" },
		{ "ShowCategories", "Input|MouseInput Input|TouchInput" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_AJuegoNaveGameMode_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AJuegoNaveGameMode>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_AJuegoNaveGameMode_Statics::ClassParams = {
		&AJuegoNaveGameMode::StaticClass,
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
		0x008802ACu,
		METADATA_PARAMS(Z_Construct_UClass_AJuegoNaveGameMode_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_AJuegoNaveGameMode_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_AJuegoNaveGameMode()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_AJuegoNaveGameMode_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(AJuegoNaveGameMode, 301877229);
	template<> JUEGONAVE_API UClass* StaticClass<AJuegoNaveGameMode>()
	{
		return AJuegoNaveGameMode::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_AJuegoNaveGameMode(Z_Construct_UClass_AJuegoNaveGameMode, &AJuegoNaveGameMode::StaticClass, TEXT("/Script/JuegoNave"), TEXT("AJuegoNaveGameMode"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(AJuegoNaveGameMode);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
