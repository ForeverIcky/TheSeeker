// Copyright Epic Games, Inc. All Rights Reserved.

#include "TheSeekerGameMode.h"
#include "TheSeekerCharacter.h"
#include "UObject/ConstructorHelpers.h"

ATheSeekerGameMode::ATheSeekerGameMode()
{
	// set default pawn class to our Blueprinted character
	static ConstructorHelpers::FClassFinder<APawn> PlayerPawnBPClass(TEXT("/Game/ThirdPerson/Blueprints/BP_ThirdPersonCharacter"));
	if (PlayerPawnBPClass.Class != NULL)
	{
		DefaultPawnClass = PlayerPawnBPClass.Class;
	}
}
