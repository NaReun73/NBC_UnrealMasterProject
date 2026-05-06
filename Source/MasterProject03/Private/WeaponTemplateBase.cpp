#include "WeaponTemplateBase.h"

void AWeaponTemplateBase::Fire()
{
	if (!CanFire) return;

	if (CheckAmmo())
	{
		// ¼ø¼­ ¸¾´ë·Î
		PlayEffects();
		ProcessFiring();
		UpdateAmmo();

		Super::Fire();
		return;
	}
}

void AWeaponTemplateBase::Reload_Implementation()
{
	CurrentAmmo = MaxAmmo;
}

bool AWeaponTemplateBase::CheckAmmo_Implementation()
{
	return AmmoPerFire <= CurrentAmmo;
}

void AWeaponTemplateBase::UpdateAmmo_Implementation()
{
	CurrentAmmo -= AmmoPerFire;
}