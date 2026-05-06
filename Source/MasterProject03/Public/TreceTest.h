// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "TreceTest.generated.h"

UCLASS()
class MASTERPROJECT03_API ATreceTest : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	ATreceTest();

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

	void StartSingleTrace();

	void StartAsyncTrace();
	void OnAsyncCompleted(const FTraceHandle& Handle, FTraceDatum& Data);

	FTraceHandle AsyncTraceHandle;
};
