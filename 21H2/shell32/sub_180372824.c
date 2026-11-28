/*
 * XREFs of sub_180372824 @ 0x180372824
 * Callers:
 *     sub_1800FDBD4 @ 0x1800FDBD4 (sub_1800FDBD4.c)
 *     sub_1803756F0 @ 0x1803756F0 (sub_1803756F0.c)
 * Callees:
 *     sub_1800FD860 @ 0x1800FD860 (sub_1800FD860.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

LPVOID __fastcall sub_180372824(LPVOID lpMem)
{
  sub_1800FD860((__int64)lpMem);
  sub_18011498C(lpMem);
  return lpMem;
}
