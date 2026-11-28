/*
 * XREFs of sub_1801E23E8 @ 0x1801E23E8
 * Callers:
 *     sub_1801E25E0 @ 0x1801E25E0 (sub_1801E25E0.c)
 * Callees:
 *     sub_180038654 @ 0x180038654 (sub_180038654.c)
 *     sub_1801E43F0 @ 0x1801E43F0 (sub_1801E43F0.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_1801E23E8(_QWORD *a1)
{
  __int64 v1; // rbx

  *a1 = off_1805D5AE0;
  a1[1] = off_1805D5B30;
  a1[2] = off_1805D5B68;
  v1 = (__int64)(a1 + 5);
  sub_1801E43F0(a1 + 5);
  sub_180038654(v1);
}
