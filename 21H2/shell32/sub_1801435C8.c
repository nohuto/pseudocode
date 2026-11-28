/*
 * XREFs of sub_1801435C8 @ 0x1801435C8
 * Callers:
 *     sub_18013BB24 @ 0x18013BB24 (sub_18013BB24.c)
 *     sub_18013D944 @ 0x18013D944 (sub_18013D944.c)
 * Callees:
 *     sub_180128664 @ 0x180128664 (sub_180128664.c)
 *     memmove @ 0x180153C93 (memmove.c)
 */

char *__fastcall sub_1801435C8(__int64 *a1, __int64 a2)
{
  const void *v3; // rbp
  char *v4; // rdi
  signed __int64 v5; // rsi
  char *result; // rax

  v3 = *(const void **)a2;
  v4 = (char *)*a1;
  v5 = *(_QWORD *)(a2 + 8) - *(_QWORD *)a2;
  if ( v5 >> 3 > (unsigned __int64)((a1[2] - *a1) >> 3) )
  {
    sub_180128664(a1, v5 >> 3);
    v4 = (char *)*a1;
  }
  memmove(v4, v3, v5);
  result = &v4[v5];
  a1[1] = (__int64)&v4[v5];
  return result;
}
