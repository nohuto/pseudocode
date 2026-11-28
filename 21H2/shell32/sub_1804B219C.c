/*
 * XREFs of sub_1804B219C @ 0x1804B219C
 * Callers:
 *     sub_1804B1DD0 @ 0x1804B1DD0 (sub_1804B1DD0.c)
 *     sub_1804B27C8 @ 0x1804B27C8 (sub_1804B27C8.c)
 *     sub_1804B75A0 @ 0x1804B75A0 (sub_1804B75A0.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1804B1DD0 @ 0x1804B1DD0 (sub_1804B1DD0.c)
 */

LPVOID __fastcall sub_1804B219C(LPVOID lpMem)
{
  sub_1804B1DD0((__int64)lpMem);
  sub_18011498C(lpMem);
  return lpMem;
}
