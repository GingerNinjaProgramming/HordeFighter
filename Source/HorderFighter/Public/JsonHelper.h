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
	/**
	 * Combines Two Json strings into one
	 * @param _coreString The string you want the other string to add to 
	 * @param _otherString The string you are adding to the core string
	 * @return Returns the combined Json string
	 */
	UFUNCTION(BlueprintCallable, Category="JSON", meta = (ToolTip = "Combines two Json strings into one"))
	static FString CombineJsonString(FString _coreString, FString _otherString);

	/**
	 * Combines two Json objects
	 * @param _coreObject The initial object
	 * @param _otherObject The object to add to the core object
	 * @return Returns the combined Json Object
	 */
	UFUNCTION(BlueprintCallable, Category="JSON", meta = (ToolTip = "Combines two Json Objects into one"))
	static FJsonObjectWrapper CombineJsonObjects(FJsonObjectWrapper _coreObject, FJsonObjectWrapper _otherObject);
	
};
