// Fill out your copyright notice in the Description page of Project Settings.


#include "BonusReparacion.h"
#include "JuegoNavePawn.h"

 void ABonusReparacion::ActivarBonus(AJuegoNavePawn * Nave)
{
    if (Nave)
    {
        //Nave->RepararVida(50); // +50 puntos de vida
    }
}

void ABonusReparacion::Tick(float DeltaTime)
{
    Super::Tick(DeltaTime);
    // Cambio de color dinámico
    float Valor = (FMath::Sin(GetWorld()->TimeSeconds) + 1.f) * 0.5f;
    Mesh->SetVectorParameterValueOnMaterials(TEXT("Color"), FVector(Valor, 1.f - Valor, 0.f));
}
