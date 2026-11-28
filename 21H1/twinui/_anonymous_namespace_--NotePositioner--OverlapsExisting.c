/*
 * XREFs of _anonymous_namespace_::NotePositioner::OverlapsExisting @ 0x102E3DA5
 * Callers:
 *     _anonymous_namespace_::NotePositioner::FinalizeAndCheckPosition @ 0x102E0AE0 (_anonymous_namespace_--NotePositioner--FinalizeAndCheckPosition.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     _anonymous_namespace_::ScaleByDefaultMonitorDPIX @ 0x102E45F8 (_anonymous_namespace_--ScaleByDefaultMonitorDPIX.c)
 */

char __thiscall anonymous_namespace_::NotePositioner::OverlapsExisting(_DWORD *this, _DWORD *a2)
{
  void *v3; // eax
  _DWORD *v4; // ecx
  _DWORD *v5; // esi
  unsigned int v7; // [esp+0h] [ebp-14h]
  const char *v8; // [esp+4h] [ebp-10h]
  int v9; // [esp+8h] [ebp-Ch]
  void *retaddr; // [esp+18h] [ebp+4h]

  v3 = (void *)anonymous_namespace_::ScaleByDefaultMonitorDPIX(10);
  if ( (int)v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      v3,
      v7,
      v8,
      v9);
  v4 = (_DWORD *)this[15];
  v5 = (_DWORD *)this[16];
  while ( v4 != v5 )
  {
    if ( (int)abs32(*v4 - *a2) < 10 && (int)abs32(v4[1] - a2[1]) < 10 )
      return 1;
    v4 += 4;
  }
  return 0;
}
