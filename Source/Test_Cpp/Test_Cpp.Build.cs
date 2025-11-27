// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class Test_Cpp : ModuleRules
{
	public Test_Cpp(ReadOnlyTargetRules Target) : base(Target)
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
			"UMG",
			"Slate"
		});

		PrivateDependencyModuleNames.AddRange(new string[] { });

		PublicIncludePaths.AddRange(new string[] {
			"Test_Cpp",
			"Test_Cpp/Variant_Platforming",
			"Test_Cpp/Variant_Platforming/Animation",
			"Test_Cpp/Variant_Combat",
			"Test_Cpp/Variant_Combat/AI",
			"Test_Cpp/Variant_Combat/Animation",
			"Test_Cpp/Variant_Combat/Gameplay",
			"Test_Cpp/Variant_Combat/Interfaces",
			"Test_Cpp/Variant_Combat/UI",
			"Test_Cpp/Variant_SideScrolling",
			"Test_Cpp/Variant_SideScrolling/AI",
			"Test_Cpp/Variant_SideScrolling/Gameplay",
			"Test_Cpp/Variant_SideScrolling/Interfaces",
			"Test_Cpp/Variant_SideScrolling/UI"
		});

		// Uncomment if you are using Slate UI
		// PrivateDependencyModuleNames.AddRange(new string[] { "Slate", "SlateCore" });

		// Uncomment if you are using online features
		// PrivateDependencyModuleNames.Add("OnlineSubsystem");

		// To include OnlineSubsystemSteam, add it to the plugins section in your uproject file with the Enabled attribute set to true
	}
}
