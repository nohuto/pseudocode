/*
 * XREFs of sub_1801DCAA8 @ 0x1801DCAA8
 * Callers:
 *     sub_1801DF8BC @ 0x1801DF8BC (sub_1801DF8BC.c)
 *     sub_1801DFA08 @ 0x1801DFA08 (sub_1801DFA08.c)
 * Callees:
 *     sub_1801489EC @ 0x1801489EC (sub_1801489EC.c)
 *     sub_1801DF5E0 @ 0x1801DF5E0 (sub_1801DF5E0.c)
 */

char *__fastcall sub_1801DCAA8(char *a1, char *a2, _BYTE *a3, _QWORD *a4)
{
  size_t v6; // rax
  const void *v7; // r8
  __int64 v8; // rdx
  size_t v9; // rdx
  size_t v10; // rsi

  if ( a1 != a2 && a3 && *a3 && (v6 = sub_1801DF5E0(a3), v9 = v8 - (_QWORD)a1, v10 = v6, v9 >= v6) )
  {
    sub_1801489EC(a1, v9, v7, v6);
    if ( a4 )
      *a4 = a1;
    return &a1[v10];
  }
  else
  {
    if ( a4 )
      *a4 = 0LL;
    return a1;
  }
}
