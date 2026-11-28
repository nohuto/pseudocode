/*
 * XREFs of sub_180388480 @ 0x180388480
 * Callers:
 *     sub_1803828E0 @ 0x1803828E0 (sub_1803828E0.c)
 * Callees:
 *     sub_180005BB0 @ 0x180005BB0 (sub_180005BB0.c)
 *     sub_1800484CC @ 0x1800484CC (sub_1800484CC.c)
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1803834C0 @ 0x1803834C0 (sub_1803834C0.c)
 *     sub_180386B60 @ 0x180386B60 (sub_180386B60.c)
 */

__int64 __fastcall sub_180388480(__int64 a1)
{
  int v1; // ebx
  int i; // edi
  __int64 v4; // rdx
  int *v5; // rcx
  int v6; // eax
  __int64 v7; // rsi
  int v8; // eax
  int v9; // edi
  unsigned int v10; // r14d
  _DWORD *v11; // rsi
  int v12; // r12d
  int v13; // ebx
  int *v14; // rcx
  __int64 v15; // r15
  int v16; // eax
  char *v17; // r15
  int *v18; // rcx
  __int64 v19; // rax
  WCHAR *v20; // rax
  int v21; // eax
  HLOCAL hMem; // [rsp+50h] [rbp+8h] BYREF

  v1 = 0;
  for ( i = 0; ; ++i )
  {
    v4 = *(_QWORD *)(a1 + 24);
    v5 = *(int **)(v4 + 96);
    v6 = v5 ? *v5 : 0;
    if ( i >= v6 )
      break;
    if ( v5 )
      v7 = sub_180049680(v5, i);
    else
      v7 = 0LL;
    sub_180386B60(v7);
    v8 = v1 + 1;
    if ( !*(_DWORD *)(v7 + 1092) )
      v8 = v1;
    v1 = v8;
  }
  v9 = 0;
  if ( v1 > 0 || *(_DWORD *)(v4 + 164) )
  {
    v10 = 524 * v1 + 8;
    v9 = sub_1800484CC((__int64)v5, 64, v10, &hMem);
    if ( v9 >= 0 )
    {
      v11 = hMem;
      v12 = 0;
      *((_DWORD *)hMem + 1) = v1;
      v13 = v1 - 1;
      *v11 = *(_DWORD *)(*(_QWORD *)(a1 + 24) + 164LL);
      hMem = &v11[131 * v13 + 2];
      do
      {
        if ( v13 < 0 )
          break;
        v14 = *(int **)(*(_QWORD *)(a1 + 24) + 96LL);
        if ( v14 )
          v15 = sub_180049680(v14, v12);
        else
          v15 = 0LL;
        sub_180386B60(v15);
        v16 = *(_DWORD *)(v15 + 1092);
        if ( v16 )
        {
          v17 = (char *)hMem;
          *(_DWORD *)hMem = v16;
          v18 = *(int **)(*(_QWORD *)(a1 + 24) + 96LL);
          if ( v18 )
            v19 = sub_180049680(v18, v12);
          else
            v19 = 0LL;
          v20 = sub_1803834C0(v19);
          v21 = sub_180092E30(&v11[131 * v13-- + 3], 260LL, (__int64)v20);
          v9 = v21;
          hMem = v17 - 524;
        }
        ++v12;
      }
      while ( v9 >= 0 );
      if ( v9 >= 0 )
        v9 = sub_180005BB0(*(__int64 **)(a1 + 48), word_180700746, v11, v10);
      LocalFree(v11);
    }
  }
  return (unsigned int)v9;
}
