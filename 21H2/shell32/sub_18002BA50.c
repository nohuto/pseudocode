/*
 * XREFs of sub_18002BA50 @ 0x18002BA50
 * Callers:
 *     sub_18002B660 @ 0x18002B660 (sub_18002B660.c)
 *     sub_1800306F0 @ 0x1800306F0 (sub_1800306F0.c)
 *     sub_180157E60 @ 0x180157E60 (sub_180157E60.c)
 *     sub_180157E70 @ 0x180157E70 (sub_180157E70.c)
 *     sub_180157E80 @ 0x180157E80 (sub_180157E80.c)
 *     sub_1802F1420 @ 0x1802F1420 (sub_1802F1420.c)
 * Callees:
 *     sub_18002BB34 @ 0x18002BB34 (sub_18002BB34.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_18002BA50(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem + 16);
  if ( !v2 && lpMem )
  {
    sub_18002BB34();
    sub_18011498C((LPVOID)lpMem);
  }
  return v2;
}
