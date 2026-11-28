/*
 * XREFs of sub_180244CF0 @ 0x180244CF0
 * Callers:
 *     sub_180246950 @ 0x180246950 (sub_180246950.c)
 * Callees:
 *     sub_18010F894 @ 0x18010F894 (sub_18010F894.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180238F30 @ 0x180238F30 (sub_180238F30.c)
 *     sub_180245170 @ 0x180245170 (sub_180245170.c)
 *     sub_180245C04 @ 0x180245C04 (sub_180245C04.c)
 *     sub_180245E9C @ 0x180245E9C (sub_180245E9C.c)
 *     sub_180246130 @ 0x180246130 (sub_180246130.c)
 *     sub_180246244 @ 0x180246244 (sub_180246244.c)
 */

char __fastcall sub_180244CF0(__int64 a1, int a2, int a3, bool *a4)
{
  int v4; // esi
  int v7; // edx
  int v8; // edx
  int v9; // edx
  bool v10; // al
  __int64 v11; // r8
  unsigned int v12; // r14d
  int v13; // edi
  HWND v14; // rcx
  WCHAR *v15; // r9
  WPARAM v16; // r8
  UINT v17; // edx
  bool v18; // al
  int v19; // edx
  int v20; // edx
  int v21; // edx
  unsigned int v22; // eax
  unsigned int v23; // r14d
  __int64 v24; // rdx
  unsigned __int64 v25; // r8
  _DWORD v27[4]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR v28[256]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Buffer[176]; // [rsp+240h] [rbp+140h] BYREF

  v4 = *(_DWORD *)(a1 + 56);
  if ( !v4 )
  {
    sub_180245170();
    return v4;
  }
  *(_DWORD *)(a1 + 40) = -2147418113;
  if ( a2 > 13 )
  {
    v19 = a2 - 14;
    if ( !v19 )
    {
      v24 = *((_QWORD *)a4 + 1);
      if ( v24 )
      {
        SHCORE_150(1LL, v24, v28, 256LL);
        v25 = -1LL;
        do
          ++v25;
        while ( v28[v25] );
        sub_18010F894((_QWORD *)(a1 + 96), (__int64)v28, v25);
      }
      return v4;
    }
    v20 = v19 - 11;
    if ( !v20 )
    {
      v22 = *(_DWORD *)(a1 + 76);
      v23 = 0;
      if ( *(_DWORD *)a4 < v22 )
        ++*(_DWORD *)(a1 + 80);
      if ( !v22 && !*(_DWORD *)(a1 + 80) )
      {
        SendMessageW(*(HWND *)(a1 + 16), 0x467u, 0LL, 0LL);
        SendMessageW(*(HWND *)(a1 + 16), 0x46Bu, 0LL, 0LL);
      }
      *(_DWORD *)(a1 + 76) = *(_DWORD *)a4;
      if ( *(_DWORD *)(a1 + 84) )
      {
        v23 = (unsigned int)(*(_DWORD *)a4 + 100 * *(_DWORD *)(a1 + 80)) / *(_DWORD *)(a1 + 84);
        if ( v23 >= 0x64 )
          v23 = 99;
      }
      if ( *(_DWORD *)(a1 + 72) )
        goto LABEL_50;
      v16 = v23;
      v15 = 0LL;
      v17 = 1130;
LABEL_49:
      SendMessageW(*(HWND *)(a1 + 16), v17, v16, (LPARAM)v15);
      goto LABEL_50;
    }
    v21 = v20 - 7;
    if ( !v21 )
    {
      v11 = 28831LL;
      goto LABEL_12;
    }
    if ( v21 != 1 )
      return v4;
    v27[0] = 0;
    sub_180246130(a1, v27);
    LOBYTE(v4) = v27[0];
    v18 = v27[0] != 0;
LABEL_32:
    *a4 = v18;
    *(_DWORD *)(a1 + 120) = 1;
    v10 = *a4;
    goto LABEL_10;
  }
  if ( a2 == 13 )
  {
    v27[0] = 0;
    if ( *(_DWORD *)(a1 + 88) )
    {
      v4 = 1;
    }
    else
    {
      sub_180246244(a1, v27);
      v4 = v27[0];
    }
    v18 = v4 == 1;
    goto LABEL_32;
  }
  if ( !a2 )
  {
    if ( a3 == 24 )
    {
      v12 = *(_DWORD *)a4;
      if ( *((_DWORD *)a4 + 5) )
      {
        v13 = sub_180245C04(a1, 100LL * *((unsigned int *)a4 + 5), v28);
        if ( !v13 )
          v13 = sub_180238F30(0x70C8u, Buffer, 0xAAu, v28);
        goto LABEL_23;
      }
    }
    else
    {
      if ( a3 != 16 )
      {
LABEL_50:
        *(_DWORD *)(a1 + 40) = 0;
        return v4;
      }
      v12 = *(_DWORD *)a4;
    }
    Buffer[0] = 0;
    v13 = 0;
LABEL_23:
    if ( !*(_DWORD *)(a1 + 76) && !*(_DWORD *)(a1 + 80) )
    {
      SendMessageW(*(HWND *)(a1 + 16), 0x467u, 0LL, 0LL);
      SendMessageW(*(HWND *)(a1 + 16), 0x46Bu, 0LL, 0LL);
    }
    v14 = *(HWND *)(a1 + 16);
    *(_DWORD *)(a1 + 76) = v12;
    SendMessageW(v14, 0x46Au, v12, 0LL);
    if ( v13 )
      goto LABEL_50;
    v15 = Buffer;
    v16 = 0LL;
    v17 = 1132;
    goto LABEL_49;
  }
  v7 = a2 - 6;
  if ( !v7 )
  {
    ShellMessageBoxWrapW(hInstance, *(_QWORD *)(a1 + 16), 28809LL);
    *(_DWORD *)(a1 + 40) = -2147024891;
    goto LABEL_15;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    v11 = 28685LL;
    goto LABEL_12;
  }
  v9 = v8 - 3;
  if ( !v9 )
  {
    v11 = 28688LL;
LABEL_12:
    ShellMessageBoxWrapW(hInstance, *(_QWORD *)(a1 + 16), v11);
    *(_DWORD *)(a1 + 40) = -2147467259;
LABEL_15:
    LOBYTE(v4) = 0;
    *(_DWORD *)(a1 + 120) = 1;
    return v4;
  }
  if ( v9 == 1 )
  {
    *(_DWORD *)(a1 + 60) = 0;
    sub_180245E9C(a1, *a4, *((unsigned int *)a4 + 1));
    LOBYTE(v4) = *a4;
    v10 = *a4;
LABEL_10:
    *(_DWORD *)(a1 + 40) = !v10 ? 0x80004005 : 0;
  }
  return v4;
}
