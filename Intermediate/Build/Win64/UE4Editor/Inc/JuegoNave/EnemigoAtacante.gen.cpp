// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "JuegoNave/EnemigoAtacante.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeEnemigoAtacante() {}
// Cross Module References
	JUEGONAVE_API UClass* Z_Construct_UClass_AEnemigoAtacante_NoRegister();
	JUEGONAVE_API UClass* Z_Construct_UClass_AEnemigoAtacante();
	JUEGONAVE_API UClass* Z_Construct_UClass_AEnemigo();
	UPackage* Z_Construct_UPackage__Script_JuegoNave();
// End Cross Module References
	void AEnemigoAtacante::StaticRegisterNativesAEnemigoAtacante()
	{
	}
	UClass* Z_Construct_UClass_AEnemigoAtacante_NoRegister()
	{
		return AEnemigoAtacante::StaticClass();
	}
	struct Z_Construct_UClass_AEnemigoAtacante_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_AEnemigoAtacante_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AEnemigo,
		(UObject* (*)())Z_Construct_UPackage__Script_JuegoNave,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AEnemigoAtacante_Statics::Class_MetaDataParams[] = {
		{ "Comment", "/**\n * \n */" },
		{ "IncludePath", "EnemigoAtacante.h" },
		{ "ModuleRelativePath", "EnemigoAtacante.h" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_AEnemigoAtacante_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AEnemigoAtacante>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_AEnemigoAtacante_Statics::ClassParams = {
		&AEnemigoAtacante::StaticClass,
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
		METADATA_PARAMS(Z_Construct_UClass_AEnemigoAtacante_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_AEnemigoAtacante_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_AEnemigoAtacante()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_AEnemigoAtacante_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(AEnemigoAtacante, 583505388);
	template<> JUEGONAVE_API UClass* StaticClass<AEnemigoAtacante>()
	{
		return AEnemigoAtacante::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_AEnemigoAtacante(Z_Construct_UClass_AEnemigoAtacante, &AEnemigoAtacante::StaticClass, TEXT("/Script/JuegoNave"), TEXT("AEnemigoAtacante"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(AEnemigoAtacante);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
