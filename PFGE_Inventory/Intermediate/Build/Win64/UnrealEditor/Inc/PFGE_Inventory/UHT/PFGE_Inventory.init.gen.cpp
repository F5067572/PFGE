// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodePFGE_Inventory_init() {}
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");	PFGE_INVENTORY_API UFunction* Z_Construct_UDelegateFunction_PFGE_Inventory_OnEnemyDied__DelegateSignature();
	static FPackageRegistrationInfo Z_Registration_Info_UPackage__Script_PFGE_Inventory;
	FORCENOINLINE UPackage* Z_Construct_UPackage__Script_PFGE_Inventory()
	{
		if (!Z_Registration_Info_UPackage__Script_PFGE_Inventory.OuterSingleton)
		{
		static UObject* (*const SingletonFuncArray[])() = {
			(UObject* (*)())Z_Construct_UDelegateFunction_PFGE_Inventory_OnEnemyDied__DelegateSignature,
		};
		static const UECodeGen_Private::FPackageParams PackageParams = {
			"/Script/PFGE_Inventory",
			SingletonFuncArray,
			UE_ARRAY_COUNT(SingletonFuncArray),
			PKG_CompiledIn | 0x00000000,
			0xB97EA757,
			0x91FCE4E2,
			METADATA_PARAMS(0, nullptr)
		};
		UECodeGen_Private::ConstructUPackage(Z_Registration_Info_UPackage__Script_PFGE_Inventory.OuterSingleton, PackageParams);
	}
	return Z_Registration_Info_UPackage__Script_PFGE_Inventory.OuterSingleton;
}
static FRegisterCompiledInInfo Z_CompiledInDeferPackage_UPackage__Script_PFGE_Inventory(Z_Construct_UPackage__Script_PFGE_Inventory, TEXT("/Script/PFGE_Inventory"), Z_Registration_Info_UPackage__Script_PFGE_Inventory, CONSTRUCT_RELOAD_VERSION_INFO(FPackageReloadVersionInfo, 0xB97EA757, 0x91FCE4E2));
PRAGMA_ENABLE_DEPRECATION_WARNINGS
