/*
 * XREFs of sub_1804464D8 @ 0x1804464D8
 * Callers:
 *     sub_180446A28 @ 0x180446A28 (sub_180446A28.c)
 *     sub_180446AC0 @ 0x180446AC0 (sub_180446AC0.c)
 * Callees:
 *     sub_1800664A4 @ 0x1800664A4 (sub_1800664A4.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_1804464D8(_QWORD *lpMem)
{
  void *v2; // rcx
  void *v3; // rcx

  v2 = (void *)lpMem[3];
  lpMem[3] = 0LL;
  sub_1800664A4(v2);
  v3 = (void *)lpMem[2];
  lpMem[2] = 0LL;
  sub_1800664A4(v3);
  sub_18011498C(lpMem);
  return lpMem;
}
