/*
 * XREFs of sub_1804CFA00 @ 0x1804CFA00
 * Callers:
 *     sub_1804CF2E4 @ 0x1804CF2E4 (sub_1804CF2E4.c)
 *     sub_1804D0B50 @ 0x1804D0B50 (sub_1804D0B50.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_1804CFA00(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 24);
  if ( !v1 && a1 )
  {
    *(_QWORD *)a1 = off_1805F0628;
    sub_18011498C((LPVOID)a1);
  }
  return v1;
}
