/*
 * XREFs of sub_1801DD230 @ 0x1801DD230
 * Callers:
 *     sub_1801DF700 @ 0x1801DF700 (sub_1801DF700.c)
 * Callees:
 *     sub_1801489EC @ 0x1801489EC (sub_1801489EC.c)
 */

void __fastcall sub_1801DD230(__int64 a1, unsigned __int8 *a2, unsigned __int16 *a3, unsigned __int16 a4)
{
  unsigned __int8 *v7; // rax
  __int64 v8; // r10
  int v9; // edx
  int v10; // ecx
  __int64 v11; // rbx
  size_t v12; // rbx

  if ( a2 )
  {
    if ( !a4 )
      goto LABEL_8;
    v7 = a2;
    v8 = **(_QWORD **)a1 + a4 - (_QWORD)a2;
    do
    {
      v9 = v7[v8];
      v10 = *v7 - v9;
      if ( v10 )
        break;
      ++v7;
    }
    while ( v9 );
    if ( v10 )
    {
LABEL_8:
      v11 = -1LL;
      do
        ++v11;
      while ( a2[v11] );
      v12 = v11 + 1;
      **(_QWORD **)(a1 + 8) += v12;
      if ( **(_QWORD **)(a1 + 8) <= **(_QWORD **)(a1 + 16) )
      {
        sub_1801489EC(**(void ***)(a1 + 24), **(_QWORD **)(a1 + 32) - **(_QWORD **)(a1 + 24), a2, v12);
        *a3 = **(_WORD **)(a1 + 24) - **(_WORD **)a1;
        **(_QWORD **)(a1 + 24) += v12;
      }
    }
    else
    {
      *a3 = a4;
    }
  }
}
