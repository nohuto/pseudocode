/*
 * XREFs of sub_1800197B8 @ 0x1800197B8
 * Callers:
 *     sub_180019758 @ 0x180019758 (sub_180019758.c)
 *     sub_180099120 @ 0x180099120 (sub_180099120.c)
 * Callees:
 *     sub_180099784 @ 0x180099784 (sub_180099784.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

_QWORD *__fastcall sub_1800197B8(_QWORD *lpMem)
{
  lpMem[1] = off_1805BF050;
  sub_180099784();
  sub_18011498C(lpMem);
  return lpMem;
}
