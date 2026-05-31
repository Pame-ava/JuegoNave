// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "JuegoNave/ArmaBase.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeArmaBase() {}
// Cross Module References
	JUEGONAVE_API UClass* Z_Construct_UClass_AArmaBase_NoRegister();
	JUEGONAVE_API UClass* Z_Construct_UClass_AArmaBase();
	ENGINE_API UClass* Z_Construct_UClass_AActor();
	UPackage* Z_Construct_UPackage__Script_JuegoNave();
	JUEGONAVE_API UClass* Z_Construct_UClass_UArma_NoRegister();
// End Cross Module References
	void AArmaBase::StaticRegisterNativesAArmaBase()
	{
	}
	UClass* Z_Construct_UClass_AArmaBase_NoRegister()
	{
		return AArmaBase::StaticClass();
	}
	struct Z_Construct_UClass_AArmaBase_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const UE4CodeGen_Private::FImplementedInterfaceParams InterfaceParams[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_AArmaBase_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AActor,
		(UObject* (*)())Z_Construct_UPackage__Script_JuegoNave,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AArmaBase_Statics::Class_MetaDataParams[] = {
		{ "IncludePath", "ArmaBase.h" },
		{ "ModuleRelativePath", "ArmaBase.h" },
	};
#endif
		const UE4CodeGen_Private::FImplementedInterfaceParams Z_Construct_UClass_AArmaBase_Statics::InterfaceParams[] = {
			{ Z_Construct_UClass_UArma_NoRegister, (int32)VTABLE_OFFSET(AArmaBase, IArma), false },
		};
	const FCppClassTypeInfoStatic Z_Construct_UClass_AArmaBase_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AArmaBase>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_AArmaBase_Statics::ClassParams = {
		&AArmaBase::StaticClass,
		"Engine",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		nullptr,
		InterfaceParams,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		0,
		UE_ARRAY_COUNT(InterfaceParams),
		0x009000A4u,
		METADATA_PARAMS(Z_Construct_UClass_AArmaBase_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_AArmaBase_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_AArmaBase()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_AArmaBase_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(AArmaBase, 3422423620);
	template<> JUEGONAVE_API UClass* StaticClass<AArmaBase>()
	{
		return AArmaBase::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_AArmaBase(Z_Construct_UClass_AArmaBase, &AArmaBase::StaticClass, TEXT("/Script/JuegoNave"), TEXT("AArmaBase"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(AArmaBase);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
