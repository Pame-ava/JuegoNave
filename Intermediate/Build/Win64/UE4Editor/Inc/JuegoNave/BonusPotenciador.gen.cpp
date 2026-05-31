// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "JuegoNave/BonusPotenciador.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeBonusPotenciador() {}
// Cross Module References
	JUEGONAVE_API UClass* Z_Construct_UClass_ABonusPotenciador_NoRegister();
	JUEGONAVE_API UClass* Z_Construct_UClass_ABonusPotenciador();
	JUEGONAVE_API UClass* Z_Construct_UClass_ABonus();
	UPackage* Z_Construct_UPackage__Script_JuegoNave();
// End Cross Module References
	void ABonusPotenciador::StaticRegisterNativesABonusPotenciador()
	{
	}
	UClass* Z_Construct_UClass_ABonusPotenciador_NoRegister()
	{
		return ABonusPotenciador::StaticClass();
	}
	struct Z_Construct_UClass_ABonusPotenciador_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_ABonusPotenciador_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_ABonus,
		(UObject* (*)())Z_Construct_UPackage__Script_JuegoNave,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ABonusPotenciador_Statics::Class_MetaDataParams[] = {
		{ "IncludePath", "BonusPotenciador.h" },
		{ "ModuleRelativePath", "BonusPotenciador.h" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_ABonusPotenciador_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ABonusPotenciador>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_ABonusPotenciador_Statics::ClassParams = {
		&ABonusPotenciador::StaticClass,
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
		METADATA_PARAMS(Z_Construct_UClass_ABonusPotenciador_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_ABonusPotenciador_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_ABonusPotenciador()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_ABonusPotenciador_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(ABonusPotenciador, 54226800);
	template<> JUEGONAVE_API UClass* StaticClass<ABonusPotenciador>()
	{
		return ABonusPotenciador::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_ABonusPotenciador(Z_Construct_UClass_ABonusPotenciador, &ABonusPotenciador::StaticClass, TEXT("/Script/JuegoNave"), TEXT("ABonusPotenciador"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(ABonusPotenciador);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
