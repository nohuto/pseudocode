/*
 * XREFs of _anonymous_namespace_::NotePositioner::GetMinDistanceBetweenNotes @ 0x1802CDD98
 * Callers:
 *     _anonymous_namespace_::NotePositioner::PositionLeft @ 0x1802D0858 (_anonymous_namespace_--NotePositioner--PositionLeft.c)
 *     _anonymous_namespace_::NotePositioner::PositionRight @ 0x1802D0C34 (_anonymous_namespace_--NotePositioner--PositionRight.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _anonymous_namespace_::ScaleByDefaultMonitorDPIX @ 0x1802D12C0 (_anonymous_namespace_--ScaleByDefaultMonitorDPIX.c)
 */

__int64 anonymous_namespace_::NotePositioner::GetMinDistanceBetweenNotes()
{
  int v0; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v0 = anonymous_namespace_::ScaleByDefaultMonitorDPIX(10);
  if ( v0 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x30E,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v0);
  return 10LL;
}
