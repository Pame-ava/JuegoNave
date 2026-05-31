// Copyright Epic Games, Inc. All Rights Reserved.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/GameModeBase.h"
#include "ArmaBase.h"
#include "ArmaNormal.h"
#include "ArmaFuerte.h"
#include "JuegoNaveGameMode.generated.h"

class UFabricaMeteorito;
class ABonus;

UCLASS(MinimalAPI)
class AJuegoNaveGameMode : public AGameModeBase
{
	GENERATED_BODY()

public:
	virtual void BeginPlay() override;
public:
	AJuegoNaveGameMode();
private:
	AArmaBase* ArmaActor;   // Actor en el mundo
	IArma* ArmaDecorada;
	ABonus* BonusActor;

};



