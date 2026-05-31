// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "JuegoNave/BonusI.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeBonusI() {}
// Cross Module References
	JUEGONAVE_API UClass* Z_Construct_UClass_UBonusI_NoRegister();
	JUEGONAVE_API UClass* Z_Construct_UClass_UBonusI();
	COREUOBJECT_API UClass* Z_Construct_UClass_UInterface();
	UPackage* Z_Construct_UPackage__Script_JuegoNave();
// End Cross Module References
	void UBonusI::StaticRegisterNativesUBonusI()
	{
	}
	UClass* Z_Construct_UClass_UBonusI_NoRegister()
	{
		return UBonusI::StaticClass();
	}
	struct Z_Construct_UClass_UBonusI_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UBonusI_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UInterface,
		(UObject* (*)())Z_Construct_UPackage__Script_JuegoNave,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UBonusI_Statics::Class_MetaDataParams[] = {
		{ "ModuleRelativePath", "BonusI.h" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_UBonusI_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<IBonusI>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_UBonusI_Statics::ClassParams = {
		&UBonusI::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		nullptr,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		0,
		0,
		0x000840A1u,
		METADATA_PARAMS(Z_Construct_UClass_UBonusI_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_UBonusI_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_UBonusI()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_UBonusI_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(UBonusI, 2407256669);
	template<> JUEGONAVE_API UClass* StaticClass<UBonusI>()
	{
		return UBonusI::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_UBonusI(Z_Construct_UClass_UBonusI, &UBonusI::StaticClass, TEXT("/Script/JuegoNave"), TEXT("UBonusI"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(UBonusI);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
