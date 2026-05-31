// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Enemigo.generated.h"

class UStaticMeshComponent;
UCLASS()
class JUEGONAVE_API AEnemigo : public AActor
{
	GENERATED_BODY()
private:
	float nivelEnergia = 100;
	float nivelAtaque = 10;
	float nivelDefensa = 5;
	float nivelHabilidad = 5;
	FVector posicion;

	float velocidadMovimiento = 200.0f; // Velocidad de movimiento del enemigo
public:	
	// Sets default values for this actor's properties
	AEnemigo();

	UStaticMeshComponent* MallaEnemigo;
	
	FVector WorldLimitesMin = FVector(-1000, -1000, 0);
	FVector WorldLimitesMax = FVector(1000, 1000, 0);

public:
	// Ruta aleatoria
	TArray<FVector> PuntosRuta;
	int32 IndicePuntoRutaActual = 0;
	FVector PosicionInicial;
	float Tolerancia = 50.0f;

	// Movimiento autónomo
	bool bMovimientoAutonomo = true;
	FVector DestinoActual;

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;	

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

	void Mover(float DeltaTime);
};
