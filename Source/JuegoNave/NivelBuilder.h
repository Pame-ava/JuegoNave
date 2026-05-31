// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "NivelBuilder.generated.h"

/**
 * 
 */
UCLASS()
class JUEGONAVE_API UNivelBuilder : public UObject
{
	GENERATED_BODY()

public:
	UFUNCTION(BlueprintCallable)
	void ConstruirNivel(UWorld* World);
};
