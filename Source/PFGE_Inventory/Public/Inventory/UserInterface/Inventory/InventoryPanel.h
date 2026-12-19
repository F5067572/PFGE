// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "InventoryPanel.generated.h"

class UButton;
class UWrapBox;
class UTextBlock;
class UInventoryItemSlot;
class UInventoryComponent;
class APFGE_InventoryCharacter;
/**
 * 
 */
UCLASS()
class PFGE_INVENTORY_API UInventoryPanel : public UUserWidget
{
	GENERATED_BODY()
	
public:
	
	UFUNCTION()
	void RefreshInventory();
	
	UFUNCTION()
	void SortByRarity();
	
	UFUNCTION()
	void SortByWeight();
	
	UFUNCTION()
	void SortByQuantity();
	
	UFUNCTION()
	void SortByName();
	
	UPROPERTY(meta=(BindWidget))
	UWrapBox* InventoryPanel;
	UPROPERTY(meta=(BindWidget))
	UTextBlock* WeightInfo;
	UPROPERTY(meta=(BindWidget))
	UTextBlock* CapacityInfo;
	
	UPROPERTY(meta=(BindWidget))
	UButton* SortByRarityButton;
	
	UPROPERTY(meta=(BindWidget))
	UButton* SortByWeightButton;
	
	UPROPERTY(meta=(BindWidget))
	UButton* SortByQuantityButton;
	
	UPROPERTY(meta=(BindWidget))
	UButton* SortByNameButton;
	
	UPROPERTY()
	APFGE_InventoryCharacter* PlayerCharacter;
	UPROPERTY()
	UInventoryComponent* InventoryReference;
	UPROPERTY(EditDefaultsOnly)
	TSubclassOf<UInventoryItemSlot> InventorySlotClass;
	
protected:
	void SetInfoText() const;
	virtual void NativeOnInitialized() override;
	virtual bool NativeOnDrop(const FGeometry& InGeometry, const FDragDropEvent& InDragDropEvent, UDragDropOperation* InOperation) override;
	virtual void NativeConstruct() override;
	bool WeightSortAscending = true;
	bool RaritySortAscending = true;
	bool QuantitySortAscending = true;
	bool NameSortAscending = true;
};
