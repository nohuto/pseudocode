/*
 * XREFs of sub_1803B666C @ 0x1803B666C
 * Callers:
 *     sub_1803B1D0C @ 0x1803B1D0C (sub_1803B1D0C.c)
 *     sub_1803B25E4 @ 0x1803B25E4 (sub_1803B25E4.c)
 *     sub_1803B5EC0 @ 0x1803B5EC0 (sub_1803B5EC0.c)
 *     sub_1803B96E8 @ 0x1803B96E8 (sub_1803B96E8.c)
 * Callees:
 *     sub_1803B1F74 @ 0x1803B1F74 (sub_1803B1F74.c)
 */

__int64 __fastcall sub_1803B666C(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1);
  if ( !v1 && a1 )
    sub_1803B1F74((__int64 *)a1);
  return v1;
}
