/*
 * XREFs of sub_18007F944 @ 0x18007F944
 * Callers:
 *     sub_18007F3F8 @ 0x18007F3F8 (sub_18007F3F8.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_18005CB70 @ 0x18005CB70 (sub_18005CB70.c)
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_18007FDBC @ 0x18007FDBC (sub_18007FDBC.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_18007F944(__int64 a1, bool *a2)
{
  HRESULT v5; // eax
  int v6; // ebx
  HRESULT v7; // eax
  int v8; // edi
  __int64 (__fastcall *v9)(__int64, unsigned int *, void **, int *); // rax
  void *v10; // rcx
  void *v11; // rcx
  unsigned int i; // ebx
  void *v13; // rcx
  __int64 v14; // rcx
  void *v15; // [rsp+38h] [rbp-48h] BYREF
  char v16; // [rsp+40h] [rbp-40h]
  LPVOID lpMem; // [rsp+48h] [rbp-38h]
  __int64 v18; // [rsp+50h] [rbp-30h] BYREF
  unsigned int v19; // [rsp+58h] [rbp-28h] BYREF
  PWSTR ppszPath; // [rsp+60h] [rbp-20h] BYREF
  LPVOID ppv; // [rsp+68h] [rbp-18h] BYREF
  int v22; // [rsp+70h] [rbp-10h] BYREF
  _BYTE v23[4]; // [rsp+74h] [rbp-Ch] BYREF
  void *retaddr; // [rsp+A8h] [rbp+28h]

  *a2 = 0;
  if ( !(unsigned __int8)sub_18007FDBC() )
    return 0LL;
  ppv = 0LL;
  sub_180018090((__int64 *)&ppv);
  v5 = CoCreateInstance(&stru_180652C80, 0LL, 1u, &stru_18061D5A0, &ppv);
  v6 = v5;
  if ( v5 >= 0 )
  {
    ppszPath = 0LL;
    sub_1800AF488(&ppszPath, 0LL);
    v7 = SHGetKnownFolderPath_0(&stru_180616FD0, 0x5000u, 0LL, &ppszPath);
    v6 = v7;
    if ( v7 < 0 )
    {
      sub_1800D1940(retaddr, 684LL, "shell\\shell32\\ovrlaymn.cpp", (unsigned int)v7);
LABEL_25:
      if ( ppszPath )
        CoTaskMemFree(ppszPath);
      goto LABEL_27;
    }
    v18 = 0LL;
    v8 = (*(__int64 (__fastcall **)(LPVOID, PWSTR, __int64 *, _QWORD, _BYTE *))(*(_QWORD *)ppv + 32LL))(
           ppv,
           ppszPath,
           &v18,
           0LL,
           v23);
    if ( v8 < 0 )
    {
      if ( v8 == -2147023728 )
        v8 = 0;
    }
    else
    {
      lpMem = 0LL;
      v9 = *(__int64 (__fastcall **)(__int64, unsigned int *, void **, int *))(*(_QWORD *)v18 + 312LL);
      v15 = 0LL;
      v16 = 1;
      v6 = v9(v18, &v19, &v15, &v22);
      if ( v16 )
      {
        v10 = lpMem;
        lpMem = v15;
        if ( v10 )
          sub_180069DF0(v10);
      }
      if ( v6 < 0 )
      {
        sub_1800D1940(retaddr, 695LL, "shell\\shell32\\ovrlaymn.cpp", (unsigned int)v6);
        v11 = lpMem;
        lpMem = 0LL;
        if ( v11 )
          sub_180069DF0(v11);
        goto LABEL_23;
      }
      *a2 = v22 != 0;
      for ( i = 0; i < v19; ++i )
        sub_18005CB70(a1, 0x7FFFFFFF, (char *)lpMem + 16 * i);
      v13 = lpMem;
      lpMem = 0LL;
      if ( v13 )
        sub_180069DF0(v13);
    }
    if ( v8 >= 0 )
    {
      v6 = 0;
    }
    else
    {
      sub_1800D1940(retaddr, 707LL, "shell\\shell32\\ovrlaymn.cpp", (unsigned int)v8);
      v6 = v8;
    }
LABEL_23:
    v14 = v18;
    if ( v18 )
    {
      v18 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    goto LABEL_25;
  }
  sub_1800D1940(retaddr, 677LL, "shell\\shell32\\ovrlaymn.cpp", (unsigned int)v5);
LABEL_27:
  sub_180018090((__int64 *)&ppv);
  return (unsigned int)v6;
}
