/*
 * XREFs of sub_180524F80 @ 0x180524F80
 * Callers:
 *     sub_180524FE0 @ 0x180524FE0 (sub_180524FE0.c)
 * Callees:
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180524D94 @ 0x180524D94 (sub_180524D94.c)
 */

__int64 __fastcall sub_180524F80(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem + 2);
  if ( !v2 && lpMem )
  {
    sub_180055200((__int64)(lpMem + 16));
    sub_180524D94((__int64)(lpMem + 4));
    sub_18011498C((LPVOID)lpMem);
  }
  return v2;
}
