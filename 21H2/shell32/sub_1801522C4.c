/*
 * XREFs of sub_1801522C4 @ 0x1801522C4
 * Callers:
 *     sub_180153174 @ 0x180153174 (sub_180153174.c)
 * Callees:
 *     sub_180120724 @ 0x180120724 (sub_180120724.c)
 *     sub_1801538D4 @ 0x1801538D4 (sub_1801538D4.c)
 *     memmove @ 0x180153C93 (memmove.c)
 */

__int64 *__fastcall sub_1801522C4(__int64 *a1, __int64 a2)
{
  __int64 v2; // rsi
  const void *v3; // rbp
  signed __int64 v5; // rsi
  __int64 v6; // rbx

  v2 = *(_QWORD *)(a2 + 8);
  v3 = *(const void **)a2;
  *a1 = 0LL;
  v5 = v2 - (_QWORD)v3;
  a1[1] = 0LL;
  a1[2] = 0LL;
  if ( v5 / 12 )
  {
    if ( (unsigned __int64)(v5 / 12) > 0x1555555555555555LL )
      sub_180120724();
    sub_1801538D4();
    v6 = *a1;
    memmove((void *)*a1, v3, v5);
    a1[1] = v5 + v6;
  }
  return a1;
}
