// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/GameModeBase.h"
#include "SeekerGameMode.generated.h"

/**
 * Primary Game Mode for The Seeker.
 *
 * Responsible for defining gameplay rules for the current world.
 * Persistent systems belong in the Game Instance instead.
 */
UCLASS(Blueprintable)
class THESEEKER_API ASeekerGameMode : public AGameModeBase
{
    GENERATED_BODY()

public:

    ASeekerGameMode();

protected:

    virtual void BeginPlay() override;
};