/*
 * XREFs of sub_18000AAF4 @ 0x18000AAF4
 * Callers:
 *     sub_180009E80 @ 0x180009E80 (sub_180009E80.c)
 *     sub_18058DE40 @ 0x18058DE40 (sub_18058DE40.c)
 * Callees:
 *     sub_18000AFE0 @ 0x18000AFE0 (sub_18000AFE0.c)
 *     sub_18000B1F0 @ 0x18000B1F0 (sub_18000B1F0.c)
 *     sub_18000B224 @ 0x18000B224 (sub_18000B224.c)
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180202B44 @ 0x180202B44 (sub_180202B44.c)
 */

__int64 __fastcall sub_18000AAF4(__int64 a1)
{
  void *v1; // r14
  char v3; // si
  int v4; // edi
  DWORD v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx
  void *v8; // rsi
  DWORD v9; // eax
  __int64 v10; // rdx
  signed int LastError; // eax
  signed int v13; // eax
  DWORD v14; // [rsp+20h] [rbp-10h] BYREF
  void *v15; // [rsp+28h] [rbp-8h]
  __int64 v16; // [rsp+50h] [rbp+20h] BYREF

  v1 = *(void **)(a1 + 176);
  v3 = 0;
  v4 = 0;
  v5 = WaitForSingleObjectEx(v1, 0x1F4u, 0);
  v15 = v1;
  v14 = v5;
  if ( (unsigned __int8)sub_18000AFE0(&v14) )
  {
    if ( !*(_BYTE *)(a1 + 160) )
    {
      v3 = 1;
      *(_BYTE *)(a1 + 160) = 1;
    }
    if ( !ReleaseMutex(v1) )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      sub_180202B44((unsigned int)LastError);
      __debugbreak();
    }
  }
  if ( v3 )
  {
    v16 = 0LL;
    sub_18001757C(&v16);
    v4 = sub_18000B224(v7, v6, &v16);
    if ( v4 >= 0 )
    {
      v8 = *(void **)(a1 + 176);
      v9 = WaitForSingleObjectEx(v8, 0x1F4u, 0);
      v15 = v8;
      v14 = v9;
      if ( (unsigned __int8)sub_18000AFE0(&v14) )
      {
        sub_18001757C(a1 + 152);
        v10 = v16;
        v16 = 0LL;
        sub_18000B1F0(a1 + 152, v10);
        if ( !ReleaseMutex(v8) )
        {
          v13 = GetLastError();
          if ( v13 > 0 )
            v13 = (unsigned __int16)v13 | 0x80070000;
          sub_180202B44((unsigned int)v13);
          __debugbreak();
        }
      }
    }
    sub_18001757C(&v16);
  }
  return (unsigned int)v4;
}
