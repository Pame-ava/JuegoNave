// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "JuegoNave/NivelBuilder.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeNivelBuilder() {}
// Cross Module References
	JUEGONAVE_API UClass* Z_Construct_UClass_UNivelBuilder_NoRegister();
	JUEGONAVE_API UClass* Z_Construct_UClass_UNivelBuilder();
	COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
	UPackage* Z_Construct_UPackage__Script_JuegoNave();
	ENGINE_API UClass* Z_Construct_UClass_UWorld_NoRegister();
// End Cross Module References
	DEFINE_FUNCTION(UNivelBuilder::execConstruirNivel)
	{
		P_GET_OBJECT(UWorld,Z_Param_World);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->ConstruirNivel(Z_Param_World);
		P_NATIVE_END;
	}
	void UNivelBuilder::StaticRegisterNativesUNivelBuilder()
	{
		UClass* Class = UNivelBuilder::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "ConstruirNivel", &UNivelBuilder::execConstruirNivel },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_UNivelBuilder_ConstruirNivel_Statics
	{
		struct NivelBuilder_eventConstruirNivel_Parms
		{
			UWorld* World;
		};
		static const UE4CodeGen_Private::FObjectPropertyParams NewProp_World;
		static const UE4CodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UE4CodeGen_Private::FFunctionParams FuncParams;
	};
	const UE4CodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UNivelBuilder_ConstruirNivel_Statics::NewProp_World = { "World", nullptr, (EPropertyFlags)0x0010000000000080, UE4CodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(NivelBuilder_eventConstruirNivel_Parms, World), Z_Construct_UClass_UWorld_NoRegister, METADATA_PARAMS(nullptr, 0) };
	const UE4CodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UNivelBuilder_ConstruirNivel_Statics::PropPointers[] = {
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UNivelBuilder_ConstruirNivel_Statics::NewProp_World,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UNivelBuilder_ConstruirNivel_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "NivelBuilder.h" },
	};
#endif
	const UE4CodeGen_Private::FFunctionParams Z_Construct_UFunction_UNivelBuilder_ConstruirNivel_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UNivelBuilder, nullptr, "ConstruirNivel", nullptr, nullptr, sizeof(NivelBuilder_eventConstruirNivel_Parms), Z_Construct_UFunction_UNivelBuilder_ConstruirNivel_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UNivelBuilder_ConstruirNivel_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UNivelBuilder_ConstruirNivel_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UNivelBuilder_ConstruirNivel_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UNivelBuilder_ConstruirNivel()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UE4CodeGen_Private::ConstructUFunction(ReturnFunction, Z_Construct_UFunction_UNivelBuilder_ConstruirNivel_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	UClass* Z_Construct_UClass_UNivelBuilder_NoRegister()
	{
		return UNivelBuilder::StaticClass();
	}
	struct Z_Construct_UClass_UNivelBuilder_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UNivelBuilder_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UObject,
		(UObject* (*)())Z_Construct_UPackage__Script_JuegoNave,
	};
	const FClassFunctionLinkInfo Z_Construct_UClass_UNivelBuilder_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_UNivelBuilder_ConstruirNivel, "ConstruirNivel" }, // 895008594
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UNivelBuilder_Statics::Class_MetaDataParams[] = {
		{ "Comment", "/**\n * \n */" },
		{ "IncludePath", "NivelBuilder.h" },
		{ "ModuleRelativePath", "NivelBuilder.h" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_UNivelBuilder_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UNivelBuilder>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_UNivelBuilder_Statics::ClassParams = {
		&UNivelBuilder::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		FuncInfo,
		nullptr,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		UE_ARRAY_COUNT(FuncInfo),
		0,
		0,
		0x001000A0u,
		METADATA_PARAMS(Z_Construct_UClass_UNivelBuilder_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_UNivelBuilder_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_UNivelBuilder()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_UNivelBuilder_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(UNivelBuilder, 2852429617);
	template<> JUEGONAVE_API UClass* StaticClass<UNivelBuilder>()
	{
		return UNivelBuilder::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_UNivelBuilder(Z_Construct_UClass_UNivelBuilder, &UNivelBuilder::StaticClass, TEXT("/Script/JuegoNave"), TEXT("UNivelBuilder"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(UNivelBuilder);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
