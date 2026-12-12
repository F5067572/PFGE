// Fill out your copyright notice in the Description page of Project Settings.


#include "Inventory/UserInterface/PFGE_InventoryHUD.h"
#include "Inventory/UserInterface/MainMenu.h"
#include "Inventory/UserInterface/Interaction/InteractionWidget.h"


void APFGE_InventoryHUD::BeginPlayHud()
{
	if (MainMenuClass)
	{
		MainMenuWidget = CreateWidget<UMainMenu>(GetWorld(), MainMenuClass);
		MainMenuWidget->AddToViewport(5); //ZOrder is the order that widgets appear on the screen. MainMenu needs to be higher than InteractionWidget so we can interact with it
		MainMenuWidget->SetVisibility(ESlateVisibility::Collapsed); //Same as Hidden but better for performance (Not an Issue for this ICA but good practice)
	}
	
	if (InteractionWidgetClass)
	{
		InteractionWidget = CreateWidget<UInteractionWidget>(GetWorld(), InteractionWidgetClass);
		InteractionWidget->AddToViewport(-1);
		InteractionWidget->SetVisibility(ESlateVisibility::Collapsed);
	}
	
	
	
	
}

APFGE_InventoryHUD::APFGE_InventoryHUD()
{
}

void APFGE_InventoryHUD::DisplayMenu()
{
	if (MainMenuWidget) //Checks like an IsValid to prevent Crashes
	{
		bIsMenuVisible = true;
		MainMenuWidget->SetVisibility(ESlateVisibility::Visible);
		
	}
}

void APFGE_InventoryHUD::HideMenu()
{
	if (MainMenuWidget) //Checks like an IsValid to prevent Crashes
	{
		bIsMenuVisible = false;
		MainMenuWidget->SetVisibility(ESlateVisibility::Collapsed);
		
	}
}

void APFGE_InventoryHUD::ToggleMenu()
{
	if (bIsMenuVisible)
	{
		HideMenu();
		
		const FInputModeGameOnly InputMode;
		GetOwningPlayerController()->SetInputMode(InputMode);
		GetOwningPlayerController()->SetShowMouseCursor(false);
	}
	else
	{
		DisplayMenu();
		
		const FInputModeGameAndUI InputMode;
		GetOwningPlayerController()->SetInputMode(InputMode);
		GetOwningPlayerController()->SetShowMouseCursor(true);
	}
}

void APFGE_InventoryHUD::ShowInteractionWidget() const
{
	if (InteractionWidget) //Checks like an IsValid to prevent Crashes
	{
		InteractionWidget->SetVisibility(ESlateVisibility::Visible);
	}
}

void APFGE_InventoryHUD::HideInteractionWidget() const
{
	if (InteractionWidget) //Checks like an IsValid to prevent Crashes
	{
		InteractionWidget->SetVisibility(ESlateVisibility::Collapsed);
	}
}

void APFGE_InventoryHUD::UpdateInteractionWidget(const FInteractableData* InteractableData) const
{
	if (InteractionWidget) //Checks like an IsValid to prevent Crashes
	{
		if (InteractionWidget->GetVisibility() == ESlateVisibility::Collapsed)
		{
			InteractionWidget->SetVisibility(ESlateVisibility::Visible);
		}
		
		InteractionWidget->UpdateWidget(InteractableData);
	}
}

void APFGE_InventoryHUD::BeginPlay()
{
	Super::BeginPlay();
	BeginPlayHud();
}
