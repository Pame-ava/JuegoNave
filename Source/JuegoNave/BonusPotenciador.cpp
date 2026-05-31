// Fill out your copyright notice in the Description page of Project Settings.


#include "BonusPotenciador.h"
#include "JuegoNavePawn.h"


void ABonusPotenciador::ActivarBonus(AJuegoNavePawn* Nave)
{
    if (Nave)
    {
      //  Nave->AumentarVelocidad(1.5f); // +50% velocidad
    }
}

void ABonusPotenciador::Tick(float DeltaTime)
{
    Super::Tick(DeltaTime);
    // Oscilación vertical
    float Oscilacion = FMath::Sin(GetWorld()->TimeSeconds * 5.f) * 20.f;
    FVector Pos = GetActorLocation();
    Pos.Z += Oscilacion * DeltaTime;
    SetActorLocation(Pos);
}
