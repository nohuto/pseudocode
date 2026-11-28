/*
 * XREFs of sub_180223EC4 @ 0x180223EC4
 * Callers:
 *     sub_180213D00 @ 0x180213D00 (sub_180213D00.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     sub_180093FF0 @ 0x180093FF0 (sub_180093FF0.c)
 *     ILIsEqual @ 0x180094D20 (ILIsEqual.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_1800F7CB0 @ 0x1800F7CB0 (sub_1800F7CB0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall sub_180223EC4(__int64 a1, unsigned __int16 *a2)
{
  int v3; // eax
  unsigned int v4; // r14d
  HRESULT v5; // eax
  __int64 (__fastcall ***v6)(_QWORD, void *, __int64 *); // rsi
  __int64 (__fastcall *v7)(_QWORD, void *, __int64 *); // rbx
  int v8; // eax
  __int64 v9; // rbx
  int (__fastcall *v10)(__int64, __int64 *); // rsi
  unsigned int i; // r15d
  __int64 v12; // rbx
  int (__fastcall *v13)(__int64, _QWORD, __int64 *); // rsi
  __int64 *v14; // rcx
  HRESULT v15; // eax
  __int64 v16; // rdx
  __int64 v17; // r8
  int v18; // eax
  __int64 v20; // [rsp+30h] [rbp-40h] BYREF
  int v21; // [rsp+38h] [rbp-38h] BYREF
  void *v22; // [rsp+40h] [rbp-30h] BYREF
  void *ppv; // [rsp+48h] [rbp-28h] BYREF
  __int64 v24; // [rsp+50h] [rbp-20h] BYREF
  __int64 v25; // [rsp+58h] [rbp-18h] BYREF
  LPCITEMIDLIST pidl2; // [rsp+60h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+18h]

  pidl2 = 0LL;
  v3 = sub_1800F7CB0(a2, (ITEMIDLIST **)&pidl2);
  v4 = v3;
  if ( v3 >= 0 )
  {
    if ( ILIsEqual(*(LPCITEMIDLIST *)(a1 + 720), pidl2) )
    {
      v4 = 1;
      goto LABEL_31;
    }
    ppv = 0LL;
    sub_180018090((__int64 *)&ppv);
    v5 = SHCreateItemFromIDList(pidl2, &riid, &ppv);
    v4 = v5;
    if ( v5 < 0 )
    {
      sub_1800D1940((int)retaddr, 14816, (int)"shell\\shell32\\defview.cpp", v5);
LABEL_30:
      sub_180018090((__int64 *)&ppv);
      goto LABEL_31;
    }
    v25 = 0LL;
    v6 = *(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 536);
    v7 = **v6;
    sub_18001757C(&v25);
    v8 = v7(v6, &unk_18061F068, &v25);
    v4 = v8;
    if ( v8 < 0 )
    {
      sub_1800D1940((int)retaddr, 14818, (int)"shell\\shell32\\defview.cpp", v8);
LABEL_29:
      sub_18001757C(&v25);
      goto LABEL_30;
    }
    v24 = 0LL;
    v9 = v25;
    v10 = *(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v25 + 24LL);
    sub_180018090(&v24);
    if ( v10(v9, &v24) >= 0 )
    {
      v20 = 0LL;
      for ( i = 0; ; ++i )
      {
        v12 = v24;
        v13 = *(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v24 + 64LL);
        sub_180018090(&v20);
        if ( v13(v12, i, &v20) < 0 )
          break;
        if ( (*(int (__fastcall **)(__int64, void *, __int64, int *))(*(_QWORD *)v20 + 56LL))(
               v20,
               ppv,
               0x20000000LL,
               &v21) >= 0
          && !v21 )
        {
          sub_180018090(&v20);
          v4 = 0;
          goto LABEL_28;
        }
      }
      v14 = &v20;
      goto LABEL_27;
    }
    v22 = 0LL;
    sub_180018090((__int64 *)&v22);
    v15 = SHCreateItemFromIDList(*(LPCITEMIDLIST *)(a1 + 720), &riid, &v22);
    v4 = v15;
    if ( v15 >= 0 )
    {
      v20 = 0LL;
      sub_180018090(&v20);
      v18 = sub_180093FF0((__int64)v22, v16, v17, &v20);
      v4 = v18;
      if ( v18 >= 0 )
      {
        if ( (*(int (__fastcall **)(__int64, void *, __int64, int *))(*(_QWORD *)v20 + 56LL))(
               v20,
               ppv,
               0x20000000LL,
               &v21) < 0
          || v21 )
        {
          sub_180018090(&v20);
          v14 = (__int64 *)&v22;
LABEL_27:
          sub_180018090(v14);
          v4 = -2147467259;
          goto LABEL_28;
        }
        v4 = 0;
      }
      else
      {
        sub_1800D1940((int)retaddr, 14839, (int)"shell\\shell32\\defview.cpp", v18);
      }
      sub_180018090(&v20);
    }
    else
    {
      sub_1800D1940((int)retaddr, 14836, (int)"shell\\shell32\\defview.cpp", v15);
    }
    sub_180018090((__int64 *)&v22);
LABEL_28:
    sub_180018090(&v24);
    goto LABEL_29;
  }
  sub_1800D1940((int)retaddr, 14811, (int)"shell\\shell32\\defview.cpp", v3);
LABEL_31:
  CoTaskMemFree((LPVOID)pidl2);
  return v4;
}
