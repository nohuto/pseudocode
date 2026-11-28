/*
 * XREFs of sub_180111814 @ 0x180111814
 * Callers:
 *     sub_180052444 @ 0x180052444 (sub_180052444.c)
 *     sub_18028FA78 @ 0x18028FA78 (sub_18028FA78.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall sub_180111814(__int64 a1, __int128 *a2, __int64 i, unsigned int a4, _DWORD *a5)
{
  __int64 v5; // rbx
  unsigned int v7; // edi
  __int128 *v8; // r10
  unsigned int v9; // eax
  __int128 v10; // xmm3
  __int64 v11; // rcx
  __int64 v12; // xmm2_8
  __int64 v13; // rdx
  _DWORD *result; // rax

  v5 = 0LL;
  v7 = 0;
  if ( (_DWORD)i )
  {
    v8 = a2;
    for ( i = (unsigned int)i; i; --i )
    {
      v9 = *((_WORD *)v8 + 3) & 0x7FFF;
      if ( v9 >= a4 )
      {
        if ( v9 != a4 )
          goto LABEL_6;
        v10 = *v8;
        v12 = *((_QWORD *)v8 + 2);
        v11 = 3LL * v7;
        *v8 = *(__int128 *)((char *)a2 + 24 * v7);
        *((_QWORD *)v8 + 2) = *((_QWORD *)a2 + 3 * v7 + 2);
      }
      else
      {
        v10 = *v8;
        v11 = 3 * v5;
        v12 = *((_QWORD *)v8 + 2);
        v5 = (unsigned int)(v5 + 1);
        v13 = 3LL * v7;
        *v8 = *(__int128 *)((char *)a2 + 24 * v7);
        *((_QWORD *)v8 + 2) = *((_QWORD *)a2 + 3 * v7 + 2);
        *(__int128 *)((char *)a2 + 8 * v13) = *(__int128 *)((char *)a2 + 8 * v11);
        *((_QWORD *)a2 + v13 + 2) = *((_QWORD *)a2 + v11 + 2);
      }
      *(__int128 *)((char *)a2 + 8 * v11) = v10;
      ++v7;
      *((_QWORD *)a2 + v11 + 2) = v12;
LABEL_6:
      v8 = (__int128 *)((char *)v8 + 24);
    }
  }
  result = a5;
  *a5 = v5;
  a5[1] = v7;
  return result;
}
