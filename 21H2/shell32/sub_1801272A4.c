/*
 * XREFs of sub_1801272A4 @ 0x1801272A4
 * Callers:
 *     sub_1801270A0 @ 0x1801270A0 (sub_1801270A0.c)
 * Callees:
 *     sub_1801284B4 @ 0x1801284B4 (sub_1801284B4.c)
 */

_QWORD *__fastcall sub_1801272A4(_QWORD *a1, __int64 a2, _QWORD *a3)
{
  __int64 v5; // rdi
  _QWORD *v6; // rcx
  _QWORD *result; // rax

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v5 = 16LL;
  sub_1801284B4(a1, 16LL);
  v6 = (_QWORD *)*a1;
  do
  {
    *v6++ = *a3;
    --v5;
  }
  while ( v5 );
  result = a1;
  a1[1] = v6;
  return result;
}
