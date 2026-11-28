/*
 * XREFs of sub_1805009CC @ 0x1805009CC
 * Callers:
 *     sub_1800B7D24 @ 0x1800B7D24 (sub_1800B7D24.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID *__fastcall sub_1805009CC(LPVOID *lpMem)
{
  CoTaskMemFree(*lpMem);
  DeleteObject(lpMem[1]);
  sub_18011498C(lpMem);
  return lpMem;
}
