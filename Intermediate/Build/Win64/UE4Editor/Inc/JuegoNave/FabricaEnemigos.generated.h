// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef JUEGONAVE_FabricaEnemigos_generated_h
#error "FabricaEnemigos.generated.h already included, missing '#pragma once' in FabricaEnemigos.h"
#endif
#define JUEGONAVE_FabricaEnemigos_generated_h

#define JuegoNave_Source_JuegoNave_FabricaEnemigos_h_35_SPARSE_DATA
#define JuegoNave_Source_JuegoNave_FabricaEnemigos_h_35_RPC_WRAPPERS
#define JuegoNave_Source_JuegoNave_FabricaEnemigos_h_35_RPC_WRAPPERS_NO_PURE_DECLS
#define JuegoNave_Source_JuegoNave_FabricaEnemigos_h_35_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUFabricaEnemigos(); \
	friend struct Z_Construct_UClass_UFabricaEnemigos_Statics; \
public: \
	DECLARE_CLASS(UFabricaEnemigos, UObject, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/JuegoNave"), NO_API) \
	DECLARE_SERIALIZER(UFabricaEnemigos)


#define JuegoNave_Source_JuegoNave_FabricaEnemigos_h_35_INCLASS \
private: \
	static void StaticRegisterNativesUFabricaEnemigos(); \
	friend struct Z_Construct_UClass_UFabricaEnemigos_Statics; \
public: \
	DECLARE_CLASS(UFabricaEnemigos, UObject, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/JuegoNave"), NO_API) \
	DECLARE_SERIALIZER(UFabricaEnemigos)


#define JuegoNave_Source_JuegoNave_FabricaEnemigos_h_35_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UFabricaEnemigos(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UFabricaEnemigos) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UFabricaEnemigos); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UFabricaEnemigos); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UFabricaEnemigos(UFabricaEnemigos&&); \
	NO_API UFabricaEnemigos(const UFabricaEnemigos&); \
public:


#define JuegoNave_Source_JuegoNave_FabricaEnemigos_h_35_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UFabricaEnemigos(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UFabricaEnemigos(UFabricaEnemigos&&); \
	NO_API UFabricaEnemigos(const UFabricaEnemigos&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UFabricaEnemigos); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UFabricaEnemigos); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UFabricaEnemigos)


#define JuegoNave_Source_JuegoNave_FabricaEnemigos_h_35_PRIVATE_PROPERTY_OFFSET
#define JuegoNave_Source_JuegoNave_FabricaEnemigos_h_32_PROLOG
#define JuegoNave_Source_JuegoNave_FabricaEnemigos_h_35_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	JuegoNave_Source_JuegoNave_FabricaEnemigos_h_35_PRIVATE_PROPERTY_OFFSET \
	JuegoNave_Source_JuegoNave_FabricaEnemigos_h_35_SPARSE_DATA \
	JuegoNave_Source_JuegoNave_FabricaEnemigos_h_35_RPC_WRAPPERS \
	JuegoNave_Source_JuegoNave_FabricaEnemigos_h_35_INCLASS \
	JuegoNave_Source_JuegoNave_FabricaEnemigos_h_35_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define JuegoNave_Source_JuegoNave_FabricaEnemigos_h_35_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	JuegoNave_Source_JuegoNave_FabricaEnemigos_h_35_PRIVATE_PROPERTY_OFFSET \
	JuegoNave_Source_JuegoNave_FabricaEnemigos_h_35_SPARSE_DATA \
	JuegoNave_Source_JuegoNave_FabricaEnemigos_h_35_RPC_WRAPPERS_NO_PURE_DECLS \
	JuegoNave_Source_JuegoNave_FabricaEnemigos_h_35_INCLASS_NO_PURE_DECLS \
	JuegoNave_Source_JuegoNave_FabricaEnemigos_h_35_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> JUEGONAVE_API UClass* StaticClass<class UFabricaEnemigos>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID JuegoNave_Source_JuegoNave_FabricaEnemigos_h


#define FOREACH_ENUM_ETIPOENEMIGO(op) \
	op(ETipoEnemigo::atacante) \
	op(ETipoEnemigo::escudo) \
	op(ETipoEnemigo::bloqueador) \
	op(ETipoEnemigo::explosivo) \
	op(ETipoEnemigo::laser) \
	op(ETipoEnemigo::jefeFinal) \
	op(ETipoEnemigo::rapido) 

enum class ETipoEnemigo : uint8;
template<> JUEGONAVE_API UEnum* StaticEnum<ETipoEnemigo>();

PRAGMA_ENABLE_DEPRECATION_WARNINGS
