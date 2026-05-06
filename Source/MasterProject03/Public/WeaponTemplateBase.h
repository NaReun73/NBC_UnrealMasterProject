#pragma once

#include "CoreMinimal.h"
#include "WeaponBase.h"
#include "WeaponTemplateBase.generated.h"

UCLASS()
class MASTERPROJECT03_API AWeaponTemplateBase : public AWeaponBase
{
	GENERATED_BODY()

public:
	virtual void Fire() override;

	UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
	void Reload();

protected:
	UFUNCTION(BlueprintNativeEvent)
	bool CheckAmmo();

	//ÃÑÀ» ¾î¶»°Ô ½òÁö
	UFUNCTION(BlueprintImplementableEvent)
	void ProcessFiring();

	//ÀÌÆåÆ® ½ÇÇà
	UFUNCTION(BlueprintImplementableEvent)
	void PlayEffects();

	//ÃÑ¾Ë ¾÷µ¥ÀÌÆ®
	UFUNCTION(BlueprintNativeEvent)
	void UpdateAmmo();
};