// Fill out your copyright notice in the Description page of Project Settings.
// Game mode class file

#include "SeekerGameMode.h"
#include "SeekerGameState.h"
#include "TheSeeker.h"
#include "SeekerCharacter.h"
#include "SeekerPlayerController.h"

ASeekerGameMode::ASeekerGameMode()
{
    GameStateClass = ASeekerGameState::StaticClass();
    PlayerControllerClass = ASeekerPlayerController::StaticClass();
    DefaultPawnClass = ASeekerCharacter::StaticClass();
}

void ASeekerGameMode::BeginPlay()
{
    Super::BeginPlay();

    UE_LOG(LogTheSeeker, Display,
        TEXT("Game Mode Initialized"));
}
