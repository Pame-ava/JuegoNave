// Fill out your copyright notice in the Description page of Project Settings.


#include "NivelBuilder.h"
#include "FabricaEnemigos.h"
#include "GenerarLaberinto.h"
#include "BonusPotenciador.h"
#include "BonusReparacion.h"
#include "BonusComodin.h"

void UNivelBuilder::ConstruirNivel(UWorld* World)
{
    if (!World) return;

    // Enemigos: solo Atacante y Bloqueador
    UFabricaEnemigos* Fabrica = NewObject<UFabricaEnemigos>();
    Fabrica->CrearEnemigos(World, ETipoEnemigo::atacante, 5);
    Fabrica->CrearEnemigos(World, ETipoEnemigo::bloqueador, 3);

    // Laberinto con meteoritos
    World->SpawnActor<AGenerarLaberinto>();

    // 3. Crear Bonus aleatorio (Potenciador, Reparacion o Comodin)
    int32 TipoBonus = FMath::RandRange(0, 2);
    FVector Posicion(
        FMath::FRandRange(-500.f, 500.f),
        FMath::FRandRange(-500.f, 500.f),
        FMath::FRandRange(100.f, 250.f)
    );
    FRotator Rotacion = FRotator::ZeroRotator;

    switch (TipoBonus)
    {
    case 0: World->SpawnActor<ABonusPotenciador>(Posicion, Rotacion); break;
    case 1: World->SpawnActor<ABonusReparacion>(Posicion, Rotacion); break;
    case 2: World->SpawnActor<ABonusComodin>(Posicion, Rotacion); break;
    }
}
