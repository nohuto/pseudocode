/*
 * XREFs of sub_180324B9C @ 0x180324B9C
 * Callers:
 *     sub_180324750 @ 0x180324750 (sub_180324750.c)
 *     sub_18033BDA8 @ 0x18033BDA8 (sub_18033BDA8.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1803399E0 @ 0x1803399E0 (sub_1803399E0.c)
 */

LPVOID __fastcall sub_180324B9C(LPVOID lpMem)
{
  sub_1803399E0();
  sub_18011498C(lpMem);
  return lpMem;
}
