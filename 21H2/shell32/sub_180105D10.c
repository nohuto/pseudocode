/*
 * XREFs of sub_180105D10 @ 0x180105D10
 * Callers:
 *     sub_180105BF4 @ 0x180105BF4 (sub_180105BF4.c)
 *     sub_180159270 @ 0x180159270 (sub_180159270.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_180105D10(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 4);
  if ( !v1 && a1 )
  {
    *(_QWORD *)a1 = off_1805D54D0;
    *((_QWORD *)a1 + 1) = off_1805D54B0;
    sub_18011498C((LPVOID)a1);
  }
  return v1;
}
