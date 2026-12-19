// Fill out your copyright notice in the Description page of Project Settings.


#include "DoronePlayerController.h"
#include "DoroneGameState.h"

void ADoronePlayerController::BeginPlay()
{
	Super::BeginPlay();

	//	生成時、レース状態がレース中であればtrue、それ以外であればfalseを引数にする
	if (ADoroneGameState* GS = GetWorld()->GetGameState<ADoroneGameState>())
	{
		SetRaceInputEnabled(GS->RaceState == ERaceState::Racing);
	}
	else
	{
		SetRaceInputEnabled(false);
	}
}

void ADoronePlayerController::SetRaceInputEnabled(bool bEnabled)
{
	if (raceInputEnabled == bEnabled)
	{
		return;
	}

	raceInputEnabled = bEnabled;

	SetIgnoreMoveInput(!bEnabled);	//	プレイヤーの移動入力をロック
	SetIgnoreLookInput(!bEnabled);	//	プレイヤーの視点移動入力をロック


	//	確認用ログ
	UE_LOG(LogTemp, Warning, TEXT("RaceInputEnable: %s "), bEnabled ? TEXT("true") : TEXT("false"));
}