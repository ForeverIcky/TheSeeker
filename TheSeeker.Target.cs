// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;
using System.Collections.Generic;

/// <summary>
/// Primary game target for The Seeker.
/// Defines how Unreal Engine builds the standalone game executable.
/// </summary>
public class TheSeekerTarget : TargetRules
{
    public TheSeekerTarget(TargetInfo Target) : base(Target)
    {
        Type = TargetType.Game;

        // Latest build settings supported by UE 5.4
        DefaultBuildSettings = BuildSettingsVersion.V5;

        IncludeOrderVersion = EngineIncludeOrderVersion.Unreal5_4;

        // Modern C++ project
        CppStandard = CppStandardVersion.Cpp20;

        // Enables Unreal's Enhanced Input and other modern systems
        bUseUnityBuild = true;
        bUsePCHFiles = true;

        // Our primary game module
        ExtraModuleNames.Add("TheSeeker");
    }
}