/*
 * XREFs of sub_180054370 @ 0x180054370
 * Callers:
 *     sub_1800542AC @ 0x1800542AC (sub_1800542AC.c)
 *     sub_1801590B0 @ 0x1801590B0 (sub_1801590B0.c)
 *     sub_1801590C0 @ 0x1801590C0 (sub_1801590C0.c)
 *     sub_1801590D0 @ 0x1801590D0 (sub_1801590D0.c)
 *     sub_1801590E0 @ 0x1801590E0 (sub_1801590E0.c)
 *     sub_1801590F0 @ 0x1801590F0 (sub_1801590F0.c)
 *     sub_180159100 @ 0x180159100 (sub_180159100.c)
 *     sub_180159110 @ 0x180159110 (sub_180159110.c)
 *     sub_180159120 @ 0x180159120 (sub_180159120.c)
 *     sub_180159130 @ 0x180159130 (sub_180159130.c)
 *     sub_180341858 @ 0x180341858 (sub_180341858.c)
 *     sub_180341920 @ 0x180341920 (sub_180341920.c)
 *     sub_180341998 @ 0x180341998 (sub_180341998.c)
 *     sub_180341A00 @ 0x180341A00 (sub_180341A00.c)
 *     sub_180341A64 @ 0x180341A64 (sub_180341A64.c)
 *     sub_180344B10 @ 0x180344B10 (sub_180344B10.c)
 *     sub_180345ABC @ 0x180345ABC (sub_180345ABC.c)
 * Callees:
 *     sub_1800541AC @ 0x1800541AC (sub_1800541AC.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_180054370(volatile signed __int32 *lpMem, __int64 a2)
{
  unsigned __int32 v3; // edi

  v3 = _InterlockedDecrement(lpMem + 20);
  if ( !v3 && lpMem )
  {
    sub_1800541AC((__int64)lpMem, a2);
    sub_18011498C((LPVOID)lpMem);
  }
  return v3;
}
