

#pragma once

#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "InteractionInterface.generated.h"

class APFGE_InventoryCharacter;

UENUM()
enum class EInteractableType : uint32
{
	PickUp UMETA(DisplayName = "PickUp"),
	NonPlayerCharacter UMETA(DisplayName = "NonPlayerCharacter") ,
	Device UMETA(DisplayName = "Device"),
	Toggle UMETA(DisplayName = "Toggle"),
	Container UMETA(DisplayName = "Container")
};

USTRUCT()
struct FInteractableData
{
	GENERATED_USTRUCT_BODY()
	
	FInteractableData() : 
	InteractableType(EInteractableType::PickUp), Name(FText::GetEmpty()), Action(FText::GetEmpty()), Quantity(0), InteractionDuration(0.0f)
	{
		
	};
	
	UPROPERTY(EditInstanceOnly)
	EInteractableType InteractableType;
	
	UPROPERTY(EditInstanceOnly)
	FText Name;
	
	UPROPERTY(EditInstanceOnly)
	FText Action;
	
	//only for pickups
	UPROPERTY(EditInstanceOnly)
	int32 Quantity;
	
	//used for containers
	UPROPERTY(EditInstanceOnly)
	float InteractionDuration;
};

UINTERFACE(MinimalAPI)
class UInteractionInterface : public UInterface
{
	GENERATED_BODY()
};


class PFGE_INVENTORY_API IInteractionInterface
{
	GENERATED_BODY()

	
public:
	virtual void BeginFocus(); //virtual means function can be overiden by child classes and give it their own custom implimentation
	virtual void EndFocus();
	virtual void BeginInteract();
	virtual void EndInteract();
	virtual void Interact(APFGE_InventoryCharacter* PlayerCharacter);
	
	FInteractableData InteractableData;
};
