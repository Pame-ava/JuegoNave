// Fill out your copyright notice in the Description page of Project Settings.


#include "FabricaEnemigos.h"

AEnemigo* UFabricaEnemigos::CrearEnemigo(UWorld* World, ETipoEnemigo Tipo, FVector Posicion, FRotator Rotacion)
{
    if (!World) return nullptr;

    switch (Tipo)
    {
    case ETipoEnemigo::atacante:
        return World->SpawnActor<AEnemigoAtacante>(AEnemigoAtacante::StaticClass(), Posicion, Rotacion);

    case ETipoEnemigo::escudo:
        return World->SpawnActor<AEnemigoEscudo>(AEnemigoEscudo::StaticClass(), Posicion, Rotacion);

    case ETipoEnemigo::explosivo:
        return World->SpawnActor<AEnemigoExplosivo>(AEnemigoExplosivo::StaticClass(), Posicion, Rotacion);

    case ETipoEnemigo::bloqueador:
        return World->SpawnActor<AEnemigoBloqueador>(AEnemigoBloqueador::StaticClass(), Posicion, Rotacion);

    case ETipoEnemigo::rapido:
        return World->SpawnActor<AEnemigoRapido>(AEnemigoRapido::StaticClass(), Posicion, Rotacion);

    case ETipoEnemigo::laser:
        return World->SpawnActor<AEnemigoLaser>(AEnemigoLaser::StaticClass(), Posicion, Rotacion);

    case ETipoEnemigo::jefeFinal:
        return World->SpawnActor<AEnemigoJefeFinal>(AEnemigoJefeFinal::StaticClass(), Posicion, Rotacion);

    default:
        return nullptr;
    }
}

TArray<AEnemigo*> UFabricaEnemigos::CrearEnemigos(UWorld* World, ETipoEnemigo Tipo, int32 Cantidad)
{
    TArray<AEnemigo*> EnemigosCreados;

    if (!World) return EnemigosCreados;

    for (int32 i = 0; i < Cantidad; i++)
    {
        float X = FMath::RandRange(-800, 800);
        float Y = FMath::RandRange(-800, 800);
        FVector Posicion(X, Y, 100);
        FRotator Rotacion = FRotator::ZeroRotator;

        AEnemigo* NuevoEnemigo = CrearEnemigo(World, Tipo, Posicion, Rotacion);
        if (NuevoEnemigo)
        {
            EnemigosCreados.Add(NuevoEnemigo);
        }
    }

    return EnemigosCreados;
}



