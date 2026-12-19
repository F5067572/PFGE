


#include "Inventory/Components/InventoryComponent.h"

#include "Inventory/Items/ItemBase.h"


UInventoryComponent::UInventoryComponent()
{
	
	PrimaryComponentTick.bCanEverTick = true;

	
}

void UInventoryComponent::BeginPlay()
{
	Super::BeginPlay();


	
}


UItemBase* UInventoryComponent::FindMatchingItem(UItemBase* ItemIn) const
{
	if (ItemIn)
	{
		if (InventoryContents.Contains(ItemIn))
		{
			return ItemIn;
		}
	}
	return nullptr;
}

UItemBase* UInventoryComponent::FindNextItemByID(UItemBase* ItemIn) const
{
	if (ItemIn)
	{
		if (const TArray<TObjectPtr<UItemBase>>::ElementType* Result = InventoryContents.FindByKey(ItemIn))
		{
			return *Result;
		}
	}
	return nullptr;
}

UItemBase* UInventoryComponent::FindNextPartialStack(UItemBase* ItemIn) const
{
	if (const TArray<TObjectPtr<UItemBase>>::ElementType* Result = 
		InventoryContents.FindByPredicate([&ItemIn](const UItemBase* InventoryItem)
		{
			return InventoryItem->ID == ItemIn->ID && !InventoryItem->IsFullItemStack();
		}
		))
	{
		return *Result;
	}
	
	return nullptr;
	
}

void UInventoryComponent::RemoveSingleInstanceOfItem(UItemBase* ItemIn)
{
	InventoryContents.RemoveSingle(ItemIn);
	OnInventoryUpdated.Broadcast();
}

int32 UInventoryComponent::RemoveAmountOfItem(UItemBase* ItemIn, int32 DesiredAmountToRemove)
{
	const int32 ActualAmountToRemove = FMath::Min(DesiredAmountToRemove, ItemIn->Quantity);
	
	ItemIn->SetQuantity(ItemIn->Quantity - ActualAmountToRemove);
	
	InventoryTotalWeight -= ActualAmountToRemove * ItemIn->GetItemSingleWight();
	OnInventoryUpdated.Broadcast();
	return ActualAmountToRemove;
}

void UInventoryComponent::SplitExistingStack(UItemBase* ItemIn, const int32 AmountToSplit)
{
	if (!(InventoryContents.Num() + 1 > InventorySlotsCapacity))
	{
		RemoveAmountOfItem(ItemIn, AmountToSplit);
		AddNewItem(ItemIn, AmountToSplit);
	}
}

void UInventoryComponent::SortByWeight(bool Ascending)
{
	if (Ascending)
	{
		InventoryContents.Sort([] (TObjectPtr<UItemBase> Item1, TObjectPtr<UItemBase> Item2)
		{
			return Item1->GetItemStackWeight() >= Item2->GetItemStackWeight();
		});
	}
	else
	{
		InventoryContents.Sort([] (TObjectPtr<UItemBase> Item1, TObjectPtr<UItemBase> Item2)
		{
			return Item1->GetItemStackWeight() <= Item2->GetItemStackWeight();
		});
	}
}

void UInventoryComponent::SortByName(bool Ascending)
{
	if (Ascending)
	{
		InventoryContents.Sort([] (TObjectPtr<UItemBase> Item1, TObjectPtr<UItemBase> Item2)
		{
			return Item1->TextData.Name.ToString() <= Item2->TextData.Name.ToString();
		});
	}
	else
	{
		InventoryContents.Sort([] (TObjectPtr<UItemBase> Item1, TObjectPtr<UItemBase> Item2)
		{
			return Item1->TextData.Name.ToString() >= Item2->TextData.Name.ToString();
		});
	}
}

void UInventoryComponent::SortByQuantity(bool Ascending)
{
	if (Ascending)
	{
		InventoryContents.Sort([] (TObjectPtr<UItemBase> Item1, TObjectPtr<UItemBase> Item2)
		{
			return Item1->Quantity >= Item2->Quantity;
		});
	}
	else
	{
		InventoryContents.Sort([] (TObjectPtr<UItemBase> Item1, TObjectPtr<UItemBase> Item2)
		{
			return Item1->Quantity <= Item2->Quantity;
		});
	}
}

void UInventoryComponent::SortByRarity(bool Ascending)
{
	if (Ascending)
	{
		InventoryContents.Sort([] (TObjectPtr<UItemBase> Item1, TObjectPtr<UItemBase> Item2)
		{
			return Item1->ItemQuality >= Item2->ItemQuality;
		});
	}
	else
	{
		InventoryContents.Sort([] (TObjectPtr<UItemBase> Item1, TObjectPtr<UItemBase> Item2)
		{
			return Item1->ItemQuality <= Item2->ItemQuality;
		});
	}
}

