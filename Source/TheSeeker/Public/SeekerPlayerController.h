// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/PlayerController.h"
#include "SeekerPlayerController.generated.h"

/**
 * Primary player controller for The Seeker.
 *
 * Responsible for player input, camera ownership,
 * UI creation, and player-specific systems.
 */
UCLASS(BlueprintType)
class THESEEKER_API ASeekerPlayerController : public APlayerController
{
    GENERATED_BODY()

public:

    ASeekerPlayerController();

protected:

    virtual void BeginPlay() override;
};