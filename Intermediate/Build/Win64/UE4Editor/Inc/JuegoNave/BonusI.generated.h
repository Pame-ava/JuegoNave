// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef JUEGONAVE_BonusI_generated_h
#error "BonusI.generated.h already included, missing '#pragma once' in BonusI.h"
#endif
#define JUEGONAVE_BonusI_generated_h

#define JuegoNave_Source_JuegoNave_BonusI_h_13_SPARSE_DATA
#define JuegoNave_Source_JuegoNave_BonusI_h_13_RPC_WRAPPERS
#define JuegoNave_Source_JuegoNave_BonusI_h_13_RPC_WRAPPERS_NO_PURE_DECLS
#define JuegoNave_Source_JuegoNave_BonusI_h_13_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	JUEGONAVE_API UBonusI(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_ABSTRACT_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UBonusI) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(JUEGONAVE_API, UBonusI); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UBonusI); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	JUEGONAVE_API UBonusI(UBonusI&&); \
	JUEGONAVE_API UBonusI(const UBonusI&); \
public:


#define JuegoNave_Source_JuegoNave_BonusI_h_13_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	JUEGONAVE_API UBonusI(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	JUEGONAVE_API UBonusI(UBonusI&&); \
	JUEGONAVE_API UBonusI(const UBonusI&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(JUEGONAVE_API, UBonusI); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UBonusI); \
	DEFINE_ABSTRACT_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UBonusI)


#define JuegoNave_Source_JuegoNave_BonusI_h_13_GENERATED_UINTERFACE_BODY() \
private: \
	static void StaticRegisterNativesUBonusI(); \
	friend struct Z_Construct_UClass_UBonusI_Statics; \
public: \
	DECLARE_CLASS(UBonusI, UInterface, COMPILED_IN_FLAGS(CLASS_Abstract | CLASS_Interface), CASTCLASS_None, TEXT("/Script/JuegoNave"), JUEGONAVE_API) \
	DECLARE_SERIALIZER(UBonusI)


#define JuegoNave_Source_JuegoNave_BonusI_h_13_GENERATED_BODY_LEGACY \
		PRAGMA_DISABLE_DEPRECATION_WARNINGS \
	JuegoNave_Source_JuegoNave_BonusI_h_13_GENERATED_UINTERFACE_BODY() \
	JuegoNave_Source_JuegoNave_BonusI_h_13_STANDARD_CONSTRUCTORS \
	PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define JuegoNave_Source_JuegoNave_BonusI_h_13_GENERATED_BODY \
	PRAGMA_DISABLE_DEPRECATION_WARNINGS \
	JuegoNave_Source_JuegoNave_BonusI_h_13_GENERATED_UINTERFACE_BODY() \
	JuegoNave_Source_JuegoNave_BonusI_h_13_ENHANCED_CONSTRUCTORS \
private: \
	PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define JuegoNave_Source_JuegoNave_BonusI_h_13_INCLASS_IINTERFACE_NO_PURE_DECLS \
protected: \
	virtual ~IBonusI() {} \
public: \
	typedef UBonusI UClassType; \
	typedef IBonusI ThisClass; \
	virtual UObject* _getUObject() const { check(0 && "Missing required implementation."); return nullptr; }


#define JuegoNave_Source_JuegoNave_BonusI_h_13_INCLASS_IINTERFACE \
protected: \
	virtual ~IBonusI() {} \
public: \
	typedef UBonusI UClassType; \
	typedef IBonusI ThisClass; \
	virtual UObject* _getUObject() const { check(0 && "Missing required implementation."); return nullptr; }


#define JuegoNave_Source_JuegoNave_BonusI_h_10_PROLOG
#define JuegoNave_Source_JuegoNave_BonusI_h_21_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	JuegoNave_Source_JuegoNave_BonusI_h_13_SPARSE_DATA \
	JuegoNave_Source_JuegoNave_BonusI_h_13_RPC_WRAPPERS \
	JuegoNave_Source_JuegoNave_BonusI_h_13_INCLASS_IINTERFACE \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define JuegoNave_Source_JuegoNave_BonusI_h_21_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	JuegoNave_Source_JuegoNave_BonusI_h_13_SPARSE_DATA \
	JuegoNave_Source_JuegoNave_BonusI_h_13_RPC_WRAPPERS_NO_PURE_DECLS \
	JuegoNave_Source_JuegoNave_BonusI_h_13_INCLASS_IINTERFACE_NO_PURE_DECLS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> JUEGONAVE_API UClass* StaticClass<class UBonusI>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID JuegoNave_Source_JuegoNave_BonusI_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
