/*
 * XREFs of sub_1801E43B0 @ 0x1801E43B0
 * Callers:
 *     sub_180153F70 @ 0x180153F70 (sub_180153F70.c)
 *     SHELL32_818_0 @ 0x1801E6554 (SHELL32_818_0.c)
 * Callees:
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_1801E2434 @ 0x1801E2434 (sub_1801E2434.c)
 */

__int64 __fastcall sub_1801E43B0(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem + 4);
  if ( !v2 && lpMem )
  {
    sub_1801E2434((__int64)lpMem);
    sub_180069DF0((LPVOID)lpMem);
  }
  return v2;
}
