// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Bonus.h"
#include "BonusPotenciador.generated.h"

UCLASS()
class JUEGONAVE_API ABonusPotenciador : public ABonus
{
    GENERATED_BODY()

public:
    virtual void ActivarBonus(AJuegoNavePawn* Nave) override;
    virtual void Tick(float DeltaTime) override;
};
