// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "FabricaMeteoritos.h"
#include "GenerarLaberinto.generated.h"

UCLASS()
class JUEGONAVE_API AGenerarLaberinto : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	AGenerarLaberinto();

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

private:
	void GenerarCampoMeteoritos();

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

};
