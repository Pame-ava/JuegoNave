// Fill out your copyright notice in the Description page of Project Settings.


#include "ArmaBase.h"

// Sets default values
AArmaBase::AArmaBase()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

    MallaArma = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("MallaProyectil"));
    RootComponent = MallaArma;

    // Asignar una malla básica (puedes cambiarla en el editor)
    static ConstructorHelpers::FObjectFinder<UStaticMesh> Mesh(TEXT("/Engine/BasicShapes/Sphere.Sphere"));
    if (Mesh.Succeeded())
    {
        MallaArma->SetStaticMesh(Mesh.Object);
    }

    // Escala más pequeña
    MallaArma->SetRelativeScale3D(FVector(0.5f, 0.5f, 0.5f));

}

void AArmaBase::disparar()
{
    UE_LOG(LogTemp, Warning, TEXT("Arma dispara proyectil básico"));
}

int AArmaBase::Getrango()
{
    return 10;
}

void AArmaBase::danio()
{
    UE_LOG(LogTemp, Warning, TEXT("Daño básico"));
}

// Called when the game starts or when spawned
void AArmaBase::BeginPlay()
{
	Super::BeginPlay();
	
}

// Called every frame
void AArmaBase::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

