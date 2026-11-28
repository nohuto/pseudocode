/*
 * XREFs of ?GetInterruptResponseAndCleanup@CConflictDialogData@@UAGJPAPAUOPERATION_INTERRUPT_RESPONSE_AGGREGATED@@@Z @ 0x69C31010
 * Callers:
 *     <none>
 * Callees:
 *     _WPP_SF_@16 @ 0x69A3552A (_WPP_SF_@16.c)
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 *     ?_ScheduleWorkItem@CConflictDialogData@@AAEJW4DIALOG_DATA_WORK_TYPE@1@K@Z @ 0x69C36100 (-_ScheduleWorkItem@CConflictDialogData@@AAEJW4DIALOG_DATA_WORK_TYPE@1@K@Z.c)
 */

int __stdcall CConflictDialogData::GetInterruptResponseAndCleanup(
        CConflictDialogData *this,
        struct OPERATION_INTERRUPT_RESPONSE_AGGREGATED **a2)
{
  int v2; // esi
  struct OPERATION_INTERRUPT_RESPONSE_AGGREGATED *v3; // eax
  SIZE_T v5; // [esp-4h] [ebp-10h]

  *a2 = 0;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_(
      104,
      (int)WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 4),
      *((_DWORD *)WPP_GLOBAL_Control + 5));
  *((_BYTE *)this + 21) = 0;
  CConflictDialogData::_ScheduleWorkItem(2, 0);
  if ( *((_BYTE *)this + 20) )
    v2 = 0;
  else
    v2 = -2147483634;
  *((_BYTE *)this + 20) = 0;
  if ( v2 >= 0 )
  {
    LODWORD(v5) = 12;
    v3 = (struct OPERATION_INTERRUPT_RESPONSE_AGGREGATED *)CoTaskMemAlloc(v5);
    if ( v3 )
    {
      *((_DWORD *)v3 + 2) = *((_DWORD *)this + 8);
      v2 = 0;
      *(_DWORD *)v3 = *((_DWORD *)this + 6);
      *((_DWORD *)v3 + 1) = *((_DWORD *)this + 7);
      *((_DWORD *)this + 6) = 0;
      *((_DWORD *)this + 7) = 0;
      *((_DWORD *)this + 8) = 0;
      *a2 = v3;
      return v2;
    }
    v2 = -2147024882;
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    WPP_SF_d(
      105,
      (int)WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 4),
      *((_DWORD *)WPP_GLOBAL_Control + 5),
      v2);
  return v2;
}
