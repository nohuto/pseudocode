/*
 * XREFs of sub_1802C9630 @ 0x1802C9630
 * Callers:
 *     sub_180157AB0 @ 0x180157AB0 (sub_180157AB0.c)
 *     sub_180157AC0 @ 0x180157AC0 (sub_180157AC0.c)
 *     sub_180157AD0 @ 0x180157AD0 (sub_180157AD0.c)
 *     sub_1802C9D00 @ 0x1802C9D00 (sub_1802C9D00.c)
 * Callees:
 *     sub_180011620 @ 0x180011620 (sub_180011620.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_1802C9630(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem + 12);
  if ( !v2 && lpMem )
  {
    sub_180011620(lpMem);
    sub_18011498C((LPVOID)lpMem);
  }
  return v2;
}
