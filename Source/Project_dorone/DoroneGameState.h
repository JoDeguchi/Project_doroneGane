// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/GameStateBase.h"
#include "DoroneGameState.generated.h"

UENUM(BlueprintType)
enum class ERaceState :uint8
{
	Waiting		UMETA(DisplayName = "Waiting"),
	Countdown	UMETA(DisplayName = "Countdown"),
	Racing		UMETA(DisplayName = "Racing"),
	Finished	UMETA(DisplayName = "Finished"),
	RaceOver	UMETA(DisplayName = "RaceOver")

};

/**
 * 
 */
UCLASS()
class PROJECT_DORONE_API ADoroneGameState : public AGameStateBase
{
	GENERATED_BODY()
	
public:
	UPROPERTY(ReplicatedUsing = OnRep_RaceState, BlueprintReadOnly,
		Category="Race")
	ERaceState RaceState = ERaceState::Waiting;

	UFUNCTION(BlueprintCallable,Category="Race")
	void SetRaceState(ERaceState NewState);

	UFUNCTION()
	void OnRep_RaceState();

	virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps)const override;
};
