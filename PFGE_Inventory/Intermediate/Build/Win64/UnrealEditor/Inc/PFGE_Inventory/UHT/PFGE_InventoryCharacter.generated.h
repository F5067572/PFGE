// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "PFGE_InventoryCharacter.h"

#ifdef PFGE_INVENTORY_PFGE_InventoryCharacter_generated_h
#error "PFGE_InventoryCharacter.generated.h already included, missing '#pragma once' in PFGE_InventoryCharacter.h"
#endif
#define PFGE_INVENTORY_PFGE_InventoryCharacter_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Class APFGE_InventoryCharacter *************************************************
#define FID_Users_F5067572_Documents_Unreal_Projects_PFGE_Inventory_Source_PFGE_Inventory_PFGE_InventoryCharacter_h_24_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execDoJumpEnd); \
	DECLARE_FUNCTION(execDoJumpStart); \
	DECLARE_FUNCTION(execDoLook); \
	DECLARE_FUNCTION(execDoMove);


struct Z_Construct_UClass_APFGE_InventoryCharacter_Statics;
PFGE_INVENTORY_API UClass* Z_Construct_UClass_APFGE_InventoryCharacter_NoRegister();

#define FID_Users_F5067572_Documents_Unreal_Projects_PFGE_Inventory_Source_PFGE_Inventory_PFGE_InventoryCharacter_h_24_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesAPFGE_InventoryCharacter(); \
	friend struct ::Z_Construct_UClass_APFGE_InventoryCharacter_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend PFGE_INVENTORY_API UClass* ::Z_Construct_UClass_APFGE_InventoryCharacter_NoRegister(); \
public: \
	DECLARE_CLASS2(APFGE_InventoryCharacter, ACharacter, COMPILED_IN_FLAGS(CLASS_Abstract | CLASS_Config), CASTCLASS_None, TEXT("/Script/PFGE_Inventory"), Z_Construct_UClass_APFGE_InventoryCharacter_NoRegister) \
	DECLARE_SERIALIZER(APFGE_InventoryCharacter)


#define FID_Users_F5067572_Documents_Unreal_Projects_PFGE_Inventory_Source_PFGE_Inventory_PFGE_InventoryCharacter_h_24_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	APFGE_InventoryCharacter(APFGE_InventoryCharacter&&) = delete; \
	APFGE_InventoryCharacter(const APFGE_InventoryCharacter&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, APFGE_InventoryCharacter); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(APFGE_InventoryCharacter); \
	DEFINE_ABSTRACT_DEFAULT_CONSTRUCTOR_CALL(APFGE_InventoryCharacter) \
	NO_API virtual ~APFGE_InventoryCharacter();


#define FID_Users_F5067572_Documents_Unreal_Projects_PFGE_Inventory_Source_PFGE_Inventory_PFGE_InventoryCharacter_h_21_PROLOG
#define FID_Users_F5067572_Documents_Unreal_Projects_PFGE_Inventory_Source_PFGE_Inventory_PFGE_InventoryCharacter_h_24_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_F5067572_Documents_Unreal_Projects_PFGE_Inventory_Source_PFGE_Inventory_PFGE_InventoryCharacter_h_24_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_F5067572_Documents_Unreal_Projects_PFGE_Inventory_Source_PFGE_Inventory_PFGE_InventoryCharacter_h_24_INCLASS_NO_PURE_DECLS \
	FID_Users_F5067572_Documents_Unreal_Projects_PFGE_Inventory_Source_PFGE_Inventory_PFGE_InventoryCharacter_h_24_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class APFGE_InventoryCharacter;

// ********** End Class APFGE_InventoryCharacter ***************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_F5067572_Documents_Unreal_Projects_PFGE_Inventory_Source_PFGE_Inventory_PFGE_InventoryCharacter_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
