/*
 * XREFs of sub_1800D0434 @ 0x1800D0434
 * Callers:
 *     sub_180036B78 @ 0x180036B78 (sub_180036B78.c)
 *     sub_18006BD00 @ 0x18006BD00 (sub_18006BD00.c)
 *     sub_1800C5224 @ 0x1800C5224 (sub_1800C5224.c)
 * Callees:
 *     sub_1800D1274 @ 0x1800D1274 (sub_1800D1274.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

LPVOID __fastcall sub_1800D0434(LPVOID lpMem)
{
  sub_1800D1274();
  sub_18011498C(lpMem);
  return lpMem;
}
