// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "JuegoNave/FabricaMeteoritos.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeFabricaMeteoritos() {}
// Cross Module References
	JUEGONAVE_API UEnum* Z_Construct_UEnum_JuegoNave_ETipoMeteorito();
	UPackage* Z_Construct_UPackage__Script_JuegoNave();
	JUEGONAVE_API UClass* Z_Construct_UClass_UFabricaMeteoritos_NoRegister();
	JUEGONAVE_API UClass* Z_Construct_UClass_UFabricaMeteoritos();
	COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
// End Cross Module References
	static UEnum* ETipoMeteorito_StaticEnum()
	{
		static UEnum* Singleton = nullptr;
		if (!Singleton)
		{
			Singleton = GetStaticEnum(Z_Construct_UEnum_JuegoNave_ETipoMeteorito, Z_Construct_UPackage__Script_JuegoNave(), TEXT("ETipoMeteorito"));
		}
		return Singleton;
	}
	template<> JUEGONAVE_API UEnum* StaticEnum<ETipoMeteorito>()
	{
		return ETipoMeteorito_StaticEnum();
	}
	static FCompiledInDeferEnum Z_CompiledInDeferEnum_UEnum_ETipoMeteorito(ETipoMeteorito_StaticEnum, TEXT("/Script/JuegoNave"), TEXT("ETipoMeteorito"), false, nullptr, nullptr);
	uint32 Get_Z_Construct_UEnum_JuegoNave_ETipoMeteorito_Hash() { return 4090520887U; }
	UEnum* Z_Construct_UEnum_JuegoNave_ETipoMeteorito()
	{
#if WITH_HOT_RELOAD
		UPackage* Outer = Z_Construct_UPackage__Script_JuegoNave();
		static UEnum* ReturnEnum = FindExistingEnumIfHotReloadOrDynamic(Outer, TEXT("ETipoMeteorito"), 0, Get_Z_Construct_UEnum_JuegoNave_ETipoMeteorito_Hash(), false);
#else
		static UEnum* ReturnEnum = nullptr;
#endif // WITH_HOT_RELOAD
		if (!ReturnEnum)
		{
			static const UE4CodeGen_Private::FEnumeratorParam Enumerators[] = {
				{ "ETipoMeteorito::Movil", (int64)ETipoMeteorito::Movil },
				{ "ETipoMeteorito::Fantasma", (int64)ETipoMeteorito::Fantasma },
				{ "ETipoMeteorito::Destructible", (int64)ETipoMeteorito::Destructible },
			};
#if WITH_METADATA
			const UE4CodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
				{ "BlueprintType", "true" },
				{ "Comment", "/**\n * \n */" },
				{ "Destructible.Comment", "/**\n * \n */" },
				{ "Destructible.DisplayName", "Destructible" },
				{ "Destructible.Name", "ETipoMeteorito::Destructible" },
				{ "Fantasma.Comment", "/**\n * \n */" },
				{ "Fantasma.DisplayName", "Fantasma" },
				{ "Fantasma.Name", "ETipoMeteorito::Fantasma" },
				{ "ModuleRelativePath", "FabricaMeteoritos.h" },
				{ "Movil.Comment", "/**\n * \n */" },
				{ "Movil.DisplayName", "Movil" },
				{ "Movil.Name", "ETipoMeteorito::Movil" },
			};
#endif
			static const UE4CodeGen_Private::FEnumParams EnumParams = {
				(UObject*(*)())Z_Construct_UPackage__Script_JuegoNave,
				nullptr,
				"ETipoMeteorito",
				"ETipoMeteorito",
				Enumerators,
				UE_ARRAY_COUNT(Enumerators),
				RF_Public|RF_Transient|RF_MarkAsNative,
				EEnumFlags::None,
				UE4CodeGen_Private::EDynamicType::NotDynamic,
				(uint8)UEnum::ECppForm::EnumClass,
				METADATA_PARAMS(Enum_MetaDataParams, UE_ARRAY_COUNT(Enum_MetaDataParams))
			};
			UE4CodeGen_Private::ConstructUEnum(ReturnEnum, EnumParams);
		}
		return ReturnEnum;
	}
	void UFabricaMeteoritos::StaticRegisterNativesUFabricaMeteoritos()
	{
	}
	UClass* Z_Construct_UClass_UFabricaMeteoritos_NoRegister()
	{
		return UFabricaMeteoritos::StaticClass();
	}
	struct Z_Construct_UClass_UFabricaMeteoritos_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UFabricaMeteoritos_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UObject,
		(UObject* (*)())Z_Construct_UPackage__Script_JuegoNave,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UFabricaMeteoritos_Statics::Class_MetaDataParams[] = {
		{ "IncludePath", "FabricaMeteoritos.h" },
		{ "ModuleRelativePath", "FabricaMeteoritos.h" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_UFabricaMeteoritos_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UFabricaMeteoritos>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_UFabricaMeteoritos_Statics::ClassParams = {
		&UFabricaMeteoritos::StaticClass,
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
		0x001000A0u,
		METADATA_PARAMS(Z_Construct_UClass_UFabricaMeteoritos_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_UFabricaMeteoritos_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_UFabricaMeteoritos()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_UFabricaMeteoritos_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(UFabricaMeteoritos, 3773250909);
	template<> JUEGONAVE_API UClass* StaticClass<UFabricaMeteoritos>()
	{
		return UFabricaMeteoritos::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_UFabricaMeteoritos(Z_Construct_UClass_UFabricaMeteoritos, &UFabricaMeteoritos::StaticClass, TEXT("/Script/JuegoNave"), TEXT("UFabricaMeteoritos"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(UFabricaMeteoritos);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
