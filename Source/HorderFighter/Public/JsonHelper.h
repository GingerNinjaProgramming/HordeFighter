// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "JsonObjectWrapper.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "JsonHelper.generated.h"

/**
 * 
 */
UCLASS()
class HORDERFIGHTER_API UJsonHelper : public UBlueprintFunctionLibrary
{
	GENERATED_BODY()
	
public:
	
	UFUNCTION(BlueprintCallable, Category="JSON")
	static FString CombineJsonString(FString _coreString, FString _otherString);
	
	UFUNCTION(BlueprintCallable, Category="JSON", meta = (ToolTip = "Combines two Json Objects into one"))
	static FJsonObjectWrapper CombineJsonObjects(FJsonObjectWrapper _coreObject, FJsonObjectWrapper _otherObject);
	
};
