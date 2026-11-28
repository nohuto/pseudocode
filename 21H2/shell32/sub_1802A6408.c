/*
 * XREFs of sub_1802A6408 @ 0x1802A6408
 * Callers:
 *     sub_1802A8E88 @ 0x1802A8E88 (sub_1802A8E88.c)
 * Callees:
 *     sub_18004052C @ 0x18004052C (sub_18004052C.c)
 *     sub_180040590 @ 0x180040590 (sub_180040590.c)
 *     sub_180120238 @ 0x180120238 (sub_180120238.c)
 *     memcpy @ 0x180153C87 (memcpy.c)
 *     sub_18023B164 @ 0x18023B164 (sub_18023B164.c)
 */

__int64 __fastcall sub_1802A6408(__int64 a1, unsigned __int64 a2, __int64 a3, const void *a4)
{
  unsigned __int64 v7; // rbp
  __int64 v8; // rbx
  SIZE_T v9; // rcx
  _WORD *v10; // rax
  _WORD *v11; // rsi
  __int64 result; // rax

  if ( a2 > 0x7FFFFFFFFFFFFFFELL )
    sub_18023B164();
  v7 = *(_QWORD *)(a1 + 24);
  v8 = sub_180040590(a1, a2);
  v9 = 2 * (v8 + 1);
  if ( (unsigned __int64)(v8 + 1) > 0x7FFFFFFFFFFFFFFFLL )
    v9 = -1LL;
  v10 = (_WORD *)sub_18004052C(v9);
  *(_QWORD *)(a1 + 24) = v8;
  *(_QWORD *)(a1 + 16) = a2;
  v11 = v10;
  memcpy(v10, a4, 2 * a2);
  v11[a2] = 0;
  if ( v7 >= 8 )
    sub_180120238(*(void **)a1, 2 * v7 + 2);
  result = a1;
  *(_QWORD *)a1 = v11;
  return result;
}
