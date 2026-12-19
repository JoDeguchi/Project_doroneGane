// Fill out your copyright notice in the Description page of Project Settings.


#include "DoroneGameMode.h"

void ADoroneGameMode::BeginPlay()
{
	Super::BeginPlay();
	SetRaceState(ERaceState::Waiting);
	//	テスト用にすぐカウントダウン開始、後でタイトル画面から飛ぶようにする
	StartCountdown();
}

bool ADoroneGameMode::CanTransitionTo(ERaceState NewState)const
{
	//	許可する遷移だけ通す

	ADoroneGameState* GS = GetGameState<ADoroneGameState>();
	if (!GS) return false;
	switch (GS->RaceState)
	{
	case ERaceState::Waiting: return NewState == ERaceState::Countdown;
	case ERaceState::Countdown: return NewState == ERaceState::Racing;
	case ERaceState::Racing:
		return NewState == ERaceState::Finished || NewState == ERaceState::RaceOver;
	case ERaceState::Finished:
	case ERaceState::RaceOver: return NewState == ERaceState::Waiting;

	}
	return false;
}

void ADoroneGameMode::SetRaceState(ERaceState NewState)
{
	if (!CanTransitionTo) return;
	if (ADoroneGameState* GS = GetGameState<ADoroneGameState>())
	{
		GS->SetRaceState(NewState);
	}
}

void ADoroneGameMode::StartCountdown()
{
	SetRaceState(ERaceState::Countdown);
	Countdownremaining = 3;
	GetWorldTimerManager().SetTimer(CountdownTimeHandle, this,
		&ADoroneGameMode::TickCountdown, 1.0f, true);

}

void ADoroneGameMode::TickCountdown()
{
	Countdownremaining--;
	if (Countdownremaining <= 0)
	{
		GetWorldTimerManager().ClearTimer(CountdownTimeHandle);
		StartRace();
	}
}

void ADoroneGameMode::StartRace() { SetRaceState(ERaceState::Racing); }
void ADoroneGameMode::FinishRace() { SetRaceState(ERaceState::Finished); }
void ADoroneGameMode::RaceOver() { SetRaceState(ERaceState::RaceOver); }