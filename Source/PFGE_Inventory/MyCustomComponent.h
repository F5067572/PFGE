

#pragma once

#include "CoreMinimal.h"
#include "Components/ActorComponent.h"


#include "MyCustomComponent.generated.h"

//Declaring Inventory Class
USTRUCT(BlueprintType)
struct FInventoryData
{
	GENERATED_BODY()
		
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Inventory")
	TArray<FString> ItemName;
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Inventory")
	TArray<int32> ItemAmount;
};



UCLASS( ClassGroup=(Custom), meta=(BlueprintSpawnableComponent) )
class PFGE_INVENTORY_API UMyCustomComponent : public UActorComponent
{
	GENERATED_BODY()

public:	
	// Sets default values for this component's properties
	
	
	
	UMyCustomComponent();
	virtual void BeginPlay() override;

protected:
	
	
	

private:
	void DoSphereTrace();


public:	
	// Called every frame
	virtual void TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction) override;
	
	UFUNCTION(BlueprintCallable, Category = "Cutom")
	void PrintStruct();

	UFUNCTION(BlueprintCallable, Category = "Cutom")
	void AddItemToInventory(AActor* Pickup);
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Inventory")
	FInventoryData mInventory;
	
	
	
	
};



