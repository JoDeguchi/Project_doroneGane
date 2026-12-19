// Fill out your copyright notice in the Description page of Project Settings.


#include "DoronePlayerController.h"

void ADoronePlayerController::SetRaceInputEnabled(bool bEnabled)
{
	if (raceInputEnabled == bEnabled)
	{
		return;
	}

	raceInputEnabled = bEnabled;

	SetIgnoreMoveInput(!bEnabled);	//	プレイヤーの移動入力をロック
	SetIgnoreLookInput(!bEnabled);	//	プレイヤーの視点移動入力をロック
}