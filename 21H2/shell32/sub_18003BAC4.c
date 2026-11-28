/*
 * XREFs of sub_18003BAC4 @ 0x18003BAC4
 * Callers:
 *     sub_18003A80C @ 0x18003A80C (sub_18003A80C.c)
 *     sub_18003AA74 @ 0x18003AA74 (sub_18003AA74.c)
 *     sub_18003B060 @ 0x18003B060 (sub_18003B060.c)
 *     sub_18003D1B4 @ 0x18003D1B4 (sub_18003D1B4.c)
 *     sub_1800AE0FC @ 0x1800AE0FC (sub_1800AE0FC.c)
 *     sub_1804DFE7C @ 0x1804DFE7C (sub_1804DFE7C.c)
 *     sub_1804DFED0 @ 0x1804DFED0 (sub_1804DFED0.c)
 *     sub_1804DFEF4 @ 0x1804DFEF4 (sub_1804DFEF4.c)
 *     sub_1804E022C @ 0x1804E022C (sub_1804E022C.c)
 * Callees:
 *     sub_1800AE748 @ 0x1800AE748 (sub_1800AE748.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

LPVOID __fastcall sub_18003BAC4(LPVOID lpMem)
{
  sub_1800AE748();
  sub_18011498C(lpMem);
  return lpMem;
}
