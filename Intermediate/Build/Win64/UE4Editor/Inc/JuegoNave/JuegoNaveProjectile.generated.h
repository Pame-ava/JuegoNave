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
struct FVector;
struct FHitResult;
#ifdef JUEGONAVE_JuegoNaveProjectile_generated_h
#error "JuegoNaveProjectile.generated.h already included, missing '#pragma once' in JuegoNaveProjectile.h"
#endif
#define JUEGONAVE_JuegoNaveProjectile_generated_h

#define JuegoNave_Source_JuegoNave_JuegoNaveProjectile_h_15_SPARSE_DATA
#define JuegoNave_Source_JuegoNave_JuegoNaveProjectile_h_15_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execOnHit);


#define JuegoNave_Source_JuegoNave_JuegoNaveProjectile_h_15_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execOnHit);


#define JuegoNave_Source_JuegoNave_JuegoNaveProjectile_h_15_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesAJuegoNaveProjectile(); \
	friend struct Z_Construct_UClass_AJuegoNaveProjectile_Statics; \
public: \
	DECLARE_CLASS(AJuegoNaveProjectile, AActor, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/JuegoNave"), NO_API) \
	DECLARE_SERIALIZER(AJuegoNaveProjectile) \
	static const TCHAR* StaticConfigName() {return TEXT("Game");} \



#define JuegoNave_Source_JuegoNave_JuegoNaveProjectile_h_15_INCLASS \
private: \
	static void StaticRegisterNativesAJuegoNaveProjectile(); \
	friend struct Z_Construct_UClass_AJuegoNaveProjectile_Statics; \
public: \
	DECLARE_CLASS(AJuegoNaveProjectile, AActor, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/JuegoNave"), NO_API) \
	DECLARE_SERIALIZER(AJuegoNaveProjectile) \
	static const TCHAR* StaticConfigName() {return TEXT("Game");} \



#define JuegoNave_Source_JuegoNave_JuegoNaveProjectile_h_15_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API AJuegoNaveProjectile(const FObjectInitializer& ObjectInitializer); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(AJuegoNaveProjectile) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, AJuegoNaveProjectile); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(AJuegoNaveProjectile); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API AJuegoNaveProjectile(AJuegoNaveProjectile&&); \
	NO_API AJuegoNaveProjectile(const AJuegoNaveProjectile&); \
public:


#define JuegoNave_Source_JuegoNave_JuegoNaveProjectile_h_15_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API AJuegoNaveProjectile(AJuegoNaveProjectile&&); \
	NO_API AJuegoNaveProjectile(const AJuegoNaveProjectile&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, AJuegoNaveProjectile); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(AJuegoNaveProjectile); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(AJuegoNaveProjectile)


#define JuegoNave_Source_JuegoNave_JuegoNaveProjectile_h_15_PRIVATE_PROPERTY_OFFSET \
	FORCEINLINE static uint32 __PPO__ProjectileMesh() { return STRUCT_OFFSET(AJuegoNaveProjectile, ProjectileMesh); } \
	FORCEINLINE static uint32 __PPO__ProjectileMovement() { return STRUCT_OFFSET(AJuegoNaveProjectile, ProjectileMovement); }


#define JuegoNave_Source_JuegoNave_JuegoNaveProjectile_h_12_PROLOG
#define JuegoNave_Source_JuegoNave_JuegoNaveProjectile_h_15_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	JuegoNave_Source_JuegoNave_JuegoNaveProjectile_h_15_PRIVATE_PROPERTY_OFFSET \
	JuegoNave_Source_JuegoNave_JuegoNaveProjectile_h_15_SPARSE_DATA \
	JuegoNave_Source_JuegoNave_JuegoNaveProjectile_h_15_RPC_WRAPPERS \
	JuegoNave_Source_JuegoNave_JuegoNaveProjectile_h_15_INCLASS \
	JuegoNave_Source_JuegoNave_JuegoNaveProjectile_h_15_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define JuegoNave_Source_JuegoNave_JuegoNaveProjectile_h_15_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	JuegoNave_Source_JuegoNave_JuegoNaveProjectile_h_15_PRIVATE_PROPERTY_OFFSET \
	JuegoNave_Source_JuegoNave_JuegoNaveProjectile_h_15_SPARSE_DATA \
	JuegoNave_Source_JuegoNave_JuegoNaveProjectile_h_15_RPC_WRAPPERS_NO_PURE_DECLS \
	JuegoNave_Source_JuegoNave_JuegoNaveProjectile_h_15_INCLASS_NO_PURE_DECLS \
	JuegoNave_Source_JuegoNave_JuegoNaveProjectile_h_15_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> JUEGONAVE_API UClass* StaticClass<class AJuegoNaveProjectile>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID JuegoNave_Source_JuegoNave_JuegoNaveProjectile_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
