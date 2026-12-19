// Fill out your copyright notice in the Description page of Project Settings.


#include "DoroneGameState.h"

void ADoroneGameState::GetLifetimeReplicatedProps
(TArray < FLifetimeProperty>& OutLifetimeProps)
{
	Super::getLifetimereplicatedProps(OutLifetimeProps);
	DOREPLIFETIME(ADoroneGameState, RaceState);
}

void ADoroneGameState::SetRaceState(ERaceState NewState)
{
	if (!HasAuthority()) return;
	RaceState = NewState;
	Onrep_RaceState();	//	サーバー側でも呼ぶ
}

void ADoroneGameState::OnRep_RaceState()
{
	//	いったん空
}
