/*
 * XREFs of ?UnMap@CMappingData@@QBEJKPAK@Z @ 0x69C336E4
 * Callers:
 *     ?SetConflictData@IndividualConflictsDialogHWNDElement@@QAEJW4CONFLICT_FILTER@@KPBUINDIVIDUAL_CONFLICT_FAST_DATA@@PAUIShellItem@@2@Z @ 0x69C32311 (-SetConflictData@IndividualConflictsDialogHWNDElement@@QAEJW4CONFLICT_FILTER@@KPBUINDIVIDUAL_CON.c)
 *     ?SetConflictItemState@IndividualConflictsDialogHWNDElement@@QAEJW4CONFLICT_FILTER@@KW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x69C32702 (-SetConflictItemState@IndividualConflictsDialogHWNDElement@@QAEJW4CONFLICT_FILTER@@KW4CONFLICT_I.c)
 *     ?SetConflictItemThumbnail@IndividualConflictsDialogHWNDElement@@QAEJW4CONFLICT_FILTER@@KW4CONFLICT_ITEM_DATA_FLAGS@@PAVValue@DirectUI@@@Z @ 0x69C329AA (-SetConflictItemThumbnail@IndividualConflictsDialogHWNDElement@@QAEJW4CONFLICT_FILTER@@KW4CONFLI.c)
 * Callees:
 *     <none>
 */

int __thiscall CMappingData::UnMap(CMappingData *this, unsigned int a2, unsigned int *a3)
{
  int v3; // edx
  unsigned int v5; // eax

  v3 = 0;
  *a3 = 0;
  if ( a2 >= *((_DWORD *)this + 2) )
    return -2147024809;
  v5 = *(_DWORD *)(*((_DWORD *)this + 4) + 4 * a2);
  if ( v5 == -1 )
    return 1;
  *a3 = v5;
  return v3;
}
