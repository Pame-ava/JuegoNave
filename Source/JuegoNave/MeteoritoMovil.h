// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Meteorito.h"
#include "MeteoritoMovil.generated.h"

/**
 * 
 */
UCLASS()
class JUEGONAVE_API AMeteoritoMovil : public AMeteorito
{
	GENERATED_BODY()
public:
    AMeteoritoMovil();

protected:
    virtual void Tick(float DeltaTime) override;

private:
    FVector PuntoInicio;
    FVector PuntoDestino;
    FVector Direccion;
    float Velocidad;
    bool bHaciaDestino;
};
