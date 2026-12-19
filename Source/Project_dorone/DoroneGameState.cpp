// Fill out your copyright notice in the Description page of Project Settings.


#include "DoroneGameState.h"
#include"Net/UnrealNetwork.h"

void ADoroneGameState::GetLifetimeReplicatedProps
(TArray<FLifetimeProperty>& OutLifetimeProps) const
{
	Super::GetLifetimeReplicatedProps(OutLifetimeProps);
	DOREPLIFETIME(ADoroneGameState, RaceState);
}

void ADoroneGameState::SetRaceState(ERaceState NewState)
{
	if (!HasAuthority()) return;
	RaceState = NewState;
	OnRep_RaceState();	//	サーバー側でも呼ぶ
}

void ADoroneGameState::OnRep_RaceState()
{
	//	ログ確認用
	//UE_LOG(LogTemp, Warning, TEXT("RaceState:%s"),*StaticEnum<ERaceState>()->GetNameStringByValue((int64)RaceState));
}
