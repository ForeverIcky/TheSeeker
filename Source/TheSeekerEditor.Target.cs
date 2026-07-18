// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;
using System.Collections.Generic;

/// <summary>
/// Editor target for The Seeker.
/// This target builds the Unreal Editor with the game's modules loaded,
/// allowing gameplay code, assets, and Blueprints to be edited.
/// </summary>
public class TheSeekerEditorTarget : TargetRules
{
    public TheSeekerEditorTarget(TargetInfo Target) : base(Target)
    {
        Type = TargetType.Editor;

        DefaultBuildSettings = BuildSettingsVersion.V5;
        IncludeOrderVersion = EngineIncludeOrderVersion.Unreal5_4;

        CppStandard = CppStandardVersion.Cpp20;

        bUseUnityBuild = true;
        bUsePCHFiles = true;

        ExtraModuleNames.Add("TheSeeker");
    }
}