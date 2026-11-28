/*
 * XREFs of ?UpdateSingleConflictResponse@@YG?AW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@W41@W4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@H@Z @ 0x69C33B41
 * Callers:
 *     ?UpdateConflictItemState@CConflictDialogData@@UAGJUINDIVIDUAL_CONFLICT_MAPPING_DATA@@W4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x69C337B0 (-UpdateConflictItemState@CConflictDialogData@@UAGJUINDIVIDUAL_CONFLICT_MAPPING_DATA@@W4CONFLICT_.c)
 *     ?UpdateConflictItemsStateFromData@CConflictDialogData@@UAGJPBUINDIVIDUAL_CONFLICT_MAPPING_DATA@@KW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x69C33920 (-UpdateConflictItemsStateFromData@CConflictDialogData@@UAGJPBUINDIVIDUAL_CONFLICT_MAPPING_DATA@@.c)
 *     ?UpdateIndividualResponse@CollectedConflictTelemetry@@QAEXKW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@H@Z @ 0x69C33B0F (-UpdateIndividualResponse@CollectedConflictTelemetry@@QAEXKW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLIC.c)
 * Callees:
 *     <none>
 */

int __fastcall UpdateSingleConflictResponse(int a1, int a2, int a3, int a4)
{
  unsigned int v4; // ecx

  if ( a2 != 1 )
  {
    if ( a1 != 3 )
    {
      if ( a1 == 9 )
        goto LABEL_13;
      if ( a1 != 10 )
      {
        if ( a1 != 11 )
          return a1;
LABEL_13:
        v4 = 0;
        if ( !a4 )
        {
          LOBYTE(v4) = a3 == 2;
          return 2 * v4 + 9;
        }
        LOBYTE(v4) = a3 == 2;
        return v4 + 9;
      }
    }
    v4 = a3 == 2 ? 0 : 0xFFFFFFF9;
    return v4 + 10;
  }
  if ( a1 == 3 || a1 == 9 )
  {
    v4 = a3 == 2 ? 0 : 0xFFFFFFFA;
    return v4 + 9;
  }
  if ( (unsigned int)(a1 - 10) <= 1 )
  {
    v4 = 0;
    if ( a4 )
    {
      LOBYTE(v4) = a3 != 2;
      return v4 + 9;
    }
    LOBYTE(v4) = a3 == 2;
    return v4 + 10;
  }
  return a1;
}
