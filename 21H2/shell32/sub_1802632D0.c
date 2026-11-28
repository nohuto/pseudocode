/*
 * XREFs of sub_1802632D0 @ 0x1802632D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 */

__int64 __fastcall sub_1802632D0(__int64 a1, unsigned int a2, __int64 a3, unsigned int *a4)
{
  unsigned int v4; // ebx
  unsigned int v10; // edi
  int v11; // edx
  int *v12; // rcx
  __int64 v13; // rax
  _OWORD *v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax

  v4 = 0;
  if ( a4 )
  {
    *a4 = 0;
  }
  else if ( a2 != 1 )
  {
    return 2147942487LL;
  }
  if ( !*(_QWORD *)(a1 + 16) )
    return 1LL;
  v10 = 0;
  if ( a2 )
  {
    v11 = *(_DWORD *)(a1 + 24);
    do
    {
      v12 = *(int **)(a1 + 16);
      if ( v11 >= *v12 )
        break;
      v13 = sub_180040E20((__int64)v12, v11);
      v14 = (_OWORD *)v13;
      v15 = *(_QWORD *)(v13 + 16);
      if ( !v15 )
        v15 = *(_QWORD *)(v13 + 24);
      if ( !v15 )
      {
        v16 = 2LL * v10++;
        *(_OWORD *)(a3 + 8 * v16) = *v14;
      }
      v11 = ++*(_DWORD *)(a1 + 24);
    }
    while ( v10 < a2 );
  }
  if ( a4 )
    *a4 = v10;
  LOBYTE(v4) = v10 != a2;
  return v4;
}
