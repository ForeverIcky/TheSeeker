// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class TheSeeker : ModuleRules
{
    public TheSeeker(ReadOnlyTargetRules Target) : base(Target)
    {
        PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

        CppStandard = CppStandardVersion.Cpp20;

        // Faster compile times
        bUseUnity = true;
        bEnableExceptions = false;

        PublicDependencyModuleNames.AddRange(new string[]
        {
            // Core Engine
            "Core",
            "CoreUObject",
            "Engine",

            // Input
            "InputCore",
            "EnhancedInput",

            // Gameplay Ability System
            "GameplayAbilities",
            "GameplayTags",
            "GameplayTasks"
        });

        PrivateDependencyModuleNames.AddRange(new string[]
        {
            // UI
            "Slate",
            "SlateCore",
            "UMG",

            // AI
            "AIModule",
            "NavigationSystem",

            // Animation
            "AnimGraphRuntime",

            // Audio
            "AudioMixer",

            // Physics
            "PhysicsCore",
            "Chaos",

            // Cinematics
            "MovieScene",
            "LevelSequence",

            // Saving / Configuration
            "DeveloperSettings",

            // Networking
            "NetCore",

            // Visual Effects
            "Niagara",

            // Utilities
            "Projects",
            "ApplicationCore",
            "RenderCore",
            "RHI",
            "Json",
            "JsonUtilities"
        });

        if (Target.bBuildEditor)
        {
            PrivateDependencyModuleNames.AddRange(new string[]
            {
                "UnrealEd",
                "EditorSubsystem",
                "EditorFramework"
            });
        }
    }
}