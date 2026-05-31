// Fill out your copyright notice in the Description page of Project Settings.


#include "BonusComodin.h"
#include "JuegoNavePawn.h"
#include "BonusPotenciador.h"
#include "BonusReparacion.h"

void ABonusComodin::ActivarBonus(AJuegoNavePawn* Nave)
{
    int32 Tipo = FMath::RandRange(0, 1);
    if (Tipo == 0)
    {
        ABonusPotenciador* Pot = NewObject<ABonusPotenciador>();
        Pot->ActivarBonus(Nave);
    }
    else
    {
        ABonusReparacion* Rep = NewObject<ABonusReparacion>();
        Rep->ActivarBonus(Nave);
    }
}

void ABonusComodin::Tick(float DeltaTime)
{
    Super::Tick(DeltaTime);
    // Escala pulsante
    float Escala = 1.f + 0.2f * FMath::Sin(GetWorld()->TimeSeconds * 3.f);
    SetActorScale3D(FVector(Escala));
}
