// Fill out your copyright notice in the Description page of Project Settings.


#include "JsonHelper.h"

#include <iostream>
#include <ostream>

FString UJsonHelper::CombineJsonString(FString _coreString, FString _otherString)
{
	FString result;
	
	if (_otherString.IsEmpty() ) return _coreString;
	
	_coreString.Split("}", &result, nullptr,ESearchCase::IgnoreCase,ESearchDir::FromEnd);
	
	result = result.AppendChar(',');
	
	_otherString.RemoveAt(0);
	
	result =  result.Append(_otherString);
	
	return result;
}

FJsonObjectWrapper UJsonHelper::CombineJsonObjects(FJsonObjectWrapper _coreObject, FJsonObjectWrapper _otherObject)
{
	FJsonObjectWrapper result;
	
	FString _coreObjectAsString;
	FString _otherObjectAsString;
	
	_coreObject.JsonObjectToString(_coreObjectAsString);
	_otherObject.JsonObjectToString(_otherObjectAsString);
	
	FString combinedString = CombineJsonString(_coreObjectAsString, _otherObjectAsString);
	
	result.JsonObjectFromString(combinedString);
	result.JsonString = combinedString;
	
	return result;
}
