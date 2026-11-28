/*
 * XREFs of _anonymous_namespace_::NotePositioner::PositionStaggerSE @ 0x102E41D8
 * Callers:
 *     _anonymous_namespace_::NotePositioner::PositionNote @ 0x102E3E69 (_anonymous_namespace_--NotePositioner--PositionNote.c)
 * Callees:
 *     _anonymous_namespace_::NotePositioner::FinalizeAndCheckPosition @ 0x102E0AE0 (_anonymous_namespace_--NotePositioner--FinalizeAndCheckPosition.c)
 *     _anonymous_namespace_::NotePositioner::GetStaggerDistance @ 0x102E1C90 (_anonymous_namespace_--NotePositioner--GetStaggerDistance.c)
 */

bool __thiscall anonymous_namespace_::NotePositioner::PositionStaggerSE(int this, int *a2)
{
  int StaggerDistance; // eax
  int v4; // edi
  int v5; // esi
  int v6; // edx
  int v7; // ecx

  StaggerDistance = anonymous_namespace_::NotePositioner::GetStaggerDistance((char *)this);
  v4 = StaggerDistance + *(_DWORD *)(this + 24);
  v5 = StaggerDistance + *(_DWORD *)(this + 28);
  v6 = v4 + *(_DWORD *)this;
  v7 = *(_DWORD *)(this + 4);
  *a2 = v4;
  a2[1] = v5;
  a2[2] = v6;
  a2[3] = v5 + v7;
  return anonymous_namespace_::NotePositioner::FinalizeAndCheckPosition((void *)this, a2);
}
