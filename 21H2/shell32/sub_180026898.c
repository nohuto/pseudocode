/*
 * XREFs of sub_180026898 @ 0x180026898
 * Callers:
 *     sub_1800266C0 @ 0x1800266C0 (sub_1800266C0.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180026A24 @ 0x180026A24 (sub_180026A24.c)
 *     sub_180026FF8 @ 0x180026FF8 (sub_180026FF8.c)
 *     sub_180027BC0 @ 0x180027BC0 (sub_180027BC0.c)
 *     sub_1800282CC @ 0x1800282CC (sub_1800282CC.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     SHGetItemFromObject @ 0x1800D8A50 (SHGetItemFromObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_180026898(__int64 a1, IUnknown *a2, _QWORD *a3)
{
  DWORD v6; // edx
  int v7; // eax
  int v8; // ebx
  HRESULT v9; // eax
  void *v10; // rbx
  void (__fastcall *v11)(void *, __int64, LPVOID *); // rdi
  HRESULT v12; // eax
  __int64 v14; // rdx
  void *v15; // rbx
  __int64 (__fastcall *v16)(void *, __int64, __int64 *); // rdi
  int v17; // eax
  void *ppv; // [rsp+20h] [rbp-50h] BYREF
  LPOLESTR lpsz; // [rsp+28h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-40h] BYREF
  __int64 v21; // [rsp+38h] [rbp-38h] BYREF
  __int64 v22; // [rsp+40h] [rbp-30h]
  __int64 v23; // [rsp+48h] [rbp-28h]
  IID rclsid; // [rsp+50h] [rbp-20h] BYREF
  void *retaddr; // [rsp+98h] [rbp+28h]

  *a3 = 0LL;
  if ( *(_BYTE *)(a1 + 104) )
    v6 = -1;
  else
    v6 = *(_DWORD *)(a1 + 88);
  v7 = sub_1800282CC((LPVOID)a1, v6);
  v8 = v7;
  if ( v7 < 0 )
  {
    sub_1800D1940(retaddr, 912LL, "shell\\shell32\\banners\\datamodel.cpp", (unsigned int)v7);
    return (unsigned int)v8;
  }
  ppv = 0LL;
  sub_180018090((__int64 *)&ppv);
  v9 = SHGetItemFromObject(a2, &riid, &ppv);
  v8 = v9;
  if ( v9 >= 0 )
  {
    pv = 0LL;
    v10 = ppv;
    v11 = *(void (__fastcall **)(void *, __int64, LPVOID *))(*(_QWORD *)ppv + 40LL);
    sub_1800AF488(&pv, 0LL);
    v11(v10, 2147844096LL, &pv);
    v21 = 0LL;
    v22 = 0LL;
    v23 = 0LL;
    if ( (int)sub_180027BC0(ppv, &rclsid) >= 0 )
    {
      lpsz = 0LL;
      sub_1800AF488(&lpsz, 0LL);
      v12 = StringFromCLSID(&rclsid, &lpsz);
      v8 = v12;
      if ( v12 < 0 )
      {
        v14 = 929LL;
      }
      else
      {
        v12 = sub_180026FF8(&v21, L"::%s", lpsz);
        v8 = v12;
        if ( v12 >= 0 )
        {
          if ( lpsz )
            CoTaskMemFree(lpsz);
          goto LABEL_10;
        }
        v14 = 930LL;
      }
      sub_1800D1940(retaddr, v14, "shell\\shell32\\banners\\datamodel.cpp", (unsigned int)v12);
      if ( lpsz )
        CoTaskMemFree(lpsz);
      goto LABEL_12;
    }
    v15 = ppv;
    v16 = *(__int64 (__fastcall **)(void *, __int64, __int64 *))(*(_QWORD *)ppv + 40LL);
    sub_180055200(&v21);
    v22 = -1LL;
    v23 = -1LL;
    v17 = v16(v15, 2147647488LL, &v21);
    v8 = v17;
    if ( v17 < 0 )
    {
      sub_1800D1940(retaddr, 934LL, "shell\\shell32\\banners\\datamodel.cpp", (unsigned int)v17);
LABEL_12:
      sub_180055200(&v21);
      if ( pv )
        CoTaskMemFree(pv);
      goto LABEL_14;
    }
LABEL_10:
    v8 = sub_180026A24(a1, pv, v21, a3);
    if ( v8 >= 0 )
      v8 = 0;
    goto LABEL_12;
  }
  sub_1800D1940(retaddr, 915LL, "shell\\shell32\\banners\\datamodel.cpp", (unsigned int)v9);
LABEL_14:
  sub_180018090((__int64 *)&ppv);
  return (unsigned int)v8;
}
