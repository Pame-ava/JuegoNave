// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "DecoradorArma.h"
//#include "ArmaNormal.generated.h"

/**
 * 
 */
class JUEGONAVE_API ArmaNormal : public ADecoradorArma
{
public:
    ArmaNormal(IArma* _arma) : ADecoradorArma(_arma) {}

    virtual int Getrango() override { return ADecoradorArma::Getrango() + 5; }
    virtual void danio() override {
        ADecoradorArma::danio();
       // UE_LOG(LogTemp, Warning, TEXT("Daño normal extra"));
    }

};
