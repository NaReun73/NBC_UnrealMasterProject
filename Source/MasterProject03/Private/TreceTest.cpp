// Fill out your copyright notice in the Description page of Project Settings.


#include "TreceTest.h"
#include "Kismet/KismetSystemLibrary.h"
#include "Kismet/GameplayStatics.h"
#include "MyTestDamageType.h"


// Sets default values
ATreceTest::ATreceTest()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

}

// Called when the game starts or when spawned
void ATreceTest::BeginPlay()
{
	Super::BeginPlay();
	

}

// Called every frame
void ATreceTest::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
	//StartSingleTrace();
	StartAsyncTrace();
}

void ATreceTest::StartSingleTrace()
{
	TArray<FHitResult> HitResult;

	TArray<AActor*> ActorsToIgnore;
	ActorsToIgnore.Add(this);

	UKismetSystemLibrary::LineTraceMulti(
		GetWorld(),
		GetActorLocation(),
		GetActorForwardVector() * 1000.0f + GetActorLocation(),
		UEngineTypes::ConvertToTraceType(ECC_Visibility),
		false,
		ActorsToIgnore,
		EDrawDebugTrace::ForOneFrame,
		HitResult,
		true,
		FLinearColor::Red,
		FLinearColor::Green);
	
}

void ATreceTest::StartAsyncTrace()
{
	FTraceDelegate TraceDelegate;
	TraceDelegate.BindUObject(this, &ATreceTest::OnAsyncCompleted);
	FCollisionResponseParams ResponseParams;
	//ResponseParams.CollisionResponse.WorldDynamic = ECR_Overlap;

	FCollisionQueryParams QueryParams;
	QueryParams.AddIgnoredActor(this);
	QueryParams.bTraceComplex = false;

	GetWorld()->AsyncLineTraceByChannel(
		EAsyncTraceType::Multi,
		GetActorLocation(),
		GetActorForwardVector() * 1000.0f + GetActorLocation(),
		ECC_Visibility,
		QueryParams,
		ResponseParams,
		&TraceDelegate
	);

	
}

void ATreceTest::OnAsyncCompleted(const FTraceHandle& Handle, FTraceDatum& Data)
{
	for (const FHitResult& Hit : Data.OutHits)
	{
		AActor* HitActor = Hit.GetActor();

		if (HitActor && HitActor->IsValidLowLevel())
		{
			GEngine->AddOnScreenDebugMessage(-1, 0.f, FColor::Green, FString::Printf(TEXT("Multi Hit Actor : %s"), *HitActor->GetName()));

			DrawDebugSphere(GetWorld(), Hit.ImpactPoint, 20.f, 12, FColor::Green, false, 2.0f);

			/*UGameplayStatics::ApplyPointDamage(
				HitActor,
				50.0f,
				GetActorForwardVector(),
				Hit,
				GetInstigatorController(),
				this,
				UMyTestDamageType::StaticClass()
			);*/
		}
		
	}
}