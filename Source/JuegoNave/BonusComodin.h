// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Bonus.h"
#include "BonusComodin.generated.h"

UCLASS()
class JUEGONAVE_API ABonusComodin : public ABonus
{
    GENERATED_BODY()

public:
    virtual void ActivarBonus(AJuegoNavePawn* Nave) override;
    virtual void Tick(float DeltaTime) override;
};