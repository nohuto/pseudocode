/*
 * XREFs of _WPP_SF_DsDD@32 @ 0x69C36E1A
 * Callers:
 *     ?UpdateConflictItemState@CConflictDialogData@@UAGJUINDIVIDUAL_CONFLICT_MAPPING_DATA@@W4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x69C337B0 (-UpdateConflictItemState@CConflictDialogData@@UAGJUINDIVIDUAL_CONFLICT_MAPPING_DATA@@W4CONFLICT_.c)
 * Callees:
 *     <none>
 */

int __stdcall WPP_SF_DsDD(int a1, int a2, char a3, const char *a4, char a5, char a6)
{
  if ( a4 )
    strlen(a4);
  return _EtwTraceMessage(a1, a2, 43, WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids, 100, &a3);
}
