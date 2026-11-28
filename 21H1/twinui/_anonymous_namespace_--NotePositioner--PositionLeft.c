/*
 * XREFs of _anonymous_namespace_::NotePositioner::PositionLeft @ 0x102E3E17
 * Callers:
 *     _anonymous_namespace_::NotePositioner::PositionNote @ 0x102E3E69 (_anonymous_namespace_--NotePositioner--PositionNote.c)
 * Callees:
 *     _anonymous_namespace_::NotePositioner::FinalizeAndCheckPosition @ 0x102E0AE0 (_anonymous_namespace_--NotePositioner--FinalizeAndCheckPosition.c)
 *     _anonymous_namespace_::NotePositioner::GetMinDistanceBetweenNotes @ 0x102E175F (_anonymous_namespace_--NotePositioner--GetMinDistanceBetweenNotes.c)
 */

bool __thiscall anonymous_namespace_::NotePositioner::PositionLeft(int this, int *a2)
{
  int v4; // [esp+10h] [ebp-10h]
  int v5; // [esp+14h] [ebp-Ch]
  int v6; // [esp+18h] [ebp-8h]
  int v7; // [esp+1Ch] [ebp-4h]

  v5 = *(_DWORD *)(this + 44);
  v7 = *(_DWORD *)(this + 52);
  v4 = *(_DWORD *)(this + 24)
     - *(_DWORD *)this
     - anonymous_namespace_::NotePositioner::GetMinDistanceBetweenNotes((char *)this);
  v6 = v4 + *(_DWORD *)this;
  *a2 = v4;
  a2[1] = v5;
  a2[2] = v6;
  a2[3] = v7;
  return anonymous_namespace_::NotePositioner::FinalizeAndCheckPosition((void *)this, a2);
}
