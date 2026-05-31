// Fill out your copyright notice in the Description page of Project Settings.


#include "GenerarLaberinto.h"
#include "Engine/World.h"

// Sets default values
AGenerarLaberinto::AGenerarLaberinto()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

}

// Called when the game starts or when spawned
void AGenerarLaberinto::BeginPlay()
{
	Super::BeginPlay();
	GenerarCampoMeteoritos();
}

// Called every frame
void AGenerarLaberinto::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}
void AGenerarLaberinto::GenerarCampoMeteoritos()
{
    if (!GetWorld()) return;

    const int32 CantidadPorTipo = 10;
    const float RangoX = 500.0f;  // Campo más grande
    const float RangoY = 5000.0f;
    const float AlturaBase = 20.0f;

    // Función lambda para generar posiciones aleatorias
    auto PosAleatoria = [&](float AlturaExtra = 0.0f)
        {
            return FVector(
                FMath::RandRange(-RangoX, RangoX),
                FMath::RandRange(-RangoY, RangoY),
                AlturaBase + FMath::RandRange(0.0f, 500.0f) + AlturaExtra
            );
        };

    // Meteoritos móviles
    for (int32 i = 0; i < CantidadPorTipo; i++)
    {
        UFabricaMeteoritos::CrearMeteorito(GetWorld(), ETipoMeteorito::Movil, PosAleatoria(), FRotator::ZeroRotator);
    }

    // Meteoritos fantasma
    for (int32 i = 0; i < CantidadPorTipo; i++)
    {
        UFabricaMeteoritos::CrearMeteorito(GetWorld(), ETipoMeteorito::Fantasma, PosAleatoria(100.0f), FRotator::ZeroRotator);
    }

    // Meteoritos destructibles
    for (int32 i = 0; i < CantidadPorTipo; i++)
    {
        UFabricaMeteoritos::CrearMeteorito(GetWorld(), ETipoMeteorito::Destructible, PosAleatoria(200.0f), FRotator::ZeroRotator);
    }
}

