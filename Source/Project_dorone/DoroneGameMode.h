// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/GameModeBase.h"
#include "DoroneGameState.h"
#include "DoroneGameMode.generated.h"

/**
 * ‘JˆÚ‚ðŒˆ‚ß‚é
 */
UCLASS()
class PROJECT_DORONE_API ADoroneGameMode : public AGameModeBase
{
	GENERATED_BODY()
public:
	ADoroneGameMode();

	virtual void BeginPlay()override;

	UFUNCTION(BlueprintCallable, Category = "Race")
	void StartRace();
	
	UFUNCTION(BlueprintCallable, Category = "Race")
	void StartCountdown();

	UFUNCTION(BlueprintCallable, Category = "Race")
	void FinishRace();

	UFUNCTION(BlueprintCallable, Category = "Race")
	void RaceOver();

protected:
	bool SetRaceState(ERaceState NewState);
	bool CanTransitionTo(ERaceState NewState)const;

	FTimerHandle CountdownTimeHandle;
	int32 Countdownremaining = 3;
	void TickCountdown();


};
