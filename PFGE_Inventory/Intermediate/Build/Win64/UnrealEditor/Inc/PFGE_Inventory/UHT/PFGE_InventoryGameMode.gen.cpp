// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "PFGE_InventoryGameMode.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodePFGE_InventoryGameMode() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_AGameModeBase();
PFGE_INVENTORY_API UClass* Z_Construct_UClass_APFGE_InventoryGameMode();
PFGE_INVENTORY_API UClass* Z_Construct_UClass_APFGE_InventoryGameMode_NoRegister();
UPackage* Z_Construct_UPackage__Script_PFGE_Inventory();
// ********** End Cross Module References **********************************************************

// ********** Begin Class APFGE_InventoryGameMode **************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_APFGE_InventoryGameMode;
UClass* APFGE_InventoryGameMode::GetPrivateStaticClass()
{
	using TClass = APFGE_InventoryGameMode;
	if (!Z_Registration_Info_UClass_APFGE_InventoryGameMode.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("PFGE_InventoryGameMode"),
			Z_Registration_Info_UClass_APFGE_InventoryGameMode.InnerSingleton,
			StaticRegisterNativesAPFGE_InventoryGameMode,
			sizeof(TClass),
			alignof(TClass),
			TClass::StaticClassFlags,
			TClass::StaticClassCastFlags(),
			TClass::StaticConfigName(),
			(UClass::ClassConstructorType)InternalConstructor<TClass>,
			(UClass::ClassVTableHelperCtorCallerType)InternalVTableHelperCtorCaller<TClass>,
			UOBJECT_CPPCLASS_STATICFUNCTIONS_FORCLASS(TClass),
			&TClass::Super::StaticClass,
			&TClass::WithinClass::StaticClass
		);
	}
	return Z_Registration_Info_UClass_APFGE_InventoryGameMode.InnerSingleton;
}
UClass* Z_Construct_UClass_APFGE_InventoryGameMode_NoRegister()
{
	return APFGE_InventoryGameMode::GetPrivateStaticClass();
}
struct Z_Construct_UClass_APFGE_InventoryGameMode_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n *  Simple GameMode for a third person game\n */" },
#endif
		{ "HideCategories", "Info Rendering MovementReplication Replication Actor Input Movement Collision Rendering HLOD WorldPartition DataLayers Transformation" },
		{ "IncludePath", "PFGE_InventoryGameMode.h" },
		{ "ModuleRelativePath", "PFGE_InventoryGameMode.h" },
		{ "ShowCategories", "Input|MouseInput Input|TouchInput" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Simple GameMode for a third person game" },
#endif
	};
#endif // WITH_METADATA

// ********** Begin Class APFGE_InventoryGameMode constinit property declarations ******************
// ********** End Class APFGE_InventoryGameMode constinit property declarations ********************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<APFGE_InventoryGameMode>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_APFGE_InventoryGameMode_Statics
UObject* (*const Z_Construct_UClass_APFGE_InventoryGameMode_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AGameModeBase,
	(UObject* (*)())Z_Construct_UPackage__Script_PFGE_Inventory,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_APFGE_InventoryGameMode_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_APFGE_InventoryGameMode_Statics::ClassParams = {
	&APFGE_InventoryGameMode::StaticClass,
	"Game",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x008002ADu,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_APFGE_InventoryGameMode_Statics::Class_MetaDataParams), Z_Construct_UClass_APFGE_InventoryGameMode_Statics::Class_MetaDataParams)
};
void APFGE_InventoryGameMode::StaticRegisterNativesAPFGE_InventoryGameMode()
{
}
UClass* Z_Construct_UClass_APFGE_InventoryGameMode()
{
	if (!Z_Registration_Info_UClass_APFGE_InventoryGameMode.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_APFGE_InventoryGameMode.OuterSingleton, Z_Construct_UClass_APFGE_InventoryGameMode_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_APFGE_InventoryGameMode.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, APFGE_InventoryGameMode);
APFGE_InventoryGameMode::~APFGE_InventoryGameMode() {}
// ********** End Class APFGE_InventoryGameMode ****************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_F5067572_Documents_Unreal_Projects_PFGE_Inventory_Source_PFGE_Inventory_PFGE_InventoryGameMode_h__Script_PFGE_Inventory_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_APFGE_InventoryGameMode, APFGE_InventoryGameMode::StaticClass, TEXT("APFGE_InventoryGameMode"), &Z_Registration_Info_UClass_APFGE_InventoryGameMode, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(APFGE_InventoryGameMode), 2469166722U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_F5067572_Documents_Unreal_Projects_PFGE_Inventory_Source_PFGE_Inventory_PFGE_InventoryGameMode_h__Script_PFGE_Inventory_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_F5067572_Documents_Unreal_Projects_PFGE_Inventory_Source_PFGE_Inventory_PFGE_InventoryGameMode_h__Script_PFGE_Inventory_196676585{
	TEXT("/Script/PFGE_Inventory"),
	Z_CompiledInDeferFile_FID_Users_F5067572_Documents_Unreal_Projects_PFGE_Inventory_Source_PFGE_Inventory_PFGE_InventoryGameMode_h__Script_PFGE_Inventory_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_F5067572_Documents_Unreal_Projects_PFGE_Inventory_Source_PFGE_Inventory_PFGE_InventoryGameMode_h__Script_PFGE_Inventory_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
