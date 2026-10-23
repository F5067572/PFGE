

#pragma once

#include "CoreMinimal.h"
#include "Components/ActorComponent.h"


#include "MyCustomComponent.generated.h"

UCLASS( ClassGroup=(Custom), meta=(BlueprintSpawnableComponent) )
class PFGE_INVENTORY_API UMyCustomComponent : public UActorComponent
{
	GENERATED_BODY()

public:	
	// Sets default values for this component's properties
	UMyCustomComponent();
	virtual void BeginPlay() override;

protected:
	// Called when the game starts
	
	

private:
	void DoSphereTrace();


public:	
	// Called every frame
	virtual void TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction) override;
	
	UFUNCTION(BlueprintCallable, Category = "Cutom")
	void Trace();

	UFUNCTION(BlueprintCallable, Category = "Cutom")
	void AddItemToInventory(AActor* Pickup);
	
	
};
