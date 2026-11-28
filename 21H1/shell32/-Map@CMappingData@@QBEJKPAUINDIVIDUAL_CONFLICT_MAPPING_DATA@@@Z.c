/*
 * XREFs of ?Map@CMappingData@@QBEJKPAUINDIVIDUAL_CONFLICT_MAPPING_DATA@@@Z @ 0x69C314A5
 * Callers:
 *     ?CancelRequest@CConflictDialogDataDecorator@@UAGJK@Z @ 0x69C30450 (-CancelRequest@CConflictDialogDataDecorator@@UAGJK@Z.c)
 *     ?GetIsExclusiveSelection@@YGJKABVCMappingData@@PA_N@Z @ 0x69C310D0 (-GetIsExclusiveSelection@@YGJKABVCMappingData@@PA_N@Z.c)
 *     ?RequestConflictData@CConflictDialogDataDecorator@@UAGJK@Z @ 0x69C31E50 (-RequestConflictData@CConflictDialogDataDecorator@@UAGJK@Z.c)
 *     ?UpdateConflictItemState@CConflictDialogDataDecorator@@UAGJUINDIVIDUAL_CONFLICT_MAPPING_DATA@@W4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x69C33890 (-UpdateConflictItemState@CConflictDialogDataDecorator@@UAGJUINDIVIDUAL_CONFLICT_MAPPING_DATA@@W4.c)
 * Callees:
 *     <none>
 */

int __thiscall CMappingData::Map(CMappingData *this, unsigned int a2, struct INDIVIDUAL_CONFLICT_MAPPING_DATA *a3)
{
  int v4; // ecx

  *(_DWORD *)a3 = -1;
  *((_DWORD *)a3 + 1) = 0;
  if ( a2 >= *((_DWORD *)this + 5) )
    return -2147024809;
  v4 = *((_DWORD *)this + 3);
  *(_DWORD *)a3 = *(_DWORD *)(v4 + 8 * a2);
  *((_DWORD *)a3 + 1) = *(_DWORD *)(v4 + 8 * a2 + 4);
  return 0;
}