FItemAddResult UInventoryComponent::HandleNonStackableItems(UItemBase* ItemIn)
{
	//check if input item weight is valid
	if (FMath::IsNearlyZero(ItemIn->GetItemSingleWight()) || ItemIn->GetItemStackWeight() < 0)
	{
		return FItemAddResult::AddedNone(FText::Format(FText::FromString("Could not add {0} to inventory. Invalid Weight"), ItemIn->TextData.Name));
		
	}
	
	//will item weight overflow?
	if (InventoryTotalWeight + ItemIn->GetItemSingleWight() > GetWeightCapacity())
	{
		return FItemAddResult::AddedNone(FText::Format(FText::FromString("Could not add {0} to inventory. Weight Overflow"), ItemIn->TextData.Name));
	}
	
	//checks to see if adding item would
	if (InventoryContents.Num() + 1 > InventorySlotsCapacity)
	{
		return FItemAddResult::AddedNone(FText::Format(FText::FromString("Could not add {0} to inventory. Slot Overflow"), ItemIn->TextData.Name));
	}
	
	AddNewItem(ItemIn, 1);
	return FItemAddResult::AddedAll(1, FText::Format(FText::FromString("Added Single {0} to inventory"),ItemIn->TextData.Name));
}

int32 UInventoryComponent::HandleStackableItems(UItemBase* ItemIn, int32 RequestedAddAmount)
{
	GEngine->AddOnScreenDebugMessage(-1, 15.0f, FColor::Yellow, FString::SanitizeFloat(RequestedAddAmount));
	if (RequestedAddAmount <= 0 || FMath::IsNearlyZero(ItemIn->GetItemStackWeight()))
	{
		//invalid
		return 0;
	}
	if ((ItemIn->NumericData.Weight * RequestedAddAmount) + InventoryTotalWeight > InventoryWeightCapacity)
	{
		//exceds weight
		return 0;
	}
	
	int32 AmountoDitribute = RequestedAddAmount; //how much we are trying to put in
	UItemBase*  ExistingItem = FindNextPartialStack(ItemIn); //Finds same item in inventory and isnt full stacl
	
	//distribute over existing inventory items
	while (ExistingItem)
	{
		UE_LOG(LogTemp, Warning, TEXT("Existing Item"));
		const int32 AmountToMakeFull = CalculateNumberForFullStack(ExistingItem, AmountoDitribute); //amount to make stack full
		const int32 WeightLimitAddAmount = CalculateWeightAddAmount(ExistingItem, AmountToMakeFull); 
		
		
		//if remaining amount doesn't go past capacity
		if (WeightLimitAddAmount > 0)
		{
			UE_LOG(LogTemp, Warning, TEXT("(WeightLimitAddAmount > 0)"));
			
			if (ExistingItem->Quantity + AmountoDitribute > ExistingItem->NumericData.MaxStackSize)
			{
				UE_LOG(LogTemp, Warning, TEXT("AmountoDitribute > AmountToMakeFull"));
				int32 Difference = ExistingItem->NumericData.MaxStackSize - ExistingItem->Quantity;
				ExistingItem->SetQuantity(ExistingItem->NumericData.MaxStackSize);
				InventoryTotalWeight += ExistingItem->GetItemSingleWight() * Difference;
				GEngine->AddOnScreenDebugMessage(-1, 15.0f, FColor::Yellow, FString::SanitizeFloat(Difference));
				OnInventoryUpdated.Broadcast();
				AddNewItem(ItemIn->CreateItemCopy(), Difference);
				return AmountoDitribute;
				
			}
			else
			{
				ExistingItem->SetQuantity(ExistingItem->Quantity + AmountoDitribute);
				InventoryTotalWeight += ExistingItem->GetItemSingleWight() * AmountoDitribute;
				OnInventoryUpdated.Broadcast();
				return AmountoDitribute;
			}
			
			
		}
		
		
		if (WeightLimitAddAmount <= 0)
		{
			UE_LOG(LogTemp, Warning, TEXT("(WeightLimitAddAmount <= 0)"));
			GEngine->AddOnScreenDebugMessage(-1, 15.0f, FColor::Yellow, FString::SanitizeFloat(RequestedAddAmount));
			GEngine->AddOnScreenDebugMessage(-1, 15.0f, FColor::Yellow, FString::SanitizeFloat(AmountoDitribute));
			if (AmountoDitribute != RequestedAddAmount)
			{
				UE_LOG(LogTemp, Warning, TEXT("(AmountoDitribute != RequestedAddAmount)"));
				OnInventoryUpdated.Broadcast();
				return RequestedAddAmount - AmountoDitribute;
			}
			
			if (ExistingItem-> Quantity < ExistingItem->NumericData.MaxStackSize)
			{
				const int32 TryToAdd = ExistingItem->NumericData.MaxStackSize - ExistingItem->Quantity;
				ItemIn->SetQuantity(ExistingItem->Quantity + TryToAdd);
				AddNewItem(ItemIn->CreateItemCopy(), AmountoDitribute - TryToAdd);
				return AmountoDitribute - TryToAdd;
			}
			else if (ExistingItem-> Quantity >= ExistingItem->NumericData.MaxStackSize)
			{
				AddNewItem(ItemIn->CreateItemCopy(), AmountoDitribute);
				return AmountoDitribute;
			}
			else if ((AmountoDitribute + ExistingItem->Quantity) > ExistingItem->NumericData.MaxStackSize)
			{
				const int32 TryToAdd = ExistingItem->NumericData.MaxStackSize - ExistingItem->Quantity;
				ItemIn->SetQuantity(ExistingItem->Quantity + TryToAdd);
				AddNewItem(ItemIn->CreateItemCopy(), AmountoDitribute - TryToAdd);
				return AmountoDitribute - TryToAdd;
			}
			
			return 0;
			
		}
		
		//assumes everything was distributed
		if (AmountoDitribute <= 0)
		{
			OnInventoryUpdated.Broadcast();
			return RequestedAddAmount;
		}
		
		ExistingItem = FindNextPartialStack(ItemIn);
	}
	
	//no more stacks found but can still pickup, checks for free slots 
	if (InventoryContents.Num() + 1 <= InventorySlotsCapacity)
	{
		const int32 WeightLimitAddAmount = CalculateWeightAddAmount(ItemIn, AmountoDitribute);
		
		if (WeightLimitAddAmount > 0)
		{
			UE_LOG(LogTemp, Warning, TEXT("Check 1"));
			if (WeightLimitAddAmount < AmountoDitribute)
			{
				UE_LOG(LogTemp, Warning, TEXT("Check 2"));
				AmountoDitribute -= WeightLimitAddAmount;
				ItemIn->SetQuantity(AmountoDitribute);
				
				AddNewItem(ItemIn->CreateItemCopy(), WeightLimitAddAmount);
				return RequestedAddAmount - AmountoDitribute;
			}
			
			AddNewItem(ItemIn, AmountoDitribute);
			return RequestedAddAmount;
		}
	}
	
	OnInventoryUpdated.Broadcast();
	return RequestedAddAmount - AmountoDitribute;
}

