// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef JUEGONAVE_JuegoNavePawn_generated_h
#error "JuegoNavePawn.generated.h already included, missing '#pragma once' in JuegoNavePawn.h"
#endif
#define JUEGONAVE_JuegoNavePawn_generated_h

#define JuegoNave_Source_JuegoNave_JuegoNavePawn_h_12_SPARSE_DATA
#define JuegoNave_Source_JuegoNave_JuegoNavePawn_h_12_RPC_WRAPPERS
#define JuegoNave_Source_JuegoNave_JuegoNavePawn_h_12_RPC_WRAPPERS_NO_PURE_DECLS
#define JuegoNave_Source_JuegoNave_JuegoNavePawn_h_12_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesAJuegoNavePawn(); \
	friend struct Z_Construct_UClass_AJuegoNavePawn_Statics; \
public: \
	DECLARE_CLASS(AJuegoNavePawn, APawn, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/JuegoNave"), NO_API) \
	DECLARE_SERIALIZER(AJuegoNavePawn)


#define JuegoNave_Source_JuegoNave_JuegoNavePawn_h_12_INCLASS \
private: \
	static void StaticRegisterNativesAJuegoNavePawn(); \
	friend struct Z_Construct_UClass_AJuegoNavePawn_Statics; \
public: \
	DECLARE_CLASS(AJuegoNavePawn, APawn, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/JuegoNave"), NO_API) \
	DECLARE_SERIALIZER(AJuegoNavePawn)


#define JuegoNave_Source_JuegoNave_JuegoNavePawn_h_12_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API AJuegoNavePawn(const FObjectInitializer& ObjectInitializer); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(AJuegoNavePawn) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, AJuegoNavePawn); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(AJuegoNavePawn); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API AJuegoNavePawn(AJuegoNavePawn&&); \
	NO_API AJuegoNavePawn(const AJuegoNavePawn&); \
public:


#define JuegoNave_Source_JuegoNave_JuegoNavePawn_h_12_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API AJuegoNavePawn(AJuegoNavePawn&&); \
	NO_API AJuegoNavePawn(const AJuegoNavePawn&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, AJuegoNavePawn); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(AJuegoNavePawn); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(AJuegoNavePawn)


#define JuegoNave_Source_JuegoNave_JuegoNavePawn_h_12_PRIVATE_PROPERTY_OFFSET \
	FORCEINLINE static uint32 __PPO__ShipMeshComponent() { return STRUCT_OFFSET(AJuegoNavePawn, ShipMeshComponent); } \
	FORCEINLINE static uint32 __PPO__CameraComponent() { return STRUCT_OFFSET(AJuegoNavePawn, CameraComponent); } \
	FORCEINLINE static uint32 __PPO__CameraBoom() { return STRUCT_OFFSET(AJuegoNavePawn, CameraBoom); }


#define JuegoNave_Source_JuegoNave_JuegoNavePawn_h_9_PROLOG
#define JuegoNave_Source_JuegoNave_JuegoNavePawn_h_12_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	JuegoNave_Source_JuegoNave_JuegoNavePawn_h_12_PRIVATE_PROPERTY_OFFSET \
	JuegoNave_Source_JuegoNave_JuegoNavePawn_h_12_SPARSE_DATA \
	JuegoNave_Source_JuegoNave_JuegoNavePawn_h_12_RPC_WRAPPERS \
	JuegoNave_Source_JuegoNave_JuegoNavePawn_h_12_INCLASS \
	JuegoNave_Source_JuegoNave_JuegoNavePawn_h_12_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define JuegoNave_Source_JuegoNave_JuegoNavePawn_h_12_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	JuegoNave_Source_JuegoNave_JuegoNavePawn_h_12_PRIVATE_PROPERTY_OFFSET \
	JuegoNave_Source_JuegoNave_JuegoNavePawn_h_12_SPARSE_DATA \
	JuegoNave_Source_JuegoNave_JuegoNavePawn_h_12_RPC_WRAPPERS_NO_PURE_DECLS \
	JuegoNave_Source_JuegoNave_JuegoNavePawn_h_12_INCLASS_NO_PURE_DECLS \
	JuegoNave_Source_JuegoNave_JuegoNavePawn_h_12_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> JUEGONAVE_API UClass* StaticClass<class AJuegoNavePawn>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID JuegoNave_Source_JuegoNave_JuegoNavePawn_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
