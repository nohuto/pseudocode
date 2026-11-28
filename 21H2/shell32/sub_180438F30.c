/*
 * XREFs of sub_180438F30 @ 0x180438F30
 * Callers:
 *     sub_180438530 @ 0x180438530 (sub_180438530.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_180438F30(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 && a1 )
  {
    *(_QWORD *)a1 = &off_1805E9790;
    sub_18011498C((LPVOID)a1);
  }
  return v1;
}
