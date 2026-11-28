/*
 * XREFs of sub_1804EF170 @ 0x1804EF170
 * Callers:
 *     sub_1804F0A2C @ 0x1804F0A2C (sub_1804F0A2C.c)
 *     sub_1804F45A0 @ 0x1804F45A0 (sub_1804F45A0.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1804EED80 @ 0x1804EED80 (sub_1804EED80.c)
 */

LPVOID __fastcall sub_1804EF170(LPVOID lpMem)
{
  sub_1804EED80((__int64)lpMem);
  sub_18011498C(lpMem);
  return lpMem;
}
