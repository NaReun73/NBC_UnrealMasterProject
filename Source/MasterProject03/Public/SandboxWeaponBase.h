#pragma once

#include "CoreMinimal.h"
#include "WeaponBase.h"
#include "SandboxWeaponBase.generated.h"

UCLASS()
class MASTERPROJECT03_API ASandboxWeaponBase : public AWeaponBase
{
	GENERATED_BODY()
	
public:
	virtual void Fire() override;

	UFUNCTION(BlueprintImplementableEvent)
	void SandboxFire();

	UFUNCTION(BlueprintCallable)
	void Reload();

protected:

	//ÃÑ¾ËÃ¼Å©
	UFUNCTION(BlueprintCallable)
	bool CheckAmmo();

	//ÃÑ½î±â
	UFUNCTION(BlueprintCallable)
	void LinetraceOneShot(FVector Direction);

	//»ç¿îµå
	UFUNCTION(BlueprintCallable)
	void PlaySound(USoundBase* Sound);

	//ÃÑ¾Ë ¾÷µ¥ÀÌÆ® ´ã´ç
	UFUNCTION(BlueprintCallable)
	void UpdateAmmo();
};
