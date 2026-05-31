// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class UPrimitiveComponent;
class AActor;
struct FHitResult;
#ifdef JUEGONAVE_Bonus_generated_h
#error "Bonus.generated.h already included, missing '#pragma once' in Bonus.h"
#endif
#define JUEGONAVE_Bonus_generated_h

#define JuegoNave_Source_JuegoNave_Bonus_h_15_SPARSE_DATA
#define JuegoNave_Source_JuegoNave_Bonus_h_15_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execOnOverlapBegin);


#define JuegoNave_Source_JuegoNave_Bonus_h_15_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execOnOverlapBegin);


#define JuegoNave_Source_JuegoNave_Bonus_h_15_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesABonus(); \
	friend struct Z_Construct_UClass_ABonus_Statics; \
public: \
	DECLARE_CLASS(ABonus, AActor, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/JuegoNave"), NO_API) \
	DECLARE_SERIALIZER(ABonus) \
	virtual UObject* _getUObject() const override { return const_cast<ABonus*>(this); }


#define JuegoNave_Source_JuegoNave_Bonus_h_15_INCLASS \
private: \
	static void StaticRegisterNativesABonus(); \
	friend struct Z_Construct_UClass_ABonus_Statics; \
public: \
	DECLARE_CLASS(ABonus, AActor, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/JuegoNave"), NO_API) \
	DECLARE_SERIALIZER(ABonus) \
	virtual UObject* _getUObject() const override { return const_cast<ABonus*>(this); }


#define JuegoNave_Source_JuegoNave_Bonus_h_15_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API ABonus(const FObjectInitializer& ObjectInitializer); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(ABonus) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ABonus); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ABonus); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API ABonus(ABonus&&); \
	NO_API ABonus(const ABonus&); \
public:


#define JuegoNave_Source_JuegoNave_Bonus_h_15_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API ABonus(ABonus&&); \
	NO_API ABonus(const ABonus&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ABonus); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ABonus); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(ABonus)


#define JuegoNave_Source_JuegoNave_Bonus_h_15_PRIVATE_PROPERTY_OFFSET
#define JuegoNave_Source_JuegoNave_Bonus_h_12_PROLOG
#define JuegoNave_Source_JuegoNave_Bonus_h_15_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	JuegoNave_Source_JuegoNave_Bonus_h_15_PRIVATE_PROPERTY_OFFSET \
	JuegoNave_Source_JuegoNave_Bonus_h_15_SPARSE_DATA \
	JuegoNave_Source_JuegoNave_Bonus_h_15_RPC_WRAPPERS \
	JuegoNave_Source_JuegoNave_Bonus_h_15_INCLASS \
	JuegoNave_Source_JuegoNave_Bonus_h_15_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define JuegoNave_Source_JuegoNave_Bonus_h_15_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	JuegoNave_Source_JuegoNave_Bonus_h_15_PRIVATE_PROPERTY_OFFSET \
	JuegoNave_Source_JuegoNave_Bonus_h_15_SPARSE_DATA \
	JuegoNave_Source_JuegoNave_Bonus_h_15_RPC_WRAPPERS_NO_PURE_DECLS \
	JuegoNave_Source_JuegoNave_Bonus_h_15_INCLASS_NO_PURE_DECLS \
	JuegoNave_Source_JuegoNave_Bonus_h_15_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> JUEGONAVE_API UClass* StaticClass<class ABonus>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID JuegoNave_Source_JuegoNave_Bonus_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
