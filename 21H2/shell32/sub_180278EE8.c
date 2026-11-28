/*
 * XREFs of sub_180278EE8 @ 0x180278EE8
 * Callers:
 *     sub_18027ACC0 @ 0x18027ACC0 (sub_18027ACC0.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_18027A72C @ 0x18027A72C (sub_18027A72C.c)
 *     sub_18027B358 @ 0x18027B358 (sub_18027B358.c)
 */

__int64 __fastcall sub_180278EE8(__int64 a1, __int64 a2, ACL **a3)
{
  int v5; // ebx
  int **v6; // r14
  int v7; // esi
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  DWORD v12; // esi
  ACL *v13; // rax
  ACL *v14; // rbp
  __int64 v15; // rsi
  int *v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rsi
  int *v19; // rcx
  __int64 v20; // rax
  __int64 i; // rsi
  int *v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rsi
  int *v25; // rcx
  __int64 v26; // rax
  __int64 v27; // r8
  __int64 result; // rax

  v5 = -2147024882;
  v6 = (int **)(a1 + 8);
  v7 = sub_18027B358(a1, a2, a1) + 8;
  v12 = sub_18027B358(v9, v8, v6) + v7;
  if ( !*(_DWORD *)(a1 + 24) && !*(_DWORD *)(a1 + 28) )
    v12 += sub_18027B358(v11, v10, a1 + 16);
  v13 = (ACL *)LocalAlloc(0x40u, v12);
  v14 = v13;
  if ( v13 )
  {
    v5 = 0;
    InitializeAcl(v13, v12, 2u);
    v15 = 0LL;
    do
    {
      v16 = *(int **)a1;
      if ( !*(_QWORD *)a1 || v15 >= *v16 )
        break;
      v17 = sub_180049680(v16, v15);
      if ( !AddAccessDeniedAceEx(v14, 2u, *(unsigned __int8 *)(v17 + 1), *(_DWORD *)(v17 + 4), *(PSID *)(v17 + 8)) )
        v5 = -2147024882;
      ++v15;
    }
    while ( v5 >= 0 );
    if ( !*(_DWORD *)(a1 + 24) && !*(_DWORD *)(a1 + 28) )
    {
      v18 = 0LL;
      if ( v5 >= 0 )
      {
        do
        {
          v19 = *(int **)(a1 + 16);
          if ( !v19 || v18 >= *v19 )
            break;
          v20 = sub_180049680(v19, v18);
          if ( (*(_BYTE *)(v20 + 28) & 1) == 0
            && !AddAccessDeniedAceEx(v14, 2u, *(_BYTE *)(v20 + 1) & 0xEF, *(_DWORD *)(v20 + 4), *(PSID *)(v20 + 8)) )
          {
            v5 = -2147024882;
          }
          ++v18;
        }
        while ( v5 >= 0 );
        v6 = (int **)(a1 + 8);
      }
    }
    for ( i = 0LL; v5 >= 0; v5 = sub_18027A72C(a1, v23, 0LL, v14) )
    {
      v22 = *v6;
      if ( !*v6 )
        break;
      if ( i >= *v22 )
        break;
      v23 = sub_180049680(v22, i++);
    }
    if ( !*(_DWORD *)(a1 + 24) && !*(_DWORD *)(a1 + 28) )
    {
      v24 = 0LL;
      while ( v5 >= 0 )
      {
        v25 = *(int **)(a1 + 16);
        if ( !v25 || v24 >= *v25 )
          goto LABEL_35;
        v26 = sub_180049680(v25, v24);
        if ( (*(_BYTE *)(v26 + 28) & 1) != 0 )
        {
          LOBYTE(v27) = 1;
          v5 = sub_18027A72C(a1, v26, v27, v14);
        }
        ++v24;
      }
      goto LABEL_36;
    }
LABEL_35:
    if ( v5 < 0 )
    {
LABEL_36:
      LocalFree(v14);
      v14 = 0LL;
    }
  }
  result = (unsigned int)v5;
  *a3 = v14;
  return result;
}
