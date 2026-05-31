// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "JuegoNave/FabricaEnemigos.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeFabricaEnemigos() {}
// Cross Module References
	JUEGONAVE_API UEnum* Z_Construct_UEnum_JuegoNave_ETipoEnemigo();
	UPackage* Z_Construct_UPackage__Script_JuegoNave();
	JUEGONAVE_API UClass* Z_Construct_UClass_UFabricaEnemigos_NoRegister();
	JUEGONAVE_API UClass* Z_Construct_UClass_UFabricaEnemigos();
	COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
// End Cross Module References
	static UEnum* ETipoEnemigo_StaticEnum()
	{
		static UEnum* Singleton = nullptr;
		if (!Singleton)
		{
			Singleton = GetStaticEnum(Z_Construct_UEnum_JuegoNave_ETipoEnemigo, Z_Construct_UPackage__Script_JuegoNave(), TEXT("ETipoEnemigo"));
		}
		return Singleton;
	}
	template<> JUEGONAVE_API UEnum* StaticEnum<ETipoEnemigo>()
	{
		return ETipoEnemigo_StaticEnum();
	}
	static FCompiledInDeferEnum Z_CompiledInDeferEnum_UEnum_ETipoEnemigo(ETipoEnemigo_StaticEnum, TEXT("/Script/JuegoNave"), TEXT("ETipoEnemigo"), false, nullptr, nullptr);
	uint32 Get_Z_Construct_UEnum_JuegoNave_ETipoEnemigo_Hash() { return 502991581U; }
	UEnum* Z_Construct_UEnum_JuegoNave_ETipoEnemigo()
	{
#if WITH_HOT_RELOAD
		UPackage* Outer = Z_Construct_UPackage__Script_JuegoNave();
		static UEnum* ReturnEnum = FindExistingEnumIfHotReloadOrDynamic(Outer, TEXT("ETipoEnemigo"), 0, Get_Z_Construct_UEnum_JuegoNave_ETipoEnemigo_Hash(), false);
#else
		static UEnum* ReturnEnum = nullptr;
#endif // WITH_HOT_RELOAD
		if (!ReturnEnum)
		{
			static const UE4CodeGen_Private::FEnumeratorParam Enumerators[] = {
				{ "ETipoEnemigo::atacante", (int64)ETipoEnemigo::atacante },
				{ "ETipoEnemigo::escudo", (int64)ETipoEnemigo::escudo },
				{ "ETipoEnemigo::bloqueador", (int64)ETipoEnemigo::bloqueador },
				{ "ETipoEnemigo::explosivo", (int64)ETipoEnemigo::explosivo },
				{ "ETipoEnemigo::laser", (int64)ETipoEnemigo::laser },
				{ "ETipoEnemigo::jefeFinal", (int64)ETipoEnemigo::jefeFinal },
				{ "ETipoEnemigo::rapido", (int64)ETipoEnemigo::rapido },
			};
#if WITH_METADATA
			const UE4CodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
				{ "atacante.Comment", "/**\n * \n */" },
				{ "atacante.DisplayName", "Atacante" },
				{ "atacante.Name", "ETipoEnemigo::atacante" },
				{ "bloqueador.Comment", "/**\n * \n */" },
				{ "bloqueador.DisplayName", "Bloqueador" },
				{ "bloqueador.Name", "ETipoEnemigo::bloqueador" },
				{ "BlueprintType", "true" },
				{ "Comment", "/**\n * \n */" },
				{ "escudo.Comment", "/**\n * \n */" },
				{ "escudo.DisplayName", "Escudo" },
				{ "escudo.Name", "ETipoEnemigo::escudo" },
				{ "explosivo.Comment", "/**\n * \n */" },
				{ "explosivo.DisplayName", "Explosivo" },
				{ "explosivo.Name", "ETipoEnemigo::explosivo" },
				{ "jefeFinal.Comment", "/**\n * \n */" },
				{ "jefeFinal.DisplayName", "JefeFinal" },
				{ "jefeFinal.Name", "ETipoEnemigo::jefeFinal" },
				{ "laser.Comment", "/**\n * \n */" },
				{ "laser.DisplayName", "Laser" },
				{ "laser.Name", "ETipoEnemigo::laser" },
				{ "ModuleRelativePath", "FabricaEnemigos.h" },
				{ "rapido.Comment", "/**\n * \n */" },
				{ "rapido.DisplayName", "Rapido" },
				{ "rapido.Name", "ETipoEnemigo::rapido" },
			};
#endif
			static const UE4CodeGen_Private::FEnumParams EnumParams = {
				(UObject*(*)())Z_Construct_UPackage__Script_JuegoNave,
				nullptr,
				"ETipoEnemigo",
				"ETipoEnemigo",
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
	void UFabricaEnemigos::StaticRegisterNativesUFabricaEnemigos()
	{
	}
	UClass* Z_Construct_UClass_UFabricaEnemigos_NoRegister()
	{
		return UFabricaEnemigos::StaticClass();
	}
	struct Z_Construct_UClass_UFabricaEnemigos_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UFabricaEnemigos_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UObject,
		(UObject* (*)())Z_Construct_UPackage__Script_JuegoNave,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UFabricaEnemigos_Statics::Class_MetaDataParams[] = {
		{ "IncludePath", "FabricaEnemigos.h" },
		{ "ModuleRelativePath", "FabricaEnemigos.h" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_UFabricaEnemigos_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UFabricaEnemigos>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_UFabricaEnemigos_Statics::ClassParams = {
		&UFabricaEnemigos::StaticClass,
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
		METADATA_PARAMS(Z_Construct_UClass_UFabricaEnemigos_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_UFabricaEnemigos_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_UFabricaEnemigos()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_UFabricaEnemigos_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(UFabricaEnemigos, 4048285606);
	template<> JUEGONAVE_API UClass* StaticClass<UFabricaEnemigos>()
	{
		return UFabricaEnemigos::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_UFabricaEnemigos(Z_Construct_UClass_UFabricaEnemigos, &UFabricaEnemigos::StaticClass, TEXT("/Script/JuegoNave"), TEXT("UFabricaEnemigos"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(UFabricaEnemigos);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
