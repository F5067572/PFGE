// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MyCustomComponent.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeMyCustomComponent() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_UActorComponent();
ENGINE_API UClass* Z_Construct_UClass_UStaticMeshComponent_NoRegister();
PFGE_INVENTORY_API UClass* Z_Construct_UClass_UMyCustomComponent();
PFGE_INVENTORY_API UClass* Z_Construct_UClass_UMyCustomComponent_NoRegister();
UPackage* Z_Construct_UPackage__Script_PFGE_Inventory();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UMyCustomComponent Function AddItemToInventory ***************************
struct Z_Construct_UFunction_UMyCustomComponent_AddItemToInventory_Statics
{
	struct MyCustomComponent_eventAddItemToInventory_Parms
	{
		UStaticMeshComponent* Pickup;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Cutom" },
		{ "ModuleRelativePath", "MyCustomComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Pickup_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif // WITH_METADATA

// ********** Begin Function AddItemToInventory constinit property declarations ********************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Pickup;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function AddItemToInventory constinit property declarations **********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function AddItemToInventory Property Definitions *******************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UMyCustomComponent_AddItemToInventory_Statics::NewProp_Pickup = { "Pickup", nullptr, (EPropertyFlags)0x0010000000080080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MyCustomComponent_eventAddItemToInventory_Parms, Pickup), Z_Construct_UClass_UStaticMeshComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Pickup_MetaData), NewProp_Pickup_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMyCustomComponent_AddItemToInventory_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMyCustomComponent_AddItemToInventory_Statics::NewProp_Pickup,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMyCustomComponent_AddItemToInventory_Statics::PropPointers) < 2048);
// ********** End Function AddItemToInventory Property Definitions *********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMyCustomComponent_AddItemToInventory_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMyCustomComponent, nullptr, "AddItemToInventory", 	Z_Construct_UFunction_UMyCustomComponent_AddItemToInventory_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMyCustomComponent_AddItemToInventory_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMyCustomComponent_AddItemToInventory_Statics::MyCustomComponent_eventAddItemToInventory_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMyCustomComponent_AddItemToInventory_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMyCustomComponent_AddItemToInventory_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMyCustomComponent_AddItemToInventory_Statics::MyCustomComponent_eventAddItemToInventory_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMyCustomComponent_AddItemToInventory()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMyCustomComponent_AddItemToInventory_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMyCustomComponent::execAddItemToInventory)
{
	P_GET_OBJECT(UStaticMeshComponent,Z_Param_Pickup);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->AddItemToInventory(Z_Param_Pickup);
	P_NATIVE_END;
}
// ********** End Class UMyCustomComponent Function AddItemToInventory *****************************

// ********** Begin Class UMyCustomComponent Function Trace ****************************************
struct Z_Construct_UFunction_UMyCustomComponent_Trace_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Cutom" },
		{ "ModuleRelativePath", "MyCustomComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function Trace constinit property declarations *********************************
// ********** End Function Trace constinit property declarations ***********************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMyCustomComponent_Trace_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMyCustomComponent, nullptr, "Trace", 	nullptr, 
	0, 
0,
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMyCustomComponent_Trace_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMyCustomComponent_Trace_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_UMyCustomComponent_Trace()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMyCustomComponent_Trace_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMyCustomComponent::execTrace)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->Trace();
	P_NATIVE_END;
}
// ********** End Class UMyCustomComponent Function Trace ******************************************

// ********** Begin Class UMyCustomComponent *******************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UMyCustomComponent;
UClass* UMyCustomComponent::GetPrivateStaticClass()
{
	using TClass = UMyCustomComponent;
	if (!Z_Registration_Info_UClass_UMyCustomComponent.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("MyCustomComponent"),
			Z_Registration_Info_UClass_UMyCustomComponent.InnerSingleton,
			StaticRegisterNativesUMyCustomComponent,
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
	return Z_Registration_Info_UClass_UMyCustomComponent.InnerSingleton;
}
UClass* Z_Construct_UClass_UMyCustomComponent_NoRegister()
{
	return UMyCustomComponent::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UMyCustomComponent_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintSpawnableComponent", "" },
		{ "ClassGroupNames", "Custom" },
		{ "IncludePath", "MyCustomComponent.h" },
		{ "ModuleRelativePath", "MyCustomComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UMyCustomComponent constinit property declarations ***********************
// ********** End Class UMyCustomComponent constinit property declarations *************************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("AddItemToInventory"), .Pointer = &UMyCustomComponent::execAddItemToInventory },
		{ .NameUTF8 = UTF8TEXT("Trace"), .Pointer = &UMyCustomComponent::execTrace },
	};
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UMyCustomComponent_AddItemToInventory, "AddItemToInventory" }, // 2907285718
		{ &Z_Construct_UFunction_UMyCustomComponent_Trace, "Trace" }, // 3756019750
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UMyCustomComponent>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UMyCustomComponent_Statics
UObject* (*const Z_Construct_UClass_UMyCustomComponent_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UActorComponent,
	(UObject* (*)())Z_Construct_UPackage__Script_PFGE_Inventory,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMyCustomComponent_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UMyCustomComponent_Statics::ClassParams = {
	&UMyCustomComponent::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	0,
	0,
	0x00B000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UMyCustomComponent_Statics::Class_MetaDataParams), Z_Construct_UClass_UMyCustomComponent_Statics::Class_MetaDataParams)
};
void UMyCustomComponent::StaticRegisterNativesUMyCustomComponent()
{
	UClass* Class = UMyCustomComponent::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, MakeConstArrayView(Z_Construct_UClass_UMyCustomComponent_Statics::Funcs));
}
UClass* Z_Construct_UClass_UMyCustomComponent()
{
	if (!Z_Registration_Info_UClass_UMyCustomComponent.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UMyCustomComponent.OuterSingleton, Z_Construct_UClass_UMyCustomComponent_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UMyCustomComponent.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UMyCustomComponent);
UMyCustomComponent::~UMyCustomComponent() {}
// ********** End Class UMyCustomComponent *********************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_F5067572_Documents_GitHub_PFGE_PFGE_Inventory_Source_PFGE_Inventory_MyCustomComponent_h__Script_PFGE_Inventory_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UMyCustomComponent, UMyCustomComponent::StaticClass, TEXT("UMyCustomComponent"), &Z_Registration_Info_UClass_UMyCustomComponent, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UMyCustomComponent), 1388580320U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_F5067572_Documents_GitHub_PFGE_PFGE_Inventory_Source_PFGE_Inventory_MyCustomComponent_h__Script_PFGE_Inventory_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_F5067572_Documents_GitHub_PFGE_PFGE_Inventory_Source_PFGE_Inventory_MyCustomComponent_h__Script_PFGE_Inventory_3353967161{
	TEXT("/Script/PFGE_Inventory"),
	Z_CompiledInDeferFile_FID_Users_F5067572_Documents_GitHub_PFGE_PFGE_Inventory_Source_PFGE_Inventory_MyCustomComponent_h__Script_PFGE_Inventory_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_F5067572_Documents_GitHub_PFGE_PFGE_Inventory_Source_PFGE_Inventory_MyCustomComponent_h__Script_PFGE_Inventory_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
