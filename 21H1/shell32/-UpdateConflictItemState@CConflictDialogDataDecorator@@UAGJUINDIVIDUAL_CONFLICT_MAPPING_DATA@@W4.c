/*
 * XREFs of ?UpdateConflictItemState@CConflictDialogDataDecorator@@UAGJUINDIVIDUAL_CONFLICT_MAPPING_DATA@@W4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x69C33890
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetGlobalConflictState@CConflictDialogDataDecorator@@UAGJW4CONFLICT_ITEM_DATA_FLAGS@@PAW4CONFLICT_CHECKBOX_STATE@@@Z @ 0x69C30FD0 (-GetGlobalConflictState@CConflictDialogDataDecorator@@UAGJW4CONFLICT_ITEM_DATA_FLAGS@@PAW4CONFLI.c)
 *     ?Map@CMappingData@@QBEJKPAUINDIVIDUAL_CONFLICT_MAPPING_DATA@@@Z @ 0x69C314A5 (-Map@CMappingData@@QBEJKPAUINDIVIDUAL_CONFLICT_MAPPING_DATA@@@Z.c)
 *     ?_UpdateInterruptResponseItemsKept@CConflictDialogDataDecorator@@AAEXW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@ABUINDIVIDUAL_CONFLICT_MAPPING_DATA@@@Z @ 0x69C365BB (-_UpdateInterruptResponseItemsKept@CConflictDialogDataDecorator@@AAEXW4CONFLICT_ITEM_DATA_FLAGS@.c)
 */

int __stdcall CConflictDialogDataDecorator::UpdateConflictItemState(
        int a1,
        unsigned int a2,
        int a3,
        unsigned int a4,
        int a5)
{
  int result; // eax
  int (__thiscall *v6)(_DWORD, _DWORD, unsigned int, int, unsigned int, int); // ecx
  int (__thiscall *v7)(_DWORD, _DWORD, unsigned int, int); // ecx
  unsigned int v8; // [esp+4h] [ebp-8h] BYREF
  int v9; // [esp+8h] [ebp-4h] BYREF

  result = CMappingData::Map(*(CMappingData **)(a1 + 20), a2, (struct INDIVIDUAL_CONFLICT_MAPPING_DATA *)&v8);
  if ( result >= 0 )
  {
    v6 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int, int, unsigned int, int))(**(_DWORD **)(a1 + 24) + 28);
    result = v6(v6, *(_DWORD *)(a1 + 24), v8, v9, a4, a5);
    if ( result >= 0 )
    {
      CConflictDialogDataDecorator::_UpdateInterruptResponseItemsKept(a1, a4, a5, &v8);
      result = CConflictDialogDataDecorator::GetGlobalConflictState((_DWORD *)(a1 + 4), a4, &v9);
      if ( result >= 0 )
      {
        v7 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int, int))(**(_DWORD **)(a1 + 28) + 12);
        return v7(v7, *(_DWORD *)(a1 + 28), a4, v9);
      }
    }
  }
  return result;
}
