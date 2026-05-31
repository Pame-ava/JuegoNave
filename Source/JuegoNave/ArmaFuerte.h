// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "DecoradorArma.h"
//#include "ArmaFuerte.generated.h"

/**
 * 
 */
class JUEGONAVE_API ArmaFuerte : public ADecoradorArma {
public:
    ArmaFuerte(IArma* _arma) : ADecoradorArma(_arma) {}

    virtual int Getrango() override { return ADecoradorArma::Getrango() + 15; }
    virtual void danio() override {
        ADecoradorArma::danio();
//        UE_LOG(LogTemp, Warning, TEXT("Daño fuerte con explosión"));
    }
};
