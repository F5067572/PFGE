// Fill out your copyright notice in the Description page of Project Settings.


#include "Inventory/UserInterface/Inventory/InventoryPanel.h"
#include "Components/TextBlock.h"
#include "Components/WrapBox.h"
#include "PFGE_InventoryCharacter.h"
#include "Components/Button.h"
#include "Inventory/Components/InventoryComponent.h"
#include "Inventory/Items/ItemBase.h"
#include "Inventory/UserInterface/Inventory/InventoryItemSlot.h"
#include "Inventory/UserInterface/Inventory/ItemDragDropOperation.h"


void UInventoryPanel::NativeOnInitialized()
{
	Super::NativeOnInitialized();
	
	PlayerCharacter = Cast<APFGE_InventoryCharacter>(GetOwningPlayerPawn());
	if (PlayerCharacter)
	{
		InventoryReference = PlayerCharacter->GetInventory();
		if (InventoryReference)
		{
			InventoryReference->OnInventoryUpdated.AddUObject(this, &UInventoryPanel::RefreshInventory);
			SetInfoText();
		}
	}
}

void UInventoryPanel::RefreshInventory()
{
	if (InventoryReference && InventorySlotClass)
	{
		InventoryPanel->ClearChildren();
		for (UItemBase* const& InventoryItem : InventoryReference->GetInventoryContents())
		{
			UInventoryItemSlot* ItemSlot = CreateWidget<UInventoryItemSlot>(this, InventorySlotClass);
			ItemSlot->SetItemReference(InventoryItem);
			
			InventoryPanel->AddChildToWrapBox(ItemSlot);
			
			
		}
		
		SetInfoText();
	}
}

void UInventoryPanel::SetInfoText() const
{
	WeightInfo->SetText(FText::Format(FText::FromString("{0}/{1}"), InventoryReference->GetInventoryTotalWeight(), InventoryReference->GetWeightCapacity()));
	CapacityInfo->SetText(FText::Format(FText::FromString("{0}/{1}"), InventoryReference->GetInventoryContents().Num(), InventoryReference->GetSlotsCapacity()));
}



bool UInventoryPanel::NativeOnDrop(const FGeometry& InGeometry, const FDragDropEvent& InDragDropEvent,
	UDragDropOperation* InOperation)
{
	const UItemDragDropOperation* ItemDragDrop = Cast<UItemDragDropOperation>(InOperation);
	if (ItemDragDrop->SourceItem && InventoryReference)
	{
		//prevents objects from being dropped on inventory panel
		return true;
	}
	return false;
}

void UInventoryPanel::SortByRarity()
{
	UE_LOG(LogTemp, Warning, TEXT("Sort"));
	InventoryReference->SortByRarity(RaritySortAscending);
	RaritySortAscending = !RaritySortAscending;
	WeightSortAscending = true;
	QuantitySortAscending = true;
	NameSortAscending = true;
	RefreshInventory();
}

void UInventoryPanel::SortByWeight()
{
	UE_LOG(LogTemp, Warning, TEXT("Sort"));
	InventoryReference->SortByWeight(WeightSortAscending);
	WeightSortAscending = !WeightSortAscending;
	RaritySortAscending = true;
	QuantitySortAscending = true;
	NameSortAscending = true;
	RefreshInventory();
}

void UInventoryPanel::SortByQuantity()
{
	UE_LOG(LogTemp, Warning, TEXT("Sort"));
	InventoryReference->SortByQuantity(QuantitySortAscending);
	QuantitySortAscending = !QuantitySortAscending;
	WeightSortAscending = true;
	RaritySortAscending = true;
	NameSortAscending = true;
	RefreshInventory();
	
}

void UInventoryPanel::SortByName()
{
	UE_LOG(LogTemp, Warning, TEXT("Sort"));
	InventoryReference->SortByName(NameSortAscending);
	NameSortAscending = !NameSortAscending;
	WeightSortAscending = true;
	QuantitySortAscending = true;
	RaritySortAscending = true;
	RefreshInventory();
}

void UInventoryPanel::NativeConstruct()
{
	Super::NativeConstruct();
	SortByRarityButton->OnClicked.AddDynamic(this, &UInventoryPanel::SortByRarity);
	SortByQuantityButton->OnClicked.AddDynamic(this, &UInventoryPanel::SortByQuantity);
	SortByNameButton->OnClicked.AddDynamic(this, &UInventoryPanel::SortByName);
	SortByWeightButton->OnClicked.AddDynamic(this, &UInventoryPanel::SortByWeight);
}
