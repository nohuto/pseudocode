/*
 * XREFs of sub_18029B404 @ 0x18029B404
 * Callers:
 *     sub_180044578 @ 0x180044578 (sub_180044578.c)
 *     sub_18008D930 @ 0x18008D930 (sub_18008D930.c)
 *     sub_18008EB50 @ 0x18008EB50 (sub_18008EB50.c)
 *     sub_180091210 @ 0x180091210 (sub_180091210.c)
 * Callees:
 *     sub_1800119CC @ 0x1800119CC (sub_1800119CC.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

LPVOID __fastcall sub_18029B404(LPVOID lpMem)
{
  sub_1800119CC((__int64)lpMem + 8);
  sub_18011498C(lpMem);
  return lpMem;
}
