// Fill out your copyright notice in the Description page of Project Settings.


#include "Inventory/UserInterface/Inventory/InventoryToolTip.h"

#include "Components/HorizontalBox.h"
#include "Components/TextBlock.h"
#include "Inventory/UserInterface/Inventory/InventoryItemSlot.h"
#include "Inventory/Items/ItemBase.h"

void UInventoryToolTip::NativeConstruct()
{
	Super::NativeConstruct();

	const UItemBase* ItemBeingHovered = InventorySlotBeingHovered->GetItemReference();
	
	switch (ItemBeingHovered->ItemType) {       //Switch statement makes widget components visible/collapsed for what makes sense for type of item
	case EItemType::Armor:
		
		break;
	case EItemType::Weapon:
		
		break;
	case EItemType::Shield:
		
		break;
	case EItemType::Consumable:
		ItemType->SetText(FText::FromString("Consumable"));
		DamageValue->SetVisibility(ESlateVisibility::Collapsed);
		ArmourRating->SetVisibility(ESlateVisibility::Collapsed);
		break;
	case EItemType::Spell:
		
		break;
	case EItemType::Quest:
		
		break;
	case EItemType::Mundane:
		ItemType->SetText(FText::FromString("Mundane Item"));
		DamageValue->SetVisibility(ESlateVisibility::Collapsed);
		ArmourRating->SetVisibility(ESlateVisibility::Collapsed);
		UsageText->SetVisibility(ESlateVisibility::Collapsed);
		break;
		
	default: ;
	}
	
	ItemName->SetText(ItemBeingHovered->TextData.Name);
	DamageValue->SetText(FText::AsNumber(ItemBeingHovered->ItemStatistics.DamageValue));
	ArmourRating->SetText(FText::AsNumber(ItemBeingHovered->ItemStatistics.ArmorRating));
	UsageText->SetText(ItemBeingHovered->TextData.UsageText);
	ItemDescription->SetText(ItemBeingHovered->TextData.Description);
	SellValue->SetText(FText::AsNumber (ItemBeingHovered->ItemStatistics.SellValue));
	StackWeightValue->SetText(FText::AsNumber(ItemBeingHovered->GetItemStackWeight()));
	
	if (ItemBeingHovered->NumericData.bIsStackable)
	{
		StackSizeText->SetText(FText::AsNumber(ItemBeingHovered->NumericData.MaxStackSize));
	}
	else
	{
		StackBox->SetVisibility(ESlateVisibility::Collapsed);
		StackSizeText->SetVisibility(ESlateVisibility::Collapsed);
	}

}
