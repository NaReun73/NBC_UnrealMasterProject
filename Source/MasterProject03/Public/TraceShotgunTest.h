// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "TraceShotgunTest.generated.h"

UCLASS()
class MASTERPROJECT03_API ATraceShotgunTest : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	ATraceShotgunTest();

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

	void FireShotgun();

	UPROPERTY(EditAnywhere, Category = "Weapon")
	int32 PelletCount = 12;

	UPROPERTY(EditAnywhere, Category = "Weapon")
	float SpreadAngle = 5.0f;

	FVector OriginalLocation;
	float RecoilOffset = 0.0f;

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;
	void StartSingleTrace();
};
