/*
 * XREFs of sub_1801121BC @ 0x1801121BC
 * Callers:
 *     sub_180111D5C @ 0x180111D5C (sub_180111D5C.c)
 *     sub_1802073C0 @ 0x1802073C0 (sub_1802073C0.c)
 * Callees:
 *     sub_18007F9B0 @ 0x18007F9B0 (sub_18007F9B0.c)
 *     sub_18007FEF4 @ 0x18007FEF4 (sub_18007FEF4.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_1801121BC(_QWORD *a1, __int64 a2, __int64 a3)
{
  sub_18007FEF4(a1, a2);
  if ( a3 )
    sub_18007F9B0((__int64)a1, a3);
  return a1;
}
