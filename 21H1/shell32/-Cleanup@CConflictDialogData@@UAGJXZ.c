/*
 * XREFs of ?Cleanup@CConflictDialogData@@UAGJXZ @ 0x69C30490
 * Callers:
 *     <none>
 * Callees:
 *     _WPP_SF_@16 @ 0x69A3552A (_WPP_SF_@16.c)
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 *     ?_ScheduleWorkItem@CConflictDialogData@@AAEJW4DIALOG_DATA_WORK_TYPE@1@K@Z @ 0x69C36100 (-_ScheduleWorkItem@CConflictDialogData@@AAEJW4DIALOG_DATA_WORK_TYPE@1@K@Z.c)
 */

int __stdcall CConflictDialogData::Cleanup(CConflictDialogData *this)
{
  int v1; // esi

  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_(
      102,
      (int)WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 4),
      *((_DWORD *)WPP_GLOBAL_Control + 5));
  *((_BYTE *)this + 21) = 0;
  CConflictDialogData::_ScheduleWorkItem(2, 0);
  if ( *((_BYTE *)this + 20) )
    v1 = 0;
  else
    v1 = -2147483634;
  *((_BYTE *)this + 20) = 0;
  if ( v1 < 0 && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    WPP_SF_d(
      103,
      (int)WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 4),
      *((_DWORD *)WPP_GLOBAL_Control + 5),
      v1);
  return v1;
}
