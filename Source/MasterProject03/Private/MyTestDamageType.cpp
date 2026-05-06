// Fill out your copyright notice in the Description page of Project Settings.


#include "MyTestDamageType.h"

UMyTestDamageType::UMyTestDamageType()
{
	// 물리적 충격
	DamageImpulse = 5000.0f;

	bScaleMomentumByMass = true;

	bCausedByWorld = true;
}