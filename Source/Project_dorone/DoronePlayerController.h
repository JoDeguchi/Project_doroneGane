// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/PlayerController.h"
#include "DoronePlayerController.generated.h"

/**
 * 
 */
UCLASS()
class PROJECT_DORONE_API ADoronePlayerController : public APlayerController
{
	GENERATED_BODY()

protected:
	virtual void BeginPlay()override;

public:
	UFUNCTION(BlueprintCallable, Category = "Race")
	void SetRaceInputEnabled(bool bEnabled);

private:
	bool raceInputEnabled = true;
};
