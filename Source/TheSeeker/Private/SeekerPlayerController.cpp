// Fill out your copyright notice in the Description page of Project Settings.

#include "SeekerPlayerController.h"

#include "TheSeeker.h"

ASeekerPlayerController::ASeekerPlayerController()
{
    bShowMouseCursor = false;

    DefaultMouseCursor = EMouseCursor::Default;
}

void ASeekerPlayerController::BeginPlay()
{
    Super::BeginPlay();

    UE_LOG(LogTheSeeker,
        Display,
        TEXT("Player Controller Initialized"));
}