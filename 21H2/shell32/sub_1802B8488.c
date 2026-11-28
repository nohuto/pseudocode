/*
 * XREFs of sub_1802B8488 @ 0x1802B8488
 * Callers:
 *     sub_1802B861C @ 0x1802B861C (sub_1802B861C.c)
 * Callees:
 *     sub_180041C94 @ 0x180041C94 (sub_180041C94.c)
 */

_QWORD *__fastcall sub_1802B8488(_QWORD *a1, __int64 *a2)
{
  __int64 v4; // rax
  _QWORD *v5; // rcx

  sub_180041C94((__int64)a1);
  v4 = *a2;
  v5 = a2 + 1;
  *a2 = 0LL;
  a1[2] = v4;
  a1[3] = 0LL;
  if ( a1 + 3 != a2 + 1 )
  {
    a1[3] = *v5;
    *v5 = 0LL;
  }
  a1[4] = a2[2];
  a1[5] = a2[3];
  *a1 = &off_1805DA570;
  return a1;
}
