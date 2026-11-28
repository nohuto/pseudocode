/*
 * XREFs of sub_18014A7DC @ 0x18014A7DC
 * Callers:
 *     sub_180149BCC @ 0x180149BCC (sub_180149BCC.c)
 *     sub_180149FE0 @ 0x180149FE0 (sub_180149FE0.c)
 *     sub_18014D814 @ 0x18014D814 (sub_18014D814.c)
 *     sub_18014F3E0 @ 0x18014F3E0 (sub_18014F3E0.c)
 * Callees:
 *     sub_180204814 @ 0x180204814 (sub_180204814.c)
 */

_QWORD *__fastcall sub_18014A7DC(_QWORD *a1, _QWORD *a2)
{
  *a1 = sub_180204814(*a2);
  return a1;
}
