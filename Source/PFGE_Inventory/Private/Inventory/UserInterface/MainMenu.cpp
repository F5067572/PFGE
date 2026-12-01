// Fill out your copyright notice in the Description page of Project Settings.


#include "Inventory/UserInterface/MainMenu.h"

#include "PFGE_InventoryCharacter.h"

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
	return Super::NativeOnDrop(InGeometry, InDragDropEvent, InOperation);
	
	// cast operation to item drag drop, ensure player is valid, call drop item on player
}
