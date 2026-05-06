#include "MyActor.h"
#include "Engine/DamageEvents.h"

AMyActor::AMyActor()
{
	PrimaryActorTick.bCanEverTick = true;

}

void AMyActor::BeginPlay()
{
	Super::BeginPlay();
	
}

void AMyActor::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

float AMyActor::TakeDamage(float DamageAmount, FDamageEvent const& DamageEvent, AController* EventInstigator, AActor* DamageCauser)
{
	const float ActualDamage = Super::TakeDamage(DamageAmount, DamageEvent, EventInstigator, DamageCauser);

	const UDamageType* DT = DamageEvent.DamageTypeClass->GetDefaultObject<UDamageType>();

	if (DT && DT->bCausedByWorld)
	{
		// 월드 데미지(낙사, 트랩 등)일 경우 특별 처리 (예: 비명 소리 다르게 재생)
		UE_LOG(LogTemp, Warning, TEXT("Environmental Damage Received!"));
	}

	if (EventInstigator)
	{
		UE_LOG(LogTemp, Warning, TEXT("I'M Enemy!"));
		// 일반적인 적의 공격인 경우 타겟팅 로직 실행
	}

	return ActualDamage;
}