/*
 * XREFs of sub_180343EE0 @ 0x180343EE0
 * Callers:
 *     sub_180346710 @ 0x180346710 (sub_180346710.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_180343EE0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 && a1 )
  {
    *(_QWORD *)a1 = &off_1805DF968;
    sub_18011498C((LPVOID)a1);
  }
  return v1;
}
