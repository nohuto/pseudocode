/*
 * XREFs of sub_1802393F4 @ 0x1802393F4
 * Callers:
 *     sub_180234834 @ 0x180234834 (sub_180234834.c)
 * Callees:
 *     sub_180054DC0 @ 0x180054DC0 (sub_180054DC0.c)
 *     memcpy @ 0x180153C87 (memcpy.c)
 */

__int64 __fastcall sub_1802393F4(__int64 a1)
{
  __int64 v1; // rax
  int v3; // edx
  __int64 v4; // r8
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rdx
  __int64 v7; // r8
  unsigned __int64 v8; // rax
  void **v9; // rsi
  int v10; // edi
  int v11; // eax
  char *v12; // rcx

  v1 = *(unsigned int *)(a1 + 128);
  if ( !(_DWORD)v1 )
    v1 = 255LL;
  *(_DWORD *)(a1 + 184) = 0;
  v3 = 0;
  *(_QWORD *)(a1 + 160) = v1;
  if ( !*(_DWORD *)(a1 + 76) )
  {
    if ( *(_DWORD *)(a1 + 136) )
    {
      *(_DWORD *)(a1 + 136) = 0;
    }
    else
    {
      v3 = 1;
      *(_DWORD *)(a1 + 184) = 1;
    }
  }
  *(_QWORD *)(a1 + 216) = 0LL;
  v4 = *(_QWORD *)(a1 + 64);
  v5 = 0LL;
  if ( v4 )
  {
    v5 = v4 - 1;
    *(_QWORD *)(a1 + 216) = v4 - 1;
  }
  *(_QWORD *)(a1 + 192) = 0LL;
  *(_QWORD *)(a1 + 200) = 0LL;
  if ( v3 )
  {
    v6 = *(_QWORD *)(a1 + 176);
    v7 = *(_QWORD *)(a1 + 168);
    if ( v6 >= v5 )
      v7 += 2 * (v6 - v5);
    else
      v5 = *(_QWORD *)(a1 + 176);
    v1 += v5;
    *(_QWORD *)(a1 + 192) = v7;
    *(_QWORD *)(a1 + 160) = v1;
    *(_QWORD *)(a1 + 200) = v5;
  }
  v8 = v1 + 1;
  if ( v8 > 0xFFFFFFFF )
  {
    return (unsigned int)-2147024362;
  }
  else
  {
    v9 = (void **)(a1 + 144);
    v10 = sub_180054DC0(0xFFFFFFFFLL, 64, (unsigned int)v8, (_QWORD *)(a1 + 144));
    if ( v10 >= 0 )
    {
      v11 = *(_DWORD *)(a1 + 184);
      if ( v11 )
      {
        memcpy(*v9, *(const void **)(a1 + 192), 2LL * *(_QWORD *)(a1 + 200));
        *(_QWORD *)(a1 + 152) = *(_QWORD *)(a1 + 200);
        v11 = *(_DWORD *)(a1 + 184);
      }
      *(_QWORD *)(a1 + 232) = 0LL;
      v12 = (char *)*v9;
      *(_QWORD *)(a1 + 224) = *v9;
      if ( v11 )
        *(_QWORD *)(a1 + 224) = &v12[2 * *(_QWORD *)(a1 + 200)];
    }
  }
  return (unsigned int)v10;
}
