// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "MyCustomComponent.h"

#ifdef PFGE_INVENTORY_MyCustomComponent_generated_h
#error "MyCustomComponent.generated.h already included, missing '#pragma once' in MyCustomComponent.h"
#endif
#define PFGE_INVENTORY_MyCustomComponent_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class UStaticMeshComponent;

// ********** Begin Class UMyCustomComponent *******************************************************
#define FID_Users_F5067572_Documents_GitHub_PFGE_PFGE_Inventory_Source_PFGE_Inventory_MyCustomComponent_h_13_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execAddItemToInventory); \
	DECLARE_FUNCTION(execTrace);


struct Z_Construct_UClass_UMyCustomComponent_Statics;
PFGE_INVENTORY_API UClass* Z_Construct_UClass_UMyCustomComponent_NoRegister();

#define FID_Users_F5067572_Documents_GitHub_PFGE_PFGE_Inventory_Source_PFGE_Inventory_MyCustomComponent_h_13_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUMyCustomComponent(); \
	friend struct ::Z_Construct_UClass_UMyCustomComponent_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend PFGE_INVENTORY_API UClass* ::Z_Construct_UClass_UMyCustomComponent_NoRegister(); \
public: \
	DECLARE_CLASS2(UMyCustomComponent, UActorComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/PFGE_Inventory"), Z_Construct_UClass_UMyCustomComponent_NoRegister) \
	DECLARE_SERIALIZER(UMyCustomComponent)


#define FID_Users_F5067572_Documents_GitHub_PFGE_PFGE_Inventory_Source_PFGE_Inventory_MyCustomComponent_h_13_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	UMyCustomComponent(UMyCustomComponent&&) = delete; \
	UMyCustomComponent(const UMyCustomComponent&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UMyCustomComponent); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UMyCustomComponent); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UMyCustomComponent) \
	NO_API virtual ~UMyCustomComponent();


#define FID_Users_F5067572_Documents_GitHub_PFGE_PFGE_Inventory_Source_PFGE_Inventory_MyCustomComponent_h_10_PROLOG
#define FID_Users_F5067572_Documents_GitHub_PFGE_PFGE_Inventory_Source_PFGE_Inventory_MyCustomComponent_h_13_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_F5067572_Documents_GitHub_PFGE_PFGE_Inventory_Source_PFGE_Inventory_MyCustomComponent_h_13_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_F5067572_Documents_GitHub_PFGE_PFGE_Inventory_Source_PFGE_Inventory_MyCustomComponent_h_13_INCLASS_NO_PURE_DECLS \
	FID_Users_F5067572_Documents_GitHub_PFGE_PFGE_Inventory_Source_PFGE_Inventory_MyCustomComponent_h_13_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UMyCustomComponent;

// ********** End Class UMyCustomComponent *********************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_F5067572_Documents_GitHub_PFGE_PFGE_Inventory_Source_PFGE_Inventory_MyCustomComponent_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
