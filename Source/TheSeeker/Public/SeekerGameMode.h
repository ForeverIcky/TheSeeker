// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/GameStateBase.h"
#include "SeekerGameState.generated.h"

/**
 * Stores runtime world state for The Seeker.
 * Persistent player data belongs in GameInstance or SaveGame.
 */
UCLASS(BlueprintType)
class THESEEKER_API ASeekerGameState : public AGameStateBase
{
    GENERATED_BODY()

public:

    ASeekerGameMode();

protected:

    virtual void BeginPlay() override;

public:

    /** Current chapter of the story */
    UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Story")
    int32 CurrentChapter = 1;

    /** Name of the current world region */
    UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "World")
    FName CurrentRegion = TEXT("Unknown");

    /** Current difficulty level */
    UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Gameplay")
    int32 DifficultyLevel = 1;
};
