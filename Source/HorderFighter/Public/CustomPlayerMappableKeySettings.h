// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "PlayerMappableKeySettings.h"
#include "UserSettings/EnhancedInputUserSettings.h"
#include "CustomPlayerMappableKeySettings.generated.h"

/**
 * 
 */
UCLASS()
class HORDERFIGHTER_API UCustomPlayerMappableKeySettings : public UPlayerMappableKeySettings
{
	GENERATED_BODY()
	
	UPROPERTY(EditAnywhere, Category="Secondary Input")
    FKey key;

	UPROPERTY(EditAnywhere, Category="Secondary Input")
	EPlayerMappableKeySlot Slot;
	
	
};
