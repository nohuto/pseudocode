/*
 * XREFs of sub_180046F30 @ 0x180046F30
 * Callers:
 *     sub_180046E6C @ 0x180046E6C (sub_180046E6C.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_180046F30(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 && a1 )
  {
    *(_QWORD *)a1 = &off_1805D5178;
    sub_18011498C((LPVOID)a1);
  }
  return v1;
}
