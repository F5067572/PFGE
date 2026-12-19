// Fill out your copyright notice in the Description page of Project Settings.


#include "Inventory/UserInterface/Inventory/InventoryItemSlot.h"

#include "Components/Border.h"
#include "Components/Image.h"
#include "Components/TextBlock.h"
#include "Inventory/Items/ItemBase.h"
#include "Inventory/UserInterface/Inventory/DragItemVisual.h"
#include "Inventory/UserInterface/Inventory/InventoryToolTip.h"
#include "Inventory/UserInterface/Inventory/ItemDragDropOperation.h"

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
			ItemBorder->SetBrushColor((FLinearColor(0.5f, 0.4f, 0.75f, 1.0f))); //purple
			break;
		case EItemQuality::Legendary:
			ItemBorder->SetBrushColor((FLinearColor(1.0f, 0.45f, 0.0f, 1.0f))); //orange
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
	FReply Reply = Super::NativeOnMouseButtonDown(InGeometry, InMouseEvent);
	
	if (InMouseEvent.GetEffectingButton() == EKeys::LeftMouseButton)
	{
		return Reply.Handled().DetectDrag(TakeWidget(), EKeys::LeftMouseButton);
	}
	
	//submenu on rightclick
	
	return Reply.Unhandled();
	
}

void UInventoryItemSlot::NativeOnMouseLeave(const FPointerEvent& InMouseEvent)
{
	Super::NativeOnMouseLeave(InMouseEvent);
	
	
}

void UInventoryItemSlot::NativeOnDragDetected(const FGeometry& InGeometry, const FPointerEvent& InMouseEvent,
	UDragDropOperation*& OutOperation)
{
	Super::NativeOnDragDetected(InGeometry, InMouseEvent, OutOperation);
	
	if (DragItemVisualClass)
	{
		const TObjectPtr<UDragItemVisual> DragVisual = CreateWidget<UDragItemVisual>(this, DragItemVisualClass);
		DragVisual->ItemIcon->SetBrushFromTexture(ItemReference->AssetData.Icon);
		DragVisual->ItemBorder->SetBrushColor(ItemBorder->GetBrushColor());
		DragVisual->ItemQuantity->SetText(FText::AsNumber(ItemReference->Quantity));
		
		UItemDragDropOperation* DragItemOperation = NewObject<UItemDragDropOperation>();
		DragItemOperation->SourceItem = ItemReference;
		DragItemOperation->SourceInventory = ItemReference->OwningInventory;
		
		DragItemOperation->DefaultDragVisual = DragVisual;
		DragItemOperation->Pivot = EDragPivot::TopLeft; //Where the visual conects to mouse
		
		OutOperation = DragItemOperation;
	}
	
}

bool UInventoryItemSlot::NativeOnDrop(const FGeometry& InGeometry, const FDragDropEvent& InDragDropEvent,
	UDragDropOperation* InOperation)
{
	return Super::NativeOnDrop(InGeometry, InDragDropEvent, InOperation);
	
	
}
