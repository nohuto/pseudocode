/*
 * XREFs of sub_18027DE34 @ 0x18027DE34
 * Callers:
 *     sub_1802896A0 @ 0x1802896A0 (sub_1802896A0.c)
 * Callees:
 *     sub_18010A35C @ 0x18010A35C (sub_18010A35C.c)
 */

_QWORD *__fastcall sub_18027DE34(__int64 a1)
{
  _QWORD *v1; // rcx
  _QWORD *result; // rax

  sub_18010A35C(a1);
  v1[2] = off_1805D88D0;
  *v1 = &off_1805D88A0;
  v1[15] = 0LL;
  v1[3] = off_1805D8960;
  v1[4] = off_1805D8988;
  v1[14] = off_1805D8940;
  result = v1;
  v1[16] = 0LL;
  return result;
}
