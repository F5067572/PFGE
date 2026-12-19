// Fill out your copyright notice in the Description page of Project Settings.


#include "Inventory/UserInterface/MainMenu.h"
#include "Inventory/UserInterface/Inventory/ItemDragDropOperation.h"
#include "PFGE_InventoryCharacter.h"
#include "Inventory/Items/ItemBase.h"

void UMainMenu::NativeOnInitialized()
{
	Super::NativeOnInitialized();
}

void UMainMenu::NativeConstruct()
{
	Super::NativeConstruct();
	
	PlayerCharacter = Cast<APFGE_InventoryCharacter>(GetOwningPlayerPawn());
}

bool UMainMenu::NativeOnDrop(const FGeometry& InGeometry, const FDragDropEvent& InDragDropEvent, UDragDropOperation* InOperation)
{
	
	const UItemDragDropOperation* ItemDragDrop = Cast<UItemDragDropOperation>(InOperation);
	if (PlayerCharacter && ItemDragDrop->SourceItem)
	{
		PlayerCharacter->DropItem(ItemDragDrop->SourceItem, ItemDragDrop->SourceItem->Quantity);
		return true;
	}
	return false;
	
}
