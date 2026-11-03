// Fill out your copyright notice in the Description page of Project Settings.

#include "MyCustomComponent.h"
#include "Engine/World.h"

#include "GameFramework/Actor.h"


// Sets default values for this component's properties
UMyCustomComponent::UMyCustomComponent()
{
	// Set this component to be initialized when the game starts, and to be ticked every frame.  You can turn these features
	// off to improve performance if you don't need them.
	PrimaryComponentTick.bCanEverTick = true;

	// ...
}


// Called when the game starts
void UMyCustomComponent::BeginPlay()
{
	Super::BeginPlay();

	// ...
	
}

void UMyCustomComponent::DoSphereTrace()
{
	if (!GetWorld()) return;

	//Trace Start and end Positions
	

}




// Called every frame
void UMyCustomComponent::TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction)
{
	Super::TickComponent(DeltaTime, TickType, ThisTickFunction);

	// ...
	// ...
}

void UMyCustomComponent::PrintStruct()
{
	
	GEngine->AddOnScreenDebugMessage(-1, 5.0f, FColor::Yellow, TEXT("Hello World"));
}


void UMyCustomComponent::AddItemToInventory(AActor* Pickup)
{
	
	GEngine->AddOnScreenDebugMessage(-1, 5.0f, FColor::Yellow, Pickup->GetClass()->GetName());
	mInventory.ItemName.Add(Pickup->GetName());
	GEngine->AddOnScreenDebugMessage(-1, 5.0f, FColor::Yellow, mInventory.ItemName[0]);
	delete(Pickup);
	
	
}


