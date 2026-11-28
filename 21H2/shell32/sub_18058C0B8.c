/*
 * XREFs of sub_18058C0B8 @ 0x18058C0B8
 * Callers:
 *     sub_18058942C @ 0x18058942C (sub_18058942C.c)
 *     sub_18058A8F0 @ 0x18058A8F0 (sub_18058A8F0.c)
 * Callees:
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_18058B910 @ 0x18058B910 (sub_18058B910.c)
 */

__int64 __fastcall sub_18058C0B8(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem);
  if ( !v2 && lpMem )
  {
    sub_18058B910((__int64)lpMem);
    sub_180069DF0((LPVOID)lpMem);
  }
  return v2;
}
