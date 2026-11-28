/*
 * XREFs of sub_180128BE4 @ 0x180128BE4
 * Callers:
 *     sub_1801287FC @ 0x1801287FC (sub_1801287FC.c)
 *     sub_1801288EC @ 0x1801288EC (sub_1801288EC.c)
 * Callees:
 *     sub_180126364 @ 0x180126364 (sub_180126364.c)
 *     sub_180128664 @ 0x180128664 (sub_180128664.c)
 */

void __fastcall sub_180128BE4(__int64 *a1, unsigned __int64 a2, unsigned __int64 *a3)
{
  unsigned __int64 v5; // rdx
  unsigned __int64 *v7; // rcx
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // rdi
  unsigned __int64 *i; // rbx

  v5 = a1[1];
  v7 = (unsigned __int64 *)*a1;
  v8 = (__int64)(v5 - (_QWORD)v7) >> 3;
  if ( a2 <= v8 )
  {
    i = &v7[a2];
    sub_180126364(v7, (unsigned __int64)i, a3);
  }
  else
  {
    if ( a2 <= (a1[2] - (__int64)v7) >> 3 )
    {
      sub_180126364(v7, v5, a3);
    }
    else
    {
      sub_180128664(a1, a2);
      v8 = 0LL;
    }
    v9 = a2 - v8;
    for ( i = (unsigned __int64 *)a1[1]; v9; --v9 )
      *i++ = *a3;
  }
  a1[1] = (__int64)i;
}
