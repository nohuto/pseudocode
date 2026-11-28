/*
 * XREFs of ?UpdateIndividualResponse@CollectedConflictTelemetry@@QAEXKW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@H@Z @ 0x69C33B0F
 * Callers:
 *     ?OnChildTileUpdatedCheckbox@IndividualConflictsDialogHWNDElement@@QAEJKW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@H@Z @ 0x69C314DA (-OnChildTileUpdatedCheckbox@IndividualConflictsDialogHWNDElement@@QAEJKW4CONFLICT_ITEM_DATA_FLAG.c)
 *     ?UpdateCombinedResponse@CollectedConflictTelemetry@@QAEXW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x69C3371B (-UpdateCombinedResponse@CollectedConflictTelemetry@@QAEXW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_C.c)
 * Callees:
 *     ?UpdateSingleConflictResponse@@YG?AW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@W41@W4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@H@Z @ 0x69C33B41 (-UpdateSingleConflictResponse@@YG-AW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@W41@W4CONFLICT_ITEM_DA.c)
 */

int __thiscall CollectedConflictTelemetry::UpdateIndividualResponse(int *this, unsigned int a2, int a3, int a4, int a5)
{
  int result; // eax
  int v6; // edi

  result = a2;
  if ( a2 < this[1] )
  {
    v6 = *this;
    if ( *this )
    {
      result = UpdateSingleConflictResponse(*(_DWORD *)(12 * a2 + v6), a3, a4, a5);
      *(_DWORD *)(12 * a2 + v6) = result;
    }
  }
  return result;
}
