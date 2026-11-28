/*
 * XREFs of ?_UpdateInterruptResponseItemsKept@CConflictDialogDataDecorator@@AAEXW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@ABUINDIVIDUAL_CONFLICT_MAPPING_DATA@@@Z @ 0x69C365BB
 * Callers:
 *     ?UpdateConflictItemState@CConflictDialogDataDecorator@@UAGJUINDIVIDUAL_CONFLICT_MAPPING_DATA@@W4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x69C33890 (-UpdateConflictItemState@CConflictDialogDataDecorator@@UAGJUINDIVIDUAL_CONFLICT_MAPPING_DATA@@W4.c)
 * Callees:
 *     <none>
 */

int __thiscall CConflictDialogDataDecorator::_UpdateInterruptResponseItemsKept(_DWORD *this, int a2, int a3, int a4)
{
  int v4; // edx
  int v5; // eax
  int result; // eax

  v4 = *(_DWORD *)(a4 + 4);
  v5 = 0;
  if ( a2 == 1 )
  {
    LOBYTE(v5) = a3 == 2;
    result = 2 * v5 - 1;
    this[9] += result;
    if ( v4 )
      this[11] += result;
  }
  else
  {
    LOBYTE(v5) = a3 == 2;
    result = 2 * v5 - 1;
    this[10] += result;
    if ( v4 )
      this[12] += result;
  }
  return result;
}
