/*
 * XREFs of sub_1801DE3CC @ 0x1801DE3CC
 * Callers:
 *     sub_1801DDBF0 @ 0x1801DDBF0 (sub_1801DDBF0.c)
 * Callees:
 *     sub_180051DC0 @ 0x180051DC0 (sub_180051DC0.c)
 */

_WORD *sub_1801DE3CC(_WORD *a1, _WORD *a2, __int64 a3, ...)
{
  _WORD *v4; // rdi
  __int64 v5; // rax
  va_list va; // [rsp+58h] [rbp+20h] BYREF

  va_start(va, a3);
  v4 = a1;
  sub_180051DC0(a1, a2 - a1, a3, (__int64)va);
  if ( a2 != v4 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( v4[v5] );
    v4 += v5;
  }
  return v4;
}
