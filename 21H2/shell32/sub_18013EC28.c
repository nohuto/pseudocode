/*
 * XREFs of sub_18013EC28 @ 0x18013EC28
 * Callers:
 *     sub_18013BA68 @ 0x18013BA68 (sub_18013BA68.c)
 *     sub_18013BB24 @ 0x18013BB24 (sub_18013BB24.c)
 *     sub_1801433B0 @ 0x1801433B0 (sub_1801433B0.c)
 * Callees:
 *     sub_1801284B4 @ 0x1801284B4 (sub_1801284B4.c)
 *     memmove @ 0x180153C93 (memmove.c)
 */

_QWORD *__fastcall sub_18013EC28(_QWORD *a1, _QWORD *a2)
{
  void **v2; // r14
  __int64 v5; // rdx
  const void *v6; // rdx
  char *v7; // rdi
  size_t v8; // rbx

  v2 = (void **)(a1 + 1);
  *a1 = *a2;
  a1[1] = 0LL;
  a1[2] = 0LL;
  a1[3] = 0LL;
  v5 = a2[2];
  if ( a2[1] != v5 )
  {
    sub_1801284B4(a1 + 1, (v5 - a2[1]) >> 3);
    v6 = (const void *)a2[1];
    v7 = (char *)*v2;
    v8 = a2[2] - (_QWORD)v6;
    memmove(*v2, v6, v8);
    v2[1] = &v7[v8];
  }
  return a1;
}
