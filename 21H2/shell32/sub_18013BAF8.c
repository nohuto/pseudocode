/*
 * XREFs of sub_18013BAF8 @ 0x18013BAF8
 * Callers:
 *     sub_180143FC0 @ 0x180143FC0 (sub_180143FC0.c)
 *     sub_180144430 @ 0x180144430 (sub_180144430.c)
 * Callees:
 *     sub_180120374 @ 0x180120374 (sub_180120374.c)
 */

_QWORD *__fastcall sub_18013BAF8(_QWORD *a1, __int64 a2)
{
  *a1 = off_1805CF0A8;
  sub_180120374((__int64)(a1 + 1), a2);
  return a1;
}
