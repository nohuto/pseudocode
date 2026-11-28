/*
 * XREFs of ?RequestConflictData@CConflictDialogData@@UAGJK@Z @ 0x69C31DF0
 * Callers:
 *     <none>
 * Callees:
 *     _WPP_SF_Dd@24 @ 0x69A3556C (_WPP_SF_Dd@24.c)
 *     ?_ScheduleWorkItem@CConflictDialogData@@AAEJW4DIALOG_DATA_WORK_TYPE@1@K@Z @ 0x69C36100 (-_ScheduleWorkItem@CConflictDialogData@@AAEJW4DIALOG_DATA_WORK_TYPE@1@K@Z.c)
 */

int __stdcall CConflictDialogData::RequestConflictData(CConflictDialogData *this, unsigned int a2)
{
  int v2; // esi

  if ( *((_BYTE *)this + 24) )
  {
    v2 = CConflictDialogData::_ScheduleWorkItem(0, a2);
    if ( v2 >= 0 )
      return v2;
  }
  else
  {
    v2 = -2147483634;
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    WPP_SF_Dd(
      98,
      (int)WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 4),
      *((_DWORD *)WPP_GLOBAL_Control + 5),
      a2,
      v2);
  return v2;
}
