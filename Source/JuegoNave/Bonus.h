// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "BonusI.h"
#include "Bonus.generated.h"

class UStaticMeshComponent;

UCLASS()
class JUEGONAVE_API ABonus : public AActor, public IBonusI
{
	GENERATED_BODY()
	
public:
	ABonus();

	virtual void Tick(float DeltaTime) override; // <- Tick común
	virtual void ActivarBonus(class AJuegoNavePawn* Nave) override PURE_VIRTUAL(ABonus::ActivarBonus, );

public:

	UStaticMeshComponent* Mesh;

	UFUNCTION()
	void OnOverlapBegin(UPrimitiveComponent* OverlappedComp, AActor* OtherActor,
		UPrimitiveComponent* OtherComp, int32 OtherBodyIndex,
		bool bFromSweep, const FHitResult& SweepResult);
};
