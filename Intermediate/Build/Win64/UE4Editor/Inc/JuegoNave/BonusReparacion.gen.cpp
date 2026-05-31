// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "JuegoNave/BonusReparacion.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeBonusReparacion() {}
// Cross Module References
	JUEGONAVE_API UClass* Z_Construct_UClass_ABonusReparacion_NoRegister();
	JUEGONAVE_API UClass* Z_Construct_UClass_ABonusReparacion();
	JUEGONAVE_API UClass* Z_Construct_UClass_ABonus();
	UPackage* Z_Construct_UPackage__Script_JuegoNave();
// End Cross Module References
	void ABonusReparacion::StaticRegisterNativesABonusReparacion()
	{
	}
	UClass* Z_Construct_UClass_ABonusReparacion_NoRegister()
	{
		return ABonusReparacion::StaticClass();
	}
	struct Z_Construct_UClass_ABonusReparacion_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_ABonusReparacion_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_ABonus,
		(UObject* (*)())Z_Construct_UPackage__Script_JuegoNave,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ABonusReparacion_Statics::Class_MetaDataParams[] = {
		{ "IncludePath", "BonusReparacion.h" },
		{ "ModuleRelativePath", "BonusReparacion.h" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_ABonusReparacion_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ABonusReparacion>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_ABonusReparacion_Statics::ClassParams = {
		&ABonusReparacion::StaticClass,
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
		METADATA_PARAMS(Z_Construct_UClass_ABonusReparacion_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_ABonusReparacion_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_ABonusReparacion()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_ABonusReparacion_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(ABonusReparacion, 2612472445);
	template<> JUEGONAVE_API UClass* StaticClass<ABonusReparacion>()
	{
		return ABonusReparacion::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_ABonusReparacion(Z_Construct_UClass_ABonusReparacion, &ABonusReparacion::StaticClass, TEXT("/Script/JuegoNave"), TEXT("ABonusReparacion"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(ABonusReparacion);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
