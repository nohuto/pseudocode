/*
 * XREFs of _WPP_SF_DDs@28 @ 0x69C36CD4
 * Callers:
 *     ?SetConflictData@IndividualConflictsDialogHWNDElement@@QAEJW4CONFLICT_FILTER@@KPBUINDIVIDUAL_CONFLICT_FAST_DATA@@PAUIShellItem@@2@Z @ 0x69C32311 (-SetConflictData@IndividualConflictsDialogHWNDElement@@QAEJW4CONFLICT_FILTER@@KPBUINDIVIDUAL_CON.c)
 *     ?SetConflictItemState@IndividualConflictsDialogHWNDElement@@QAEJW4CONFLICT_FILTER@@KW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x69C32702 (-SetConflictItemState@IndividualConflictsDialogHWNDElement@@QAEJW4CONFLICT_FILTER@@KW4CONFLICT_I.c)
 *     ?SetConflictItemThumbnail@IndividualConflictsDialogHWNDElement@@QAEJW4CONFLICT_FILTER@@KW4CONFLICT_ITEM_DATA_FLAGS@@PAVValue@DirectUI@@@Z @ 0x69C329AA (-SetConflictItemThumbnail@IndividualConflictsDialogHWNDElement@@QAEJW4CONFLICT_FILTER@@KW4CONFLI.c)
 * Callees:
 *     <none>
 */

int __thiscall WPP_SF_DDs(void *this, int a2, int a3, char a4, char a5, const char *a6)
{
  if ( a6 )
    strlen(a6);
  return _EtwTraceMessage(a2, a3, 43, WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids, this, &a4);
}
