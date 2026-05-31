// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "Enemigo.h"
#include "EnemigoAtacante.h"
#include "EnemigoEscudo.h"
#include "EnemigoBloqueador.h"
#include "EnemigoExplosivo.h"
#include "EnemigoLaser.h"
#include "EnemigoJefeFinal.h"
#include "EnemigoRapido.h"
#include "FabricaEnemigos.generated.h"

/**
 * 
 */

UENUM(BlueprintType)
enum class ETipoEnemigo : uint8
{
	atacante     UMETA(DisplayName = "Atacante"),
	escudo        UMETA(DisplayName = "Escudo"),
	bloqueador     UMETA(DisplayName = "Bloqueador"),
	explosivo       UMETA(DisplayName = "Explosivo"),
	laser       UMETA(DisplayName = "Laser"),
	jefeFinal       UMETA(DisplayName = "JefeFinal"),
	rapido       UMETA(DisplayName = "Rapido")
};
UCLASS()
class JUEGONAVE_API UFabricaEnemigos : public UObject
{
	GENERATED_BODY()
public:
	static AEnemigo* CrearEnemigo(UWorld* World, ETipoEnemigo Tipo, FVector Posicion, FRotator Rotacion);
	static TArray<AEnemigo*> CrearEnemigos(UWorld* World, ETipoEnemigo Tipo, int32 Cantidad);
};
