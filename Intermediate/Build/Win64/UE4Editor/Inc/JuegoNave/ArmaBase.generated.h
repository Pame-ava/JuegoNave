// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef JUEGONAVE_ArmaBase_generated_h
#error "ArmaBase.generated.h already included, missing '#pragma once' in ArmaBase.h"
#endif
#define JUEGONAVE_ArmaBase_generated_h

#define JuegoNave_Source_JuegoNave_ArmaBase_h_13_SPARSE_DATA
#define JuegoNave_Source_JuegoNave_ArmaBase_h_13_RPC_WRAPPERS
#define JuegoNave_Source_JuegoNave_ArmaBase_h_13_RPC_WRAPPERS_NO_PURE_DECLS
#define JuegoNave_Source_JuegoNave_ArmaBase_h_13_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesAArmaBase(); \
	friend struct Z_Construct_UClass_AArmaBase_Statics; \
public: \
	DECLARE_CLASS(AArmaBase, AActor, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/JuegoNave"), NO_API) \
	DECLARE_SERIALIZER(AArmaBase) \
	virtual UObject* _getUObject() const override { return const_cast<AArmaBase*>(this); }


#define JuegoNave_Source_JuegoNave_ArmaBase_h_13_INCLASS \
private: \
	static void StaticRegisterNativesAArmaBase(); \
	friend struct Z_Construct_UClass_AArmaBase_Statics; \
public: \
	DECLARE_CLASS(AArmaBase, AActor, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/JuegoNave"), NO_API) \
	DECLARE_SERIALIZER(AArmaBase) \
	virtual UObject* _getUObject() const override { return const_cast<AArmaBase*>(this); }


#define JuegoNave_Source_JuegoNave_ArmaBase_h_13_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API AArmaBase(const FObjectInitializer& ObjectInitializer); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(AArmaBase) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, AArmaBase); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(AArmaBase); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API AArmaBase(AArmaBase&&); \
	NO_API AArmaBase(const AArmaBase&); \
public:


#define JuegoNave_Source_JuegoNave_ArmaBase_h_13_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API AArmaBase(AArmaBase&&); \
	NO_API AArmaBase(const AArmaBase&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, AArmaBase); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(AArmaBase); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(AArmaBase)


#define JuegoNave_Source_JuegoNave_ArmaBase_h_13_PRIVATE_PROPERTY_OFFSET
#define JuegoNave_Source_JuegoNave_ArmaBase_h_10_PROLOG
#define JuegoNave_Source_JuegoNave_ArmaBase_h_13_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	JuegoNave_Source_JuegoNave_ArmaBase_h_13_PRIVATE_PROPERTY_OFFSET \
	JuegoNave_Source_JuegoNave_ArmaBase_h_13_SPARSE_DATA \
	JuegoNave_Source_JuegoNave_ArmaBase_h_13_RPC_WRAPPERS \
	JuegoNave_Source_JuegoNave_ArmaBase_h_13_INCLASS \
	JuegoNave_Source_JuegoNave_ArmaBase_h_13_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define JuegoNave_Source_JuegoNave_ArmaBase_h_13_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	JuegoNave_Source_JuegoNave_ArmaBase_h_13_PRIVATE_PROPERTY_OFFSET \
	JuegoNave_Source_JuegoNave_ArmaBase_h_13_SPARSE_DATA \
	JuegoNave_Source_JuegoNave_ArmaBase_h_13_RPC_WRAPPERS_NO_PURE_DECLS \
	JuegoNave_Source_JuegoNave_ArmaBase_h_13_INCLASS_NO_PURE_DECLS \
	JuegoNave_Source_JuegoNave_ArmaBase_h_13_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> JUEGONAVE_API UClass* StaticClass<class AArmaBase>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID JuegoNave_Source_JuegoNave_ArmaBase_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
