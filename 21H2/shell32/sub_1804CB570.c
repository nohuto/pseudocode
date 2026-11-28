/*
 * XREFs of sub_1804CB570 @ 0x1804CB570
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180282C0C @ 0x180282C0C (sub_180282C0C.c)
 *     sub_18047AC68 @ 0x18047AC68 (sub_18047AC68.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1804CB570(__int64 a1)
{
  LPCITEMIDLIST *p_pidl; // rdx
  int v3; // ebx
  __int64 v4; // r8
  ITEMIDLIST *v5; // rcx
  void *v6; // rcx
  int v7; // edx
  LPVOID v8; // rsi
  void *v9; // rcx
  ITEMIDLIST *v10; // rcx
  LPITEMIDLIST v12; // [rsp+28h] [rbp-38h] BYREF
  char v13; // [rsp+30h] [rbp-30h]
  void *ppvOut; // [rsp+38h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-20h]
  LPCITEMIDLIST pidl; // [rsp+48h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+8h]

  pidl = 0LL;
  v12 = 0LL;
  v13 = 1;
  v3 = sub_18047AC68(*(_QWORD *)(a1 + 80), (__int64)&v12);
  if ( v13 )
  {
    p_pidl = &pidl;
    v5 = (ITEMIDLIST *)pidl;
    pidl = v12;
    if ( v5 )
      CoTaskMemFree(v5);
  }
  if ( v3 < 0 )
  {
    sub_1800D1940((int)retaddr, 171, (int)"shell\\shell32\\netfldrcb.cpp", v3);
    goto LABEL_18;
  }
  pv = 0LL;
  v12 = 0LL;
  v13 = 1;
  v3 = sub_180282C0C(pidl, (__int64)p_pidl, v4, &v12);
  if ( v13 )
  {
    v6 = pv;
    pv = v12;
    if ( v6 )
      CoTaskMemFree(v6);
  }
  if ( v3 >= 0 )
  {
    v8 = pv;
    v3 = IUnknown_QueryService(*(IUnknown **)(a1 + 40), &SID_STopLevelBrowser, &stru_18061E378, &ppvOut);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(void *, LPVOID, __int64))(*(_QWORD *)ppvOut + 88LL))(ppvOut, v8, 1LL);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      if ( v3 >= 0 )
      {
        v3 = 0;
        goto LABEL_16;
      }
    }
    v7 = 177;
  }
  else
  {
    v7 = 175;
  }
  sub_1800D1940((int)retaddr, v7, (int)"shell\\shell32\\netfldrcb.cpp", v3);
LABEL_16:
  v9 = pv;
  pv = 0LL;
  if ( v9 )
    CoTaskMemFree(v9);
LABEL_18:
  v10 = (ITEMIDLIST *)pidl;
  pidl = 0LL;
  if ( v10 )
    CoTaskMemFree(v10);
  return (unsigned int)v3;
}
