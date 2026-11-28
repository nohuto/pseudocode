/*
 * XREFs of sub_1804E2B90 @ 0x1804E2B90
 * Callers:
 *     sub_1804E1520 @ 0x1804E1520 (sub_1804E1520.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_1804E2B90(LPVOID lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 2);
  if ( !v2 && lpMem )
  {
    sub_180018090((__int64 *)lpMem + 4);
    sub_18011498C(lpMem);
  }
  return v2;
}
