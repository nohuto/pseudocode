/*
 * XREFs of ?Cleanup@CConflictDialogData@@UEAAJXZ @ 0x180488F00
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x1801FACFC (WPP_SF_.c)
 *     WPP_SF_d @ 0x1801FAD28 (WPP_SF_d.c)
 *     ?_ScheduleWorkItem@CConflictDialogData@@AEAAJW4DIALOG_DATA_WORK_TYPE@1@K@Z @ 0x180490B14 (-_ScheduleWorkItem@CConflictDialogData@@AEAAJW4DIALOG_DATA_WORK_TYPE@1@K@Z.c)
 */

__int64 __fastcall CConflictDialogData::Cleanup(CConflictDialogData *this)
{
  char v2; // cl
  unsigned int v3; // ebx

  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x66u, (__int64)&WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids);
  }
  *((_BYTE *)this + 37) = 0;
  CConflictDialogData::_ScheduleWorkItem((char *)this - 8, 2LL, 0LL);
  v2 = *((_BYTE *)this + 36);
  *((_BYTE *)this + 36) = 0;
  v3 = v2 == 0 ? 0x8000000E : 0;
  if ( !v2
    && WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x67u, (__int64)&WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids, v3);
  }
  return v3;
}
