/*
 * XREFs of ?UpdateConflictItemState@CConflictDialogData@@UAGJUINDIVIDUAL_CONFLICT_MAPPING_DATA@@W4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x69C337B0
 * Callers:
 *     <none>
 * Callees:
 *     _WPP_SF_Dd@24 @ 0x69A3556C (_WPP_SF_Dd@24.c)
 *     ?UpdateSingleConflictResponse@@YG?AW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@W41@W4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@H@Z @ 0x69C33B41 (-UpdateSingleConflictResponse@@YG-AW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@W41@W4CONFLICT_ITEM_DA.c)
 *     _WPP_SF_DsDD@32 @ 0x69C36E1A (_WPP_SF_DsDD@32.c)
 */

int __stdcall CConflictDialogData::UpdateConflictItemState(int a1, unsigned int a2, int a3, int a4, int a5)
{
  _UNKNOWN **v5; // edx
  const char *v6; // eax
  int v7; // ebx
  int v8; // esi

  v5 = (_UNKNOWN **)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    v6 = "true";
    if ( !a3 )
      v6 = "false";
    WPP_SF_DsDD(*((_DWORD *)WPP_GLOBAL_Control + 4), *((_DWORD *)WPP_GLOBAL_Control + 5), a2, v6, a4, a5);
    v5 = (_UNKNOWN **)WPP_GLOBAL_Control;
  }
  if ( *(_BYTE *)(a1 + 24) )
  {
    if ( (a4 & 3) != 0 )
    {
      v7 = 0;
      if ( (a4 & 3 & ((a4 & 3) - 1)) == 0 && (a5 == 2 || a5 == 1) && a2 < *(_DWORD *)(a1 + 36) )
      {
        v8 = *(_DWORD *)(a1 + 32);
        *(_DWORD *)(v8 + 4 * a2) = UpdateSingleConflictResponse(*(_DWORD *)(v8 + 4 * a2), a4, a5, a3);
        return v7;
      }
    }
    v7 = -2147024809;
  }
  else
  {
    v7 = -2147483634;
  }
  if ( v5 != &WPP_GLOBAL_Control && ((_BYTE)v5[7] & 8) != 0 )
    WPP_SF_Dd(101, (int)WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids, (int)v5[4], (int)v5[5], a2, a4);
  return v7;
}
