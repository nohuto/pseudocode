/*
 * XREFs of _anonymous_namespace_::NotePositioner::PositionStaggerNW @ 0x1802D0CEC
 * Callers:
 *     _anonymous_namespace_::NotePositioner::PositionNote @ 0x1802D08B8 (_anonymous_namespace_--NotePositioner--PositionNote.c)
 * Callees:
 *     _anonymous_namespace_::NotePositioner::GetStaggerDistance @ 0x1802CE3B4 (_anonymous_namespace_--NotePositioner--GetStaggerDistance.c)
 */

bool __fastcall anonymous_namespace_::NotePositioner::PositionStaggerNW(int *a1, _DWORD *a2)
{
  int StaggerDistance; // eax
  int v5; // edx
  int v6; // r10d
  int v7; // r8d
  int v8; // r9d

  StaggerDistance = anonymous_namespace_::NotePositioner::GetStaggerDistance();
  v5 = a1[1];
  v6 = a1[6] - StaggerDistance;
  v7 = *a1;
  v8 = a1[7] - StaggerDistance;
  *a2 = v6;
  a2[1] = v8;
  a2[2] = v6 + v7;
  a2[3] = v8 + v5;
  return anonymous_namespace_::NotePositioner::FinalizeAndCheckPosition((__int64)a1, (__int64)a2);
}
