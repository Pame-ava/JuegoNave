// Fill out your copyright notice in the Description page of Project Settings.


#include "FabricaMeteoritos.h"

AMeteorito* UFabricaMeteoritos::CrearMeteorito(UWorld* World, ETipoMeteorito Tipo, FVector Posicion, FRotator Rotacion)
{
    if (!World) return nullptr;

    switch (Tipo)
    {
    case ETipoMeteorito::Movil:
        return World->SpawnActor<AMeteoritoMovil>(AMeteoritoMovil::StaticClass(), Posicion, Rotacion);

    case ETipoMeteorito::Fantasma:
        return World->SpawnActor<AMeteoritoFantasma>(AMeteoritoFantasma::StaticClass(), Posicion, Rotacion);

    case ETipoMeteorito::Destructible:
        return World->SpawnActor<AMeteoritoDestructible>(AMeteoritoDestructible::StaticClass(), Posicion, Rotacion);

    default:
        return nullptr;
    }
}
