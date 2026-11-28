/*
 * XREFs of _anonymous_namespace_::NotePositioner::GetStaggerDistance @ 0x102E1C90
 * Callers:
 *     _anonymous_namespace_::NotePositioner::PositionStaggerNE @ 0x102E414E (_anonymous_namespace_--NotePositioner--PositionStaggerNE.c)
 *     _anonymous_namespace_::NotePositioner::PositionStaggerNW @ 0x102E4193 (_anonymous_namespace_--NotePositioner--PositionStaggerNW.c)
 *     _anonymous_namespace_::NotePositioner::PositionStaggerSE @ 0x102E41D8 (_anonymous_namespace_--NotePositioner--PositionStaggerSE.c)
 *     _anonymous_namespace_::NotePositioner::PositionStaggerSW @ 0x102E421D (_anonymous_namespace_--NotePositioner--PositionStaggerSW.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     _anonymous_namespace_::ScaleByDefaultMonitorDPIX @ 0x102E45F8 (_anonymous_namespace_--ScaleByDefaultMonitorDPIX.c)
 */

int __thiscall anonymous_namespace_::NotePositioner::GetStaggerDistance(char *this)
{
  void *v1; // eax
  unsigned int v3; // [esp+0h] [ebp-8h]
  int v4; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  void *retaddr; // [esp+Ch] [ebp+4h]

  v4 = 40;
  v1 = (void *)anonymous_namespace_::ScaleByDefaultMonitorDPIX(40);
  if ( (int)v1 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      v1,
      v3,
      (const char *)0x28,
      savedregs);
  return v4;
}
