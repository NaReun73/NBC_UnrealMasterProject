// Fill out your copyright notice in the Description page of Project Settings.


#include "TraceShotgunTest.h"
#include "Kismet/KismetSystemLibrary.h"

// Sets default values
ATraceShotgunTest::ATraceShotgunTest()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

}

// Called when the game starts or when spawned
void ATraceShotgunTest::BeginPlay()
{
	Super::BeginPlay();

	OriginalLocation = GetActorLocation();

	FireShotgun();

}

void ATraceShotgunTest::FireShotgun()
{
	RecoilOffset = 20.0f;

	for (int i = 0; i < PelletCount; i++)
	{
		StartSingleTrace();
	}
}

// Called every frame
void ATraceShotgunTest::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
	
	if (RecoilOffset > 0.1f)
	{
		RecoilOffset = FMath::FInterpTo(RecoilOffset, 0.0f, DeltaTime, 10.0f);

		FVector NewLoc = OriginalLocation - (GetActorForwardVector() * RecoilOffset);
		SetActorLocation(NewLoc);
	}
}



void ATraceShotgunTest::StartSingleTrace()
{
	FHitResult HitResult;
	//TArray<FHitResult> HitResult;

	TArray<AActor*> ActorsToIgnore;
	ActorsToIgnore.Add(this);

	UKismetSystemLibrary::LineTraceSingle(
		GetWorld(),
		GetActorLocation(),
		GetActorForwardVector() + (FMath::VRandCone(GetActorForwardVector(), FMath::DegreesToRadians(SpreadAngle)) * 1000.0f) + GetActorLocation(),
		UEngineTypes::ConvertToTraceType(ECC_Visibility),
		false,
		ActorsToIgnore,
		EDrawDebugTrace::ForDuration,
		HitResult,
		true,
		FLinearColor::Red,
		FLinearColor::Green,
		10.0f);
	

}