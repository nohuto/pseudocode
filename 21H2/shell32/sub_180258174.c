/*
 * XREFs of sub_180258174 @ 0x180258174
 * Callers:
 *     sub_180256EE8 @ 0x180256EE8 (sub_180256EE8.c)
 * Callees:
 *     sub_180089334 @ 0x180089334 (sub_180089334.c)
 *     sub_18009A814 @ 0x18009A814 (sub_18009A814.c)
 *     sub_1802582D8 @ 0x1802582D8 (sub_1802582D8.c)
 */

_QWORD *__fastcall sub_180258174(_QWORD *a1, __int64 a2, char a3)
{
  __int64 v5; // rax
  _QWORD *v6; // rcx
  bool v7; // zf

  *a1 = off_1805D6BC0;
  sub_180089334((__int64)(a1 + 1), (__int64)a1, 0LL, a3);
  sub_1802582D8(a1 + 7, a2 + 56);
  a1[38] = *(_QWORD *)(a2 + 304);
  *(_QWORD *)(a2 + 304) = 0LL;
  v5 = a1[38];
  v6 = (_QWORD *)(v5 + 8);
  if ( !v5 )
    v6 = a1 + 7;
  a1[6] = v6;
  a1[5] = v6 + 5;
  v7 = *(_DWORD *)(a2 + 32) == 0;
  *(_QWORD *)(a2 + 48) = a2 + 56;
  if ( !v7 )
    sub_18009A814(a2 + 8);
  return a1;
}
