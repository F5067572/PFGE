// Fill out your copyright notice in the Description page of Project Settings.


#include "Inventory/UserInterface/Inventory/InventoryItemSlot.h"

#include "Components/Border.h"
#include "Components/Image.h"
#include "Components/TextBlock.h"
#include "Inventory/Items/ItemBase.h"
#include "Inventory/UserInterface/Inventory/DragItemVisual.h"
#include "Inventory/UserInterface/Inventory/InventoryToolTip.h"

void UInventoryItemSlot::NativeOnInitialized()
{
	Super::NativeOnInitialized();
	if (ToolTipClass)
	{
		UInventoryToolTip* ToolTip = CreateWidget<UInventoryToolTip>(this, ToolTipClass);
		ToolTip->InventorySlotBeingHovered = this;
		SetToolTip(ToolTip);
	}
}

void UInventoryItemSlot::NativeConstruct()
{
	Super::NativeConstruct();
	
	if (ItemReference)
	{
		switch (ItemReference->ItemQuality) //Sets border color dependent on item rarity
		{
		case EItemQuality::Common:
			ItemBorder->SetBrushColor((FLinearColor::Gray));
			break;
		case EItemQuality::Rare:
			ItemBorder->SetBrushColor((FLinearColor::Blue));
			break;
		case EItemQuality::Epic:
			ItemBorder->SetBrushColor((FLinearColor(136.0f, 20.0f, 179.0f, 1.0f))); //purple
			break;
		case EItemQuality::Legendary:
			ItemBorder->SetBrushColor((FLinearColor(227.0f, 120.0f, 14.0f, 1.0f))); //orange
			break;
		default: ;
		}
		
		ItemIcon->SetBrushFromTexture(ItemReference->AssetData.Icon); // sets icon
		if (ItemReference->NumericData.bIsStackable) //checks if stackable
		{
			ItemQuantity->SetText(FText::AsNumber(ItemReference->Quantity)); //true: show quantity
		}
		else
		{
			ItemQuantity->SetVisibility(ESlateVisibility::Collapsed); //false: collapse visibility since we don't need to show "Item x1" on an item that doesn't stack
		}
	}
}

FReply UInventoryItemSlot::NativeOnMouseButtonDown(const FGeometry& InGeometry, const FPointerEvent& InMouseEvent)
{
	return Super::NativeOnMouseButtonDown(InGeometry, InMouseEvent);
}

void UInventoryItemSlot::NativeOnMouseLeave(const FPointerEvent& InMouseEvent)
{
	Super::NativeOnMouseLeave(InMouseEvent);
}

void UInventoryItemSlot::NativeOnDragDetected(const FGeometry& InGeometry, const FPointerEvent& InMouseEvent,
	UDragDropOperation*& OutOperation)
{
	Super::NativeOnDragDetected(InGeometry, InMouseEvent, OutOperation);
}

bool UInventoryItemSlot::NativeOnDrop(const FGeometry& InGeometry, const FDragDropEvent& InDragDropEvent,
	UDragDropOperation* InOperation)
{
	return Super::NativeOnDrop(InGeometry, InDragDropEvent, InOperation);
}
