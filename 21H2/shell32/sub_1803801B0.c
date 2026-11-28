/*
 * XREFs of sub_1803801B0 @ 0x1803801B0
 * Callers:
 *     sub_180106F20 @ 0x180106F20 (sub_180106F20.c)
 *     sub_180380380 @ 0x180380380 (sub_180380380.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID *__fastcall sub_1803801B0(LPVOID *lpMem)
{
  CoTaskMemFree(lpMem[3]);
  CoTaskMemFree(lpMem[4]);
  sub_18011498C(lpMem);
  return lpMem;
}
