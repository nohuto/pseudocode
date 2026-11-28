/*
 * XREFs of sub_1802A0898 @ 0x1802A0898
 * Callers:
 *     sub_180039B88 @ 0x180039B88 (sub_180039B88.c)
 *     sub_180039EBC @ 0x180039EBC (sub_180039EBC.c)
 * Callees:
 *     sub_180039E70 @ 0x180039E70 (sub_180039E70.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

LPVOID __fastcall sub_1802A0898(LPVOID lpMem)
{
  sub_180039E70((__int64)lpMem + 8);
  sub_18011498C(lpMem);
  return lpMem;
}
