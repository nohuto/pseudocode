/*
 * XREFs of sub_18044D7E4 @ 0x18044D7E4
 * Callers:
 *     sub_1800527AC @ 0x1800527AC (sub_1800527AC.c)
 *     sub_1805A64B4 @ 0x1805A64B4 (sub_1805A64B4.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18044D374 @ 0x18044D374 (sub_18044D374.c)
 */

_QWORD *__fastcall sub_18044D7E4(_QWORD *lpMem)
{
  sub_18044D374(lpMem);
  sub_18011498C(lpMem);
  return lpMem;
}
