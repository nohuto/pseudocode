/*
 * XREFs of sub_1802291F0 @ 0x1802291F0
 * Callers:
 *     sub_180155430 @ 0x180155430 (sub_180155430.c)
 *     sub_180155440 @ 0x180155440 (sub_180155440.c)
 *     sub_180155450 @ 0x180155450 (sub_180155450.c)
 *     sub_180155460 @ 0x180155460 (sub_180155460.c)
 *     sub_18022D050 @ 0x18022D050 (sub_18022D050.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1802279A8 @ 0x1802279A8 (sub_1802279A8.c)
 */

__int64 __fastcall sub_1802291F0(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem + 10);
  if ( !v2 && lpMem )
  {
    sub_1802279A8((__int64)lpMem);
    sub_18011498C((LPVOID)lpMem);
  }
  return v2;
}
