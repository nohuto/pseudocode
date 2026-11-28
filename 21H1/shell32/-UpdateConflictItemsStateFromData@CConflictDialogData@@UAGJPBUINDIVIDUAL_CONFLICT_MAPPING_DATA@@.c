/*
 * XREFs of ?UpdateConflictItemsStateFromData@CConflictDialogData@@UAGJPBUINDIVIDUAL_CONFLICT_MAPPING_DATA@@KW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x69C33920
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateSingleConflictResponse@@YG?AW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@W41@W4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@H@Z @ 0x69C33B41 (-UpdateSingleConflictResponse@@YG-AW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@W41@W4CONFLICT_ITEM_DA.c)
 */

int __stdcall CConflictDialogData::UpdateConflictItemsStateFromData(int a1, int a2, unsigned int a3, int a4, int a5)
{
  int v5; // ebx
  unsigned int v6; // ecx
  int v7; // esi
  int v8; // edi
  int updated; // eax
  unsigned int v11; // [esp+8h] [ebp-4h]

  if ( !a2 || a3 > *(_DWORD *)(a1 + 36) )
    return -2147024809;
  if ( !*(_BYTE *)(a1 + 24) )
    return -2147483634;
  if ( (a4 & 3) == 0 )
    return -2147024809;
  v5 = 0;
  if ( (a4 & 3 & ((a4 & 3) - 1)) != 0 || a5 != 2 && a5 != 1 )
    return -2147024809;
  v6 = 0;
  v11 = 0;
  if ( a3 )
  {
    do
    {
      v7 = *(_DWORD *)(a1 + 32);
      v8 = *(_DWORD *)(a2 + 8 * v6);
      updated = UpdateSingleConflictResponse(*(_DWORD *)(v7 + 4 * v8), a4, a5, *(_DWORD *)(a2 + 8 * v6 + 4));
      v6 = v11 + 1;
      *(_DWORD *)(v7 + 4 * v8) = updated;
      v11 = v6;
    }
    while ( v6 < a3 );
    return 0;
  }
  return v5;
}
