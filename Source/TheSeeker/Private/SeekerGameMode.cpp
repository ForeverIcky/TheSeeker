// Fill out your copyright notice in the Description page of Project Settings.
// Game mode class file

#include "SeekerGameMode.h"

#include "TheSeeker.h"

ASeekerGameMode::ASeekerGameMode()
{
}

void ASeekerGameMode::BeginPlay()
{
    Super::BeginPlay();

    UE_LOG(LogTheSeeker, Display,
        TEXT("Game Mode Initialized"));
}