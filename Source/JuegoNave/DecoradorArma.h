// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Arma.h"
//#include "DecoradorArma.generated.h"

class JUEGONAVE_API ADecoradorArma : public IArma
{
protected:
	IArma* arma;
public:
	// Sets default values for this actor's properties
	ADecoradorArma(IArma* _arma) : arma(_arma) {}

	virtual void disparar() override { arma->disparar(); }
	virtual int Getrango() override { return arma->Getrango(); }
	virtual void danio() override { arma->danio(); }
};