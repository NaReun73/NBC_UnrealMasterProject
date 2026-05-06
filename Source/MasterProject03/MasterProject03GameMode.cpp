// Copyright Epic Games, Inc. All Rights Reserved.

#include "MasterProject03GameMode.h"
#include "MasterProject03Character.h"
#include "UObject/ConstructorHelpers.h"

AMasterProject03GameMode::AMasterProject03GameMode()
{
	// set default pawn class to our Blueprinted character
	static ConstructorHelpers::FClassFinder<APawn> PlayerPawnBPClass(TEXT("/Game/ThirdPerson/Blueprints/BP_ThirdPersonCharacter"));
	if (PlayerPawnBPClass.Class != NULL)
	{
		DefaultPawnClass = PlayerPawnBPClass.Class;
	}
}
