/*
 * XREFs of sub_1805008C8 @ 0x1805008C8
 * Callers:
 *     sub_180500900 @ 0x180500900 (sub_180500900.c)
 *     sub_1805049C0 @ 0x1805049C0 (sub_1805049C0.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

LPVOID *__fastcall sub_1805008C8(LPVOID *lpMem)
{
  CoTaskMemFree(*lpMem);
  sub_18011498C(lpMem);
  return lpMem;
}
