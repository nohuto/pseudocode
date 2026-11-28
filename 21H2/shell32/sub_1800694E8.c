/*
 * XREFs of sub_1800694E8 @ 0x1800694E8
 * Callers:
 *     sub_180008A70 @ 0x180008A70 (sub_180008A70.c)
 *     sub_18006945C @ 0x18006945C (sub_18006945C.c)
 * Callees:
 *     sub_18005844C @ 0x18005844C (sub_18005844C.c)
 */

_RTL_RUN_ONCE **__fastcall sub_1800694E8(_RTL_RUN_ONCE *a1, _RTL_RUN_ONCE **a2)
{
  *a2 = a1;
  sub_18005844C(a1);
  return a2;
}
