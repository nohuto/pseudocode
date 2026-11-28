/*
 * XREFs of sub_1801434D0 @ 0x1801434D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004052C @ 0x18004052C (sub_18004052C.c)
 *     sub_180120374 @ 0x180120374 (sub_180120374.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_1801434D0(__int64 a1)
{
  _QWORD *v3; // [rsp+30h] [rbp+8h]

  v3 = (_QWORD *)sub_18004052C(0x48uLL);
  *v3 = off_1805CF0A8;
  sub_180120374((__int64)(v3 + 1), a1 + 8);
  return v3;
}
