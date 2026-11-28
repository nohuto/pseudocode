/*
 * XREFs of sub_180502A6C @ 0x180502A6C
 * Callers:
 *     sub_1800D1408 @ 0x1800D1408 (sub_1800D1408.c)
 *     sub_1805039F8 @ 0x1805039F8 (sub_1805039F8.c)
 *     sub_180503F3C @ 0x180503F3C (sub_180503F3C.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1805007F4 @ 0x1805007F4 (sub_1805007F4.c)
 */

__int64 __fastcall sub_180502A6C(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem);
  if ( !v2 && lpMem )
  {
    sub_1805007F4((__int64)lpMem);
    sub_18011498C((LPVOID)lpMem);
  }
  return v2;
}
