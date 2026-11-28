/*
 * XREFs of sub_18029B4BC @ 0x18029B4BC
 * Callers:
 *     sub_180060BC8 @ 0x180060BC8 (sub_180060BC8.c)
 *     sub_18029E230 @ 0x18029E230 (sub_18029E230.c)
 *     sub_1802A065C @ 0x1802A065C (sub_1802A065C.c)
 * Callees:
 *     sub_1800119CC @ 0x1800119CC (sub_1800119CC.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

LPVOID __fastcall sub_18029B4BC(LPVOID lpMem)
{
  sub_1800119CC((__int64)lpMem);
  sub_18011498C(lpMem);
  return lpMem;
}
