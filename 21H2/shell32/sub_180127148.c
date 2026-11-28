/*
 * XREFs of sub_180127148 @ 0x180127148
 * Callers:
 *     sub_180126280 @ 0x180126280 (sub_180126280.c)
 *     sub_180126444 @ 0x180126444 (sub_180126444.c)
 *     sub_180126524 @ 0x180126524 (sub_180126524.c)
 *     sub_180126EFC @ 0x180126EFC (sub_180126EFC.c)
 *     sub_180127ACC @ 0x180127ACC (sub_180127ACC.c)
 *     sub_180127D14 @ 0x180127D14 (sub_180127D14.c)
 *     sub_180128EFC @ 0x180128EFC (sub_180128EFC.c)
 * Callees:
 *     memcpy @ 0x180153C87 (memcpy.c)
 *     sub_18023B184 @ 0x18023B184 (sub_18023B184.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_180127148(_QWORD *a1, __int64 a2)
{
  _OWORD *v2; // rdi
  unsigned __int64 v4; // rbp
  __int64 v5; // rsi
  void *v6; // rax

  v2 = (_OWORD *)a2;
  a1[2] = 0LL;
  a1[3] = 0LL;
  v4 = *(_QWORD *)(a2 + 16);
  if ( *(_QWORD *)(a2 + 24) >= 8uLL )
    v2 = *(_OWORD **)a2;
  v5 = 7LL;
  if ( v4 >= 8 )
  {
    v5 = v4 | 7;
    if ( (v4 | 7) > 0x7FFFFFFFFFFFFFFELL )
      v5 = 0x7FFFFFFFFFFFFFFELL;
    v6 = (void *)sub_18023B184(a1, v5 + 1);
    *a1 = v6;
    memcpy(v6, v2, 2 * v4 + 2);
  }
  else
  {
    *(_OWORD *)a1 = *v2;
  }
  a1[2] = v4;
  a1[3] = v5;
  return a1;
}
