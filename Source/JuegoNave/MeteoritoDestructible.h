// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Meteorito.h"
#include "MeteoritoDestructible.generated.h"

/**
 * 
 */
UCLASS()
class JUEGONAVE_API AMeteoritoDestructible : public AMeteorito
{
	GENERATED_BODY()
	
public:
	AMeteoritoDestructible();

	void RecibirDanio(float Cantidad);

private:
	float Vida;
};
