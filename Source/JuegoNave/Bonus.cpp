// Fill out your copyright notice in the Description page of Project Settings.


#include "Bonus.h"
#include "Components/StaticMeshComponent.h"

ABonus::ABonus()
{
    PrimaryActorTick.bCanEverTick = true;

    Mesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("MeshBonus"));
    RootComponent = Mesh;

    Mesh->SetGenerateOverlapEvents(true);
    Mesh->OnComponentBeginOverlap.AddDynamic(this, &ABonus::OnOverlapBegin);
}

void ABonus::Tick(float DeltaTime)
{
    Super::Tick(DeltaTime);

    // Animación genérica: rotar lentamente
    AddActorLocalRotation(FRotator(0.f, 50.f * DeltaTime, 0.f));
}

void ABonus::OnOverlapBegin(UPrimitiveComponent* OverlappedComp, AActor* OtherActor,
    UPrimitiveComponent* OtherComp, int32 OtherBodyIndex,
    bool bFromSweep, const FHitResult& SweepResult)
{
    AJuegoNavePawn* Nave = Cast<AJuegoNavePawn>(OtherActor);
    if (Nave)
    {
        ActivarBonus(Nave);   // aplica el efecto
        Destroy();            // elimina el bonus tras usarlo
    }
}