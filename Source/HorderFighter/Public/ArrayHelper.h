// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "FileCacheUtilities.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "ArrayHelper.generated.h"

/**
 * 
 */
UCLASS()
class HORDERFIGHTER_API UArrayHelper : public UBlueprintFunctionLibrary
{
	GENERATED_BODY()
	
public:
	
	/**
	 * Grabs the next/previous item in an array of items using one of the items in the array as the orgin
	 * @param TargetArray The Array to cycle through
	 * @param CurrentArrayItem The point in the array to cycle from
	 * @param GetPreviousItem Should it get the previous item in the array or next?
	 * @param OutputItem The next item in the array
	 * @return Returns True if the function executed successfully | Returns False if it failed for any reason
	 */
	UFUNCTION(BlueprintCallable,  Category = "Array",CustomThunk,meta = (ArrayParm = "TargetArray", ArrayTypeDependentParams = "OutputItem,CurrentArrayItem", CompactNodeTitle = "Cycle" ))
	static bool CycleArray(const TArray<int32>& TargetArray,const int32 CurrentArrayItem,const bool GetPreviousItem,int32& OutputItem); 
	DECLARE_FUNCTION(execCycleArray);
};




