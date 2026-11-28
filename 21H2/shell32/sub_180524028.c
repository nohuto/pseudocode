/*
 * XREFs of sub_180524028 @ 0x180524028
 * Callers:
 *     sub_180524170 @ 0x180524170 (sub_180524170.c)
 *     sub_1805242C0 @ 0x1805242C0 (sub_1805242C0.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

LPVOID *__fastcall sub_180524028(LPVOID *lpMem)
{
  CoTaskMemFree(*lpMem);
  CoTaskMemFree(lpMem[1]);
  sub_18011498C(lpMem);
  return lpMem;
}
