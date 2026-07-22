// Fill out your copyright notice in the Description page of Project Settings.

#include "SeekerGameState.h"
#include "TheSeeker.h"

ASeekerGameState::ASeekerGameState()
{
}

void ASeekerGameState::BeginPlay()
{
    Super::BeginPlay();

    UE_LOG(LogTheSeeker, Display,
        TEXT("Game State Initialized"));
}
