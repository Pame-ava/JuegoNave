// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Bonus.h"
#include "BonusReparacion.generated.h"

UCLASS()
class JUEGONAVE_API ABonusReparacion : public ABonus
{
    GENERATED_BODY()

public:
    virtual void ActivarBonus(AJuegoNavePawn* Nave) override;
    virtual void Tick(float DeltaTime) override;
};
