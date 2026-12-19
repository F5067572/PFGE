// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "InventoryToolTip.generated.h"

class UHorizontalBox;
class UTextBlock;
class UInventoryItemSlot;
/**
 * 
 */
UCLASS()
class PFGE_INVENTORY_API UInventoryToolTip : public UUserWidget
{
	GENERATED_BODY()

protected:
	virtual void NativeConstruct() override;

public:
	UPROPERTY(VisibleAnywhere)
	UInventoryItemSlot* InventorySlotBeingHovered;
	
	UPROPERTY(meta=(BindWidget))
	UTextBlock* ItemName;
	
	UPROPERTY(meta=(BindWidget))
	UTextBlock* ItemType;
	
	UPROPERTY(meta=(BindWidget))
	UTextBlock* DamageValue;
	
	UPROPERTY(meta=(BindWidget))
	UTextBlock* ArmourRating;
	
	UPROPERTY(meta=(BindWidget))
	UTextBlock* UsageText;
	
	UPROPERTY(meta=(BindWidget))
	UTextBlock* ItemDescription;
	
	UPROPERTY(meta=(BindWidget))
	UTextBlock* StackSizeText;
	
	UPROPERTY(meta=(BindWidget))
	UTextBlock* DamageText;
	
	UPROPERTY(meta=(BindWidget))
	UTextBlock* ItemTypeText;
	
	UPROPERTY(meta=(BindWidget))
	UTextBlock* UsageTextBlock;
	
	UPROPERTY(meta=(BindWidget))
	UTextBlock* ArmourText;
	
	UPROPERTY(meta=(BindWidget))
	UTextBlock* SellValue;
	
	UPROPERTY(meta=(BindWidget))
	UTextBlock* StackWeightValue;
	
	UPROPERTY(meta=(BindWidget))
	UHorizontalBox* StackBox;
};
