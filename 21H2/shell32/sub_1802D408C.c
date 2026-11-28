/*
 * XREFs of sub_1802D408C @ 0x1802D408C
 * Callers:
 *     sub_1802D37F8 @ 0x1802D37F8 (sub_1802D37F8.c)
 *     sub_1802D42E8 @ 0x1802D42E8 (sub_1802D42E8.c)
 *     sub_1802D4398 @ 0x1802D4398 (sub_1802D4398.c)
 * Callees:
 *     sub_1800AB7BC @ 0x1800AB7BC (sub_1800AB7BC.c)
 *     sub_1800ABE14 @ 0x1800ABE14 (sub_1800ABE14.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802D3B64 @ 0x1802D3B64 (sub_1802D3B64.c)
 *     sub_1802D3C24 @ 0x1802D3C24 (sub_1802D3C24.c)
 *     sub_1802D3CF0 @ 0x1802D3CF0 (sub_1802D3CF0.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1802D408C(__int64 a1, __int64 *a2)
{
  int v4; // ebx
  int v5; // edx
  __int64 (__fastcall *v7)(__int64, __int64, LPCWSTR *); // rbx
  int v8; // eax
  unsigned int v9; // edi
  __int64 v10; // rax
  int v11; // eax
  __int64 v12; // rbx
  int v13; // edx
  int v14; // eax
  LPCWSTR pszPath; // [rsp+20h] [rbp-20h] BYREF
  __int64 v16; // [rsp+28h] [rbp-18h] BYREF
  int v17; // [rsp+30h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+28h]

  *a2 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)a1 + 48LL))(a1, 0x40000000LL, &v17);
  if ( v4 < 0 )
  {
    v5 = 1750;
LABEL_3:
    sub_1800D1940((int)retaddr, v5, (int)"shell\\shell32\\drvx.cpp", v4);
    return (unsigned int)v4;
  }
  if ( (v17 & 0x40000000) == 0 )
  {
    v4 = sub_1802D3CF0(a1, a2);
    if ( v4 < 0 )
    {
      v5 = 1785;
      goto LABEL_3;
    }
    return 0LL;
  }
  pszPath = 0LL;
  v7 = *(__int64 (__fastcall **)(__int64, __int64, LPCWSTR *))(*(_QWORD *)a1 + 40LL);
  sub_1800AF488((void **)&pszPath, 0LL);
  v8 = v7(a1, 2147844096LL, &pszPath);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( pszPath[v10] );
    if ( v10 == 3 )
    {
      v16 = 0LL;
      v11 = sub_1800ABE14(pszPath, 1u, &v16);
      v9 = v11;
      v12 = v16;
      if ( v11 < 0 )
      {
        v13 = 1761;
LABEL_14:
        sub_1800D1940((int)retaddr, v13, (int)"shell\\shell32\\drvx.cpp", v11);
        goto LABEL_28;
      }
      v11 = sub_1802D3B64(v16, (__int64)pszPath, a2);
      v9 = v11;
      if ( v11 < 0 )
      {
        v13 = 1762;
        goto LABEL_14;
      }
    }
    else
    {
      v16 = 0LL;
      v14 = sub_1800ABE14(pszPath, 1u, &v16);
      v12 = v16;
      if ( v14 < 0 )
      {
        if ( !PathIsUNCW(pszPath) )
        {
          v9 = -2147467259;
LABEL_28:
          if ( v12 )
            sub_1800AB7BC(v12);
          goto LABEL_30;
        }
        v11 = sub_1802D3CF0(a1, a2);
        v9 = v11;
        if ( v11 < 0 )
        {
          v13 = 1774;
          goto LABEL_14;
        }
      }
      else
      {
        v11 = sub_1802D3C24(v16, (__int64)pszPath, a2);
        v9 = v11;
        if ( v11 < 0 )
        {
          v13 = 1770;
          goto LABEL_14;
        }
      }
    }
    if ( v12 )
      sub_1800AB7BC(v12);
    if ( pszPath )
      CoTaskMemFree((LPVOID)pszPath);
    return 0LL;
  }
  sub_1800D1940((int)retaddr, 1755, (int)"shell\\shell32\\drvx.cpp", v8);
LABEL_30:
  if ( pszPath )
    CoTaskMemFree((LPVOID)pszPath);
  return v9;
}
