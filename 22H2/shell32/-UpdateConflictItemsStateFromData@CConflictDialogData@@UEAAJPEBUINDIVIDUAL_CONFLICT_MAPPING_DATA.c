/*
 * XREFs of ?UpdateConflictItemsStateFromData@CConflictDialogData@@UEAAJPEBUINDIVIDUAL_CONFLICT_MAPPING_DATA@@KW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x18048D640
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateSingleConflictResponse@@YA?AW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@W41@W4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@H@Z @ 0x18048D904 (-UpdateSingleConflictResponse@@YA-AW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@W41@W4CONFLICT_ITEM_DA.c)
 */

__int64 __fastcall CConflictDialogData::UpdateConflictItemsStateFromData(
        __int64 a1,
        unsigned int *a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5)
{
  unsigned int v5; // ebx
  unsigned int *v7; // rsi
  __int64 v9; // r15
  int updated; // eax
  __int64 v11; // r10
  __int64 v12; // r11

  v5 = 0;
  v7 = a2;
  if ( !a2 || a3 > *(_DWORD *)(a1 + 64) )
    return (unsigned int)-2147024809;
  if ( !*(_BYTE *)(a1 + 44) )
    return (unsigned int)-2147483634;
  if ( ((unsigned __int8)a4 & (unsigned __int8)(a4 - 1) & 3) != 0 || (a4 & 3) == 0 || a5 - 1 > 1 )
    return (unsigned int)-2147024809;
  if ( a3 )
  {
    v9 = a3;
    do
    {
      updated = UpdateSingleConflictResponse(*(unsigned int *)(*(_QWORD *)(a1 + 56) + 4LL * *v7), a4, a5, v7[1]);
      *(_DWORD *)(v11 + 4 * v12) = updated;
      v7 += 2;
      --v9;
    }
    while ( v9 );
  }
  return v5;
}
