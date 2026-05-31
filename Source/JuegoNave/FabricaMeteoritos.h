// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "Meteorito.h"
#include "MeteoritoMovil.h"
#include "MeteoritoFantasma.h"
#include "MeteoritoDestructible.h"
#include "FabricaMeteoritos.generated.h"

/**
 * 
 */
UENUM(BlueprintType)
enum class ETipoMeteorito : uint8
{
    Movil        UMETA(DisplayName = "Movil"),
    Fantasma     UMETA(DisplayName = "Fantasma"),
    Destructible UMETA(DisplayName = "Destructible")
};

UCLASS()
class JUEGONAVE_API UFabricaMeteoritos : public UObject
{
	GENERATED_BODY()
	
public:
    static AMeteorito* CrearMeteorito(UWorld* World, ETipoMeteorito Tipo, FVector Posicion, FRotator Rotacion);
};
