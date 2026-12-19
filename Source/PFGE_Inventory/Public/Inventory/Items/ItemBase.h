// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "PFGE_InventoryCharacter.h"
#include "UObject/Object.h"
#include "Inventory/Data/ItemDataStructs.h"
#include "ItemBase.generated.h"

class UInventoryComponent;
/**
 * 
 */
UCLASS()
class PFGE_INVENTORY_API UItemBase : public UObject
{
	GENERATED_BODY()
	
public:
	
	//Item Properties (Same as in ItemDataStructs.h but added Quantity)
	//UIMin/UIMax sets the minimum and maximum stack amount. Min is 1 not 0 because if it were 0 then it wouldn't be in inventory
	
	UPROPERTY()
	UInventoryComponent* OwningInventory;
	
	UPROPERTY(VisibleAnywhere, Category = "Item")
	int32 Quantity;
	
	UPROPERTY(VisibleAnywhere, Category = "Item")
	FName ID;
	
	UPROPERTY(VisibleAnywhere, Category = "Item")
	EItemType ItemType;
	
	UPROPERTY(VisibleAnywhere, Category = "Item")
	EItemQuality ItemQuality;
	
	UPROPERTY(VisibleAnywhere, Category = "Item")
	FItemStatistics ItemStatistics;
	
	UPROPERTY(VisibleAnywhere, Category = "Item")
	FItemTextData TextData;
	
	UPROPERTY(VisibleAnywhere, Category = "Item")
	FItemNumericData NumericData;
	
	UPROPERTY(VisibleAnywhere, Category = "Item")
	FItemAssetData AssetData;
	
	bool bIsCopy;
	bool bIsPickup;
	
	UItemBase();
	
	void ResetItemFlags();
	
	UFUNCTION(Category = "Item")
	UItemBase* CreateItemCopy() const;
	
	//Force in line copies the contents of the function to wherever it would be called when converted to machine code
	UFUNCTION(Category = "Item")
	FORCEINLINE float GetItemStackWeight() const {return Quantity * NumericData.Weight;}; //Returns the Weight of the whole stack
	
	UFUNCTION(Category = "Item")
	FORCEINLINE float GetItemSingleWight() const {return NumericData.Weight;}; //Gets the Weight of 1 item
	
	UFUNCTION(Category = "Item")
	FORCEINLINE bool IsFullItemStack() const {return Quantity >= NumericData.MaxStackSize;}; //Checks to see if Stack limit is reached
	
	UFUNCTION(Category = "Item")
	void SetQuantity(const int32 NewQuantity); //Sets Quantity
	
	UFUNCTION(Category = "Item")
	virtual void Use(APFGE_InventoryCharacter* Character); 
	
protected:
	bool operator==(const FName& OtherID) const //This function allows for == comparisons when using TArray Search
	{
		return this->ID == OtherID;
	}
	
};


