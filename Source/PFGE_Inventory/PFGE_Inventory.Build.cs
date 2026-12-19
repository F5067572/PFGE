// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class PFGE_Inventory : ModuleRules
{
	public PFGE_Inventory(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(new string[] {
			"Core",
			"CoreUObject",
			"Engine",
			"InputCore",
			"EnhancedInput",
			"AIModule",
			"StateTreeModule",
			"GameplayStateTreeModule",
			"SlateCore",
			"UMG",
			"Slate"
		});

		PrivateDependencyModuleNames.AddRange(new string[] { });

		PublicIncludePaths.AddRange(new string[] {
			"PFGE_Inventory",
			"PFGE_Inventory/Variant_Platforming",
			"PFGE_Inventory/Variant_Platforming/Animation",
			"PFGE_Inventory/Variant_Combat",
			"PFGE_Inventory/Variant_Combat/AI",
			"PFGE_Inventory/Variant_Combat/Animation",
			"PFGE_Inventory/Variant_Combat/Gameplay",
			"PFGE_Inventory/Variant_Combat/Interfaces",
			"PFGE_Inventory/Variant_Combat/UI",
			"PFGE_Inventory/Variant_SideScrolling",
			"PFGE_Inventory/Variant_SideScrolling/AI",
			"PFGE_Inventory/Variant_SideScrolling/Gameplay",
			"PFGE_Inventory/Variant_SideScrolling/Interfaces",
			"PFGE_Inventory/Variant_SideScrolling/UI"
		});

		// Uncomment if you are using Slate UI
		// PrivateDependencyModuleNames.AddRange(new string[] { "Slate", "SlateCore" });

		// Uncomment if you are using online features
		// PrivateDependencyModuleNames.Add("OnlineSubsystem");

		// To include OnlineSubsystemSteam, add it to the plugins section in your uproject file with the Enabled attribute set to true
	}
}
