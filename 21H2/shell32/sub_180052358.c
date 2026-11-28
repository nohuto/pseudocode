/*
 * XREFs of sub_180052358 @ 0x180052358
 * Callers:
 *     sub_1800522A0 @ 0x1800522A0 (sub_1800522A0.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 */

__int64 __fastcall sub_180052358(__int64 a1, unsigned int **a2)
{
  unsigned int *v3; // rcx
  unsigned int v5; // r14d
  __int64 v6; // rdi
  __int64 v7; // rax
  __int64 v8; // rbx
  unsigned int *v9; // rcx
  unsigned int v10; // edx
  unsigned int v11; // eax
  unsigned int v12; // edx
  __int16 v13; // cx

  v3 = *a2;
  v5 = 0;
  if ( *a2 )
    v6 = *v3;
  else
    v6 = 0LL;
  v7 = sub_180040E20((__int64)v3, 0);
  if ( (int)v6 > 0 )
  {
    v8 = v7 + 6;
    do
    {
      v9 = *(unsigned int **)(a1 + 40);
      v10 = *(_DWORD *)(v8 + 2);
      if ( v9 )
        v11 = *v9;
      else
        v11 = 0;
      if ( v10 < v11 && (*(_BYTE *)sub_180040E20((__int64)v9, v10) & 3) != 0 )
      {
        if ( *(__int16 *)v8 < 0 )
        {
          v13 = 0;
        }
        else
        {
          v12 = *(_WORD *)v8 & 0x7FFF;
          v13 = v12 + 1;
          if ( v12 >= 0x7FFF )
            v13 = *(_WORD *)v8 & 0x7FFF;
        }
      }
      else
      {
        *(_DWORD *)(v8 + 2) = -1;
        v5 = 1;
        v13 = 0x8000;
      }
      *(_WORD *)v8 = v13;
      v8 += 24LL;
      --v6;
    }
    while ( v6 );
  }
  return sub_180052444(a2, *(_QWORD *)(a1 + 56), v5);
}
