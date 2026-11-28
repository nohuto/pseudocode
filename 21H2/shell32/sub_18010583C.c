/*
 * XREFs of sub_18010583C @ 0x18010583C
 * Callers:
 *     sub_1800EDC18 @ 0x1800EDC18 (sub_1800EDC18.c)
 *     sub_1800EDCC4 @ 0x1800EDCC4 (sub_1800EDCC4.c)
 *     sub_1801057C0 @ 0x1801057C0 (sub_1801057C0.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

LPVOID *__fastcall sub_18010583C(LPVOID *lpMem)
{
  CoTaskMemFree(*lpMem);
  sub_18011498C(lpMem);
  return lpMem;
}
