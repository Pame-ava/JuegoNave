// Fill out your copyright notice in the Description page of Project Settings.


#include "MeteoritoDestructible.h"

AMeteoritoDestructible::AMeteoritoDestructible()
{
    Vida = 100.0f; // Vida inicial
}

void AMeteoritoDestructible::RecibirDanio(float Cantidad)
{
    Vida -= Cantidad;
    if (Vida <= 0.0f)
    {
        Destroy(); // Se destruye el actor
    }
}
