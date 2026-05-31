// Fill out your copyright notice in the Description page of Project Settings.


#include "MeteoritoFantasma.h"
#include "TimerManager.h"

AMeteoritoFantasma::AMeteoritoFantasma() {}

void AMeteoritoFantasma::BeginPlay()
{
    Super::BeginPlay();
    GetWorldTimerManager().SetTimer(TimerHandle, this, &AMeteoritoFantasma::Desaparecer, 5.0f, false);
}

void AMeteoritoFantasma::Desaparecer()
{
    SetActorHiddenInGame(true);
    SetActorEnableCollision(false);

    GetWorldTimerManager().SetTimer(TimerHandle, this, &AMeteoritoFantasma::Reaparecer, 5.0f, false);
}

void AMeteoritoFantasma::Reaparecer()
{
    SetActorHiddenInGame(false);
    SetActorEnableCollision(true);

    GetWorldTimerManager().SetTimer(TimerHandle, this, &AMeteoritoFantasma::Desaparecer, 5.0f, false);
}
