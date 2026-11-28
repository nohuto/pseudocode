/*
 * XREFs of _anonymous_namespace_::NotePositioner::GetMinDistanceBetweenNotes @ 0x102E175F
 * Callers:
 *     _anonymous_namespace_::NotePositioner::PositionLeft @ 0x102E3E17 (_anonymous_namespace_--NotePositioner--PositionLeft.c)
 *     _anonymous_namespace_::NotePositioner::PositionRight @ 0x102E40FF (_anonymous_namespace_--NotePositioner--PositionRight.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     _anonymous_namespace_::ScaleByDefaultMonitorDPIX @ 0x102E45F8 (_anonymous_namespace_--ScaleByDefaultMonitorDPIX.c)
 */

int __thiscall anonymous_namespace_::NotePositioner::GetMinDistanceBetweenNotes(char *this)
{
  void *v1; // eax
  unsigned int v3; // [esp+0h] [ebp-8h]
  int v4; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  void *retaddr; // [esp+Ch] [ebp+4h]

  v4 = 10;
  v1 = (void *)anonymous_namespace_::ScaleByDefaultMonitorDPIX(10);
  if ( (int)v1 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      v1,
      v3,
      (const char *)0xA,
      savedregs);
  return v4;
}
