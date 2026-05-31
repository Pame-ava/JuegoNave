// Fill out your copyright notice in the Description page of Project Settings.


#include "Enemigo.h"
#include "NavigationSystem.h"
#include "AIController.h"

// Sets default values
AEnemigo::AEnemigo()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

    MallaEnemigo = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("MallaEnemigoExtraterrestre"));
    RootComponent = MallaEnemigo;

    static ConstructorHelpers::FObjectFinder<UStaticMesh> MeshDona(TEXT("/Engine/BasicShapes/Sphere.Sphere"));

    if (MeshDona.Succeeded())
    {
        MallaEnemigo->SetStaticMesh(MeshDona.Object);
    }


    // Escala para que se vea mejor
    MallaEnemigo->SetRelativeScale3D(FVector(1.5f, 1.5f, 1.5f));

   
}

// Called when the game starts or when spawned
void AEnemigo::BeginPlay()
{
	Super::BeginPlay();
    PosicionInicial = GetActorLocation();

    // Primer destino aleatorio
    float X = FMath::RandRange(WorldLimitesMin.X, WorldLimitesMax.X);
    float Y = FMath::RandRange(WorldLimitesMin.Y, WorldLimitesMax.Y);
    DestinoActual = FVector(X, Y, PosicionInicial.Z);
}

// Called every frame
void AEnemigo::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
    Mover(DeltaTime);
}

void AEnemigo::Mover(float DeltaTime)
{
    FVector PosicionActual = GetActorLocation();
    float Distancia = FVector::Dist(PosicionActual, DestinoActual);

    if (Distancia <= Tolerancia)
    {
        // Nuevo destino aleatorio
        float X = FMath::RandRange(WorldLimitesMin.X, WorldLimitesMax.X);
        float Y = FMath::RandRange(WorldLimitesMin.Y, WorldLimitesMax.Y);
        DestinoActual = FVector(X, Y, PosicionActual.Z);
    }
    else
    {
        // Movimiento hacia el destino
        FVector Direccion = (DestinoActual - PosicionActual).GetSafeNormal();
        SetActorLocation(PosicionActual + Direccion * velocidadMovimiento * DeltaTime);
    }
}
