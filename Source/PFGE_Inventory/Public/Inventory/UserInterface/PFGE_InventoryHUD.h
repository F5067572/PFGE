// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/HUD.h"
#include "PFGE_InventoryHUD.generated.h"

struct FInteractableData;
class UInteractionWidget;
class UMainMenu;


/**
 * 
 */
UCLASS()
class PFGE_INVENTORY_API APFGE_InventoryHUD : public AHUD
{
	GENERATED_BODY()
	
public:
	
	
	
	UPROPERTY(EditDefaultsOnly, Category = "Widgets")
	TSubclassOf<UMainMenu> MainMenuClass; //Forces Types in Editor
	
	UPROPERTY(EditDefaultsOnly, Category = "Widgets")
	TSubclassOf<UInteractionWidget> InteractionWidgetClass;
	
	UFUNCTION(BlueprintCallable, category = "Widgets")
	void BeginPlayHud();
	
	bool bIsMenuVisible;
	
	APFGE_InventoryHUD();
	
	void DisplayMenu();
	void HideMenu();
	void ToggleMenu();
	
	void ShowInteractionWidget() const;
	void HideInteractionWidget() const;
	void UpdateInteractionWidget(const FInteractableData* InteractableData) const;

protected:
	
	UPROPERTY()
	UMainMenu* MainMenuWidget;
	
	UPROPERTY()
	UInteractionWidget* InteractionWidget;
	
	virtual void BeginPlay() override;
	
	
	
};
