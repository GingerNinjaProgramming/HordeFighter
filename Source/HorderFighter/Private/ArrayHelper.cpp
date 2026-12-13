
#include "ArrayHelper.h"

bool UArrayHelper::CycleArray(
    const TArray<int32>& TargetArray,
    const int32 CurrentArrayItem,
    const bool GetPreviousItem,
    int32& OutputItem)
{
    // Blueprint calls are handled by the custom thunk.
    return false;
}

DEFINE_FUNCTION(UArrayHelper::execCycleArray)
{
    // Read wildcard array
    Stack.MostRecentProperty = nullptr;
    Stack.StepCompiledIn<FArrayProperty>(nullptr);

    FArrayProperty* ArrayProperty =
        CastField<FArrayProperty>(Stack.MostRecentProperty);

    void* ArrayAddress = Stack.MostRecentPropertyAddress;

    // Read current item
    Stack.MostRecentProperty = nullptr;
    Stack.StepCompiledIn<FProperty>(nullptr);

    FProperty* ItemProperty = Stack.MostRecentProperty;
    void* CurrentItemAddress = Stack.MostRecentPropertyAddress;

    // Read direction
    P_GET_UBOOL(GetPreviousItem);

    // Read output
    Stack.MostRecentProperty = nullptr;
    Stack.StepCompiledIn<FProperty>(nullptr);

    FProperty* OutputProperty = Stack.MostRecentProperty;
    void* OutputAddress = Stack.MostRecentPropertyAddress;

    P_FINISH;

    bool bSuccess = false;

    if (ArrayProperty &&
        ItemProperty &&
        OutputProperty &&
        ArrayAddress &&
        CurrentItemAddress &&
        OutputAddress)
    {
        // Ensure all wildcard types match
        if (ArrayProperty->Inner->SameType(ItemProperty) &&
            ArrayProperty->Inner->SameType(OutputProperty))
        {
            FScriptArrayHelper ArrayHelper(
                ArrayProperty,
                ArrayAddress
            );

            const int32 Num = ArrayHelper.Num();

            if (Num > 1)
            {
                int32 CurrentIndex = INDEX_NONE;

                // Find current item
                for (int32 i = 0; i < Num; i++)
                {
                    if (ArrayProperty->Inner->Identical(
                        ArrayHelper.GetRawPtr(i),
                        CurrentItemAddress))
                    {
                        CurrentIndex = i;
                        break;
                    }
                }

                // Cycle array
                if (CurrentIndex != INDEX_NONE)
                {
                    const int32 Direction =
                        GetPreviousItem ? -1 : 1;

                    const int32 NewIndex =
                        (CurrentIndex + Direction + Num) % Num;

                    // Copy selected element into output
                    ArrayProperty->Inner->CopyCompleteValue(
                        OutputAddress,
                        ArrayHelper.GetRawPtr(NewIndex)
                    );

                    bSuccess = true;
                }
            }
        }
    }

    *static_cast<bool*>(RESULT_PARAM) = bSuccess;
}
