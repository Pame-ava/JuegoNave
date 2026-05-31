// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef JUEGONAVE_FabricaMeteoritos_generated_h
#error "FabricaMeteoritos.generated.h already included, missing '#pragma once' in FabricaMeteoritos.h"
#endif
#define JUEGONAVE_FabricaMeteoritos_generated_h

#define JuegoNave_Source_JuegoNave_FabricaMeteoritos_h_27_SPARSE_DATA
#define JuegoNave_Source_JuegoNave_FabricaMeteoritos_h_27_RPC_WRAPPERS
#define JuegoNave_Source_JuegoNave_FabricaMeteoritos_h_27_RPC_WRAPPERS_NO_PURE_DECLS
#define JuegoNave_Source_JuegoNave_FabricaMeteoritos_h_27_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUFabricaMeteoritos(); \
	friend struct Z_Construct_UClass_UFabricaMeteoritos_Statics; \
public: \
	DECLARE_CLASS(UFabricaMeteoritos, UObject, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/JuegoNave"), NO_API) \
	DECLARE_SERIALIZER(UFabricaMeteoritos)


#define JuegoNave_Source_JuegoNave_FabricaMeteoritos_h_27_INCLASS \
private: \
	static void StaticRegisterNativesUFabricaMeteoritos(); \
	friend struct Z_Construct_UClass_UFabricaMeteoritos_Statics; \
public: \
	DECLARE_CLASS(UFabricaMeteoritos, UObject, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/JuegoNave"), NO_API) \
	DECLARE_SERIALIZER(UFabricaMeteoritos)


#define JuegoNave_Source_JuegoNave_FabricaMeteoritos_h_27_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UFabricaMeteoritos(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UFabricaMeteoritos) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UFabricaMeteoritos); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UFabricaMeteoritos); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UFabricaMeteoritos(UFabricaMeteoritos&&); \
	NO_API UFabricaMeteoritos(const UFabricaMeteoritos&); \
public:


#define JuegoNave_Source_JuegoNave_FabricaMeteoritos_h_27_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UFabricaMeteoritos(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UFabricaMeteoritos(UFabricaMeteoritos&&); \
	NO_API UFabricaMeteoritos(const UFabricaMeteoritos&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UFabricaMeteoritos); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UFabricaMeteoritos); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UFabricaMeteoritos)


#define JuegoNave_Source_JuegoNave_FabricaMeteoritos_h_27_PRIVATE_PROPERTY_OFFSET
#define JuegoNave_Source_JuegoNave_FabricaMeteoritos_h_24_PROLOG
#define JuegoNave_Source_JuegoNave_FabricaMeteoritos_h_27_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	JuegoNave_Source_JuegoNave_FabricaMeteoritos_h_27_PRIVATE_PROPERTY_OFFSET \
	JuegoNave_Source_JuegoNave_FabricaMeteoritos_h_27_SPARSE_DATA \
	JuegoNave_Source_JuegoNave_FabricaMeteoritos_h_27_RPC_WRAPPERS \
	JuegoNave_Source_JuegoNave_FabricaMeteoritos_h_27_INCLASS \
	JuegoNave_Source_JuegoNave_FabricaMeteoritos_h_27_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define JuegoNave_Source_JuegoNave_FabricaMeteoritos_h_27_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	JuegoNave_Source_JuegoNave_FabricaMeteoritos_h_27_PRIVATE_PROPERTY_OFFSET \
	JuegoNave_Source_JuegoNave_FabricaMeteoritos_h_27_SPARSE_DATA \
	JuegoNave_Source_JuegoNave_FabricaMeteoritos_h_27_RPC_WRAPPERS_NO_PURE_DECLS \
	JuegoNave_Source_JuegoNave_FabricaMeteoritos_h_27_INCLASS_NO_PURE_DECLS \
	JuegoNave_Source_JuegoNave_FabricaMeteoritos_h_27_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> JUEGONAVE_API UClass* StaticClass<class UFabricaMeteoritos>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID JuegoNave_Source_JuegoNave_FabricaMeteoritos_h


#define FOREACH_ENUM_ETIPOMETEORITO(op) \
	op(ETipoMeteorito::Movil) \
	op(ETipoMeteorito::Fantasma) \
	op(ETipoMeteorito::Destructible) 

enum class ETipoMeteorito : uint8;
template<> JUEGONAVE_API UEnum* StaticEnum<ETipoMeteorito>();

PRAGMA_ENABLE_DEPRECATION_WARNINGS