int32 UInventoryComponent::CalculateWeightAddAmount(UItemBase* ItemIn, int32 RequestedAddAmount)
{
	const int32 WeightMaxAddAmount = FMath::FloorToInt((GetWeightCapacity() - InventoryTotalWeight) / ItemIn->GetItemSingleWight());
	if (WeightMaxAddAmount >= RequestedAddAmount) 
	{
		return RequestedAddAmount;
	}
	return WeightMaxAddAmount;
}

int32 UInventoryComponent::CalculateNumberForFullStack(UItemBase* StackableItem, int32 InitialRequestedAddAmount)
{
	const int32 AddAmountToMakeFullStack = StackableItem->NumericData.MaxStackSize - StackableItem->Quantity;
	return FMath::Min(InitialRequestedAddAmount, AddAmountToMakeFullStack);
}

void UInventoryComponent::AddNewItem(UItemBase* Item, const int32 AmountToAdd)
{
	UItemBase* NewItem;
	
	if (Item->bIsCopy || Item->bIsPickup)
	{
		//if item is copied or a world pickup
		NewItem = Item;
		NewItem->ResetItemFlags();
	}
	else
	{
		//used in inventory manipulation
		NewItem = Item->CreateItemCopy();
		
	}
	
	NewItem->OwningInventory = this;
	NewItem->SetQuantity(AmountToAdd);
	
	InventoryContents.Add(NewItem);
	InventoryTotalWeight += NewItem->GetItemStackWeight();
	OnInventoryUpdated.Broadcast();
	
}

FItemAddResult UInventoryComponent::HandleAddItem(UItemBase* InputItem)
{
	if (GetOwner())
	{
		const int32 InitialRequestedAddAmount = InputItem->Quantity;
		
		
		//handle Non-stackable
		if (!InputItem->NumericData.bIsStackable)
		{
			return HandleNonStackableItems(InputItem);
		}
		
		//handle stackable
		
		const int32 StackableAmountAdded = HandleStackableItems(InputItem, InitialRequestedAddAmount);
		if (StackableAmountAdded == InitialRequestedAddAmount)
		{
			return FItemAddResult::AddedAll(InitialRequestedAddAmount, FText::Format(FText::FromString("Added {0} {1} to inventory"), InputItem->TextData.Name, StackableAmountAdded));
		}
		if (StackableAmountAdded == InitialRequestedAddAmount && StackableAmountAdded > 0)
		{
			return FItemAddResult::AddedPartial(StackableAmountAdded, FText::Format(FText::FromString("Partial Added {0} to inventory. Added: {1}"), InputItem->TextData.Name, StackableAmountAdded));
		}
		if (StackableAmountAdded <= 0)
		{
			return FItemAddResult::AddedNone(FText::Format(FText::FromString("Couldn't add {0} to inventory. No remaining slots"), InputItem->TextData.Name));
		}
		
		
	}
	
	check(false)
	return FItemAddResult::AddedNone(FText::FromString("Failed to add item"));
	
}




// Called every frame
void UInventoryComponent::TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction)
{
	Super::TickComponent(DeltaTime, TickType, ThisTickFunction);

	// ...
}

