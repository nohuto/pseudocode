/*
 * XREFs of sub_180362290 @ 0x180362290
 * Callers:
 *     sub_180362800 @ 0x180362800 (sub_180362800.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_180362290(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 && a1 )
  {
    *(_QWORD *)a1 = &off_1805E0DF0;
    sub_18011498C((LPVOID)a1);
  }
  return v1;
}
