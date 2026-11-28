/*
 * XREFs of sub_1802A098C @ 0x1802A098C
 * Callers:
 *     pfnThreadProc @ 0x180038E90 (pfnThreadProc.c)
 *     sub_180061378 @ 0x180061378 (sub_180061378.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1802A065C @ 0x1802A065C (sub_1802A065C.c)
 */

LPVOID __fastcall sub_1802A098C(LPVOID lpMem)
{
  sub_1802A065C((__int64)lpMem);
  sub_18011498C(lpMem);
  return lpMem;
}
