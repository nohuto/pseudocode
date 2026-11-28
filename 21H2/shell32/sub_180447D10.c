/*
 * XREFs of sub_180447D10 @ 0x180447D10
 * Callers:
 *     sub_180446D48 @ 0x180446D48 (sub_180446D48.c)
 *     sub_180448460 @ 0x180448460 (sub_180448460.c)
 *     sub_180448790 @ 0x180448790 (sub_180448790.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_180447D10(LPVOID lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem);
  if ( !v2 && lpMem )
  {
    CoTaskMemFree(*((LPVOID *)lpMem + 3));
    sub_180018090((__int64 *)lpMem + 2);
    sub_18011498C(lpMem);
  }
  return v2;
}
