// Copyright Epic Games, Inc. All Rights Reserved.

#include "JuegoNaveGameMode.h"
#include "JuegoNavePawn.h"
#include "FabricaMeteoritos.h"
#include "FabricaEnemigos.h"
#include "NivelBuilder.h"
#include "BonusPotenciador.h"
#include "BonusReparacion.h"
#include "BonusComodin.h"

AJuegoNaveGameMode::AJuegoNaveGameMode()
{
	// set default pawn class to our character class
	DefaultPawnClass = AJuegoNavePawn::StaticClass();
}

void AJuegoNaveGameMode::BeginPlay()
{
    Super::BeginPlay();

    UWorld* World = GetWorld();
    if (!World) return;

    // Spawn del arma base en el mundo
    FActorSpawnParameters SpawnParams;
    ArmaActor = GetWorld()->SpawnActor<AArmaBase>(AArmaBase::StaticClass(), FVector(300, 0, 200), FRotator::ZeroRotator, SpawnParams);

    // Envolver con decorador (ejemplo: ArmaFuerte)
    ArmaDecorada = new ArmaFuerte(ArmaActor);

    // Probar comportamiento
    ArmaDecorada->disparar();
    int rango = ArmaDecorada->Getrango();
    UE_LOG(LogTemp, Warning, TEXT("Rango del arma decorada: %d"), rango);
    ArmaDecorada->danio();

    // Crear meteoritos con la fábrica
    UFabricaMeteoritos::CrearMeteorito(World, ETipoMeteorito::Movil, FVector(0, 0, 200), FRotator::ZeroRotator);
    UFabricaMeteoritos::CrearMeteorito(World, ETipoMeteorito::Fantasma, FVector(300, 0, 200), FRotator::ZeroRotator);
    UFabricaMeteoritos::CrearMeteorito(World, ETipoMeteorito::Destructible, FVector(-300, 0, 200), FRotator::ZeroRotator);


    UNivelBuilder* Builder = NewObject<UNivelBuilder>();
    Builder->ConstruirNivel(GetWorld());

}

