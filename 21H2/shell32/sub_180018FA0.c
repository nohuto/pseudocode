/*
 * XREFs of sub_180018FA0 @ 0x180018FA0
 * Callers:
 *     sub_180018EA4 @ 0x180018EA4 (sub_180018EA4.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1804C2E5C @ 0x1804C2E5C (sub_1804C2E5C.c)
 */

__int64 __fastcall sub_180018FA0(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem + 2);
  if ( !v2 && lpMem )
  {
    sub_1804C2E5C();
    sub_18011498C((LPVOID)lpMem);
  }
  return v2;
}
