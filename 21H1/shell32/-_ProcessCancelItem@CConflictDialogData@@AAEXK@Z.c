/*
 * XREFs of ?_ProcessCancelItem@CConflictDialogData@@AAEXK@Z @ 0x69C35B7E
 * Callers:
 *     ?_DrainWorkQueue@CConflictDialogData@@AAEXXZ @ 0x69C340C1 (-_DrainWorkQueue@CConflictDialogData@@AAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 */

void __thiscall CConflictDialogData::_ProcessCancelItem(CConflictDialogData *this, unsigned int a2)
{
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_d(
      89,
      (int)WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 4),
      *((_DWORD *)WPP_GLOBAL_Control + 5),
      a2);
  if ( *((_BYTE *)this + 24) )
    (*(void (__thiscall **)(_DWORD, _DWORD, unsigned int))(**((_DWORD **)this + 10) + 40))(
      *(_DWORD *)(**((_DWORD **)this + 10) + 40),
      *((_DWORD *)this + 10),
      a2);
}
