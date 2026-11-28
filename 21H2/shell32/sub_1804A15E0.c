/*
 * XREFs of sub_1804A15E0 @ 0x1804A15E0
 * Callers:
 *     sub_1804A20F4 @ 0x1804A20F4 (sub_1804A20F4.c)
 * Callees:
 *     SHGetNameFromIDList @ 0x18001E840 (SHGetNameFromIDList.c)
 *     sub_18006AA60 @ 0x18006AA60 (sub_18006AA60.c)
 *     sub_180098770 @ 0x180098770 (sub_180098770.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180237280 @ 0x180237280 (sub_180237280.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_1804A15E0(__int64 a1, PWSTR *a2, __int64 a3, __int64 a4)
{
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // eax
  __int64 v8; // rax
  bool v9; // si
  HLOCAL v10; // rcx
  LPCITEMIDLIST v11; // rax
  __int64 (__fastcall **v12)(__int64, void *, __int64 **); // rax
  bool v13; // bl
  ITEMIDLIST *v14; // rcx
  HRESULT v15; // eax
  int v16; // r9d
  int v17; // edx
  int v18; // eax
  WCHAR *v19; // rax
  ITEMIDLIST *v20; // rcx
  ITEMIDLIST *v21; // rcx
  HLOCAL v22; // rcx
  ITEMIDLIST *v24; // [rsp+38h] [rbp-C8h] BYREF
  char v25; // [rsp+40h] [rbp-C0h]
  WCHAR *v26; // [rsp+48h] [rbp-B8h] BYREF
  LPCITEMIDLIST pidl; // [rsp+50h] [rbp-B0h] BYREF
  __int64 (__fastcall ***v28)(__int64, void *, __int64 **); // [rsp+58h] [rbp-A8h] BYREF
  HLOCAL hMem; // [rsp+60h] [rbp-A0h]
  __int64 *v30; // [rsp+68h] [rbp-98h] BYREF
  char v31[528]; // [rsp+70h] [rbp-90h] BYREF
  _UNKNOWN *retaddr; // [rsp+2A8h] [rbp+1A8h]

  *a2 = 0LL;
  v28 = 0LL;
  v5 = sub_180237280(a1, a1, a3, a4, &v28);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v30 = 0LL;
    v7 = (**v28)((__int64)v28, &unk_1806282E8, &v30);
    v6 = v7;
    if ( v7 < 0 )
    {
      sub_1800D1940((int)retaddr, 407, (int)"shell\\shell32\\prshtcpp.cpp", v7);
LABEL_28:
      sub_18006AA60((__int64 *)&v30);
      goto LABEL_29;
    }
    hMem = 0LL;
    v8 = *v30;
    v24 = 0LL;
    v6 = 1;
    v25 = 1;
    v9 = (*(int (__fastcall **)(__int64 *, __int64, ITEMIDLIST **))(v8 + 32))(v30, 2684354566LL, &v24) >= 0;
    if ( v25 )
    {
      v10 = hMem;
      hMem = v24;
      if ( v10 )
        LocalFree(v10);
    }
    if ( v9 )
    {
      sub_180098770(&pidl, (char *)hMem + 268, 0xFFFFFFFFFFFFFFFFuLL);
      v11 = pidl;
      *a2 = &pidl->mkid.cb;
      if ( !v11 )
      {
        v6 = -2147024882;
        sub_1800D1940((int)retaddr, 413, (int)"shell\\shell32\\prshtcpp.cpp", -2147024882);
      }
LABEL_26:
      v22 = hMem;
      hMem = 0LL;
      if ( v22 )
        LocalFree(v22);
      goto LABEL_28;
    }
    pidl = 0LL;
    v12 = *v28;
    v24 = 0LL;
    v25 = 1;
    v13 = ((int (__fastcall *)(__int64 (__fastcall ***)(__int64, void *, __int64 **), ITEMIDLIST **))v12[4])(v28, &v24) >= 0;
    if ( v25 )
    {
      v14 = (ITEMIDLIST *)pidl;
      pidl = v24;
      if ( v14 )
        CoTaskMemFree(v14);
    }
    if ( v13 )
    {
      v15 = SHGetNameFromIDList(pidl, SIGDN_FILESYSPATH, a2);
      v6 = v15;
      if ( v15 < 0 )
      {
        v16 = v15;
        v17 = 421;
        goto LABEL_21;
      }
LABEL_23:
      v21 = (ITEMIDLIST *)pidl;
      pidl = 0LL;
      if ( v21 )
        CoTaskMemFree(v21);
      v6 = 0;
      goto LABEL_26;
    }
    v18 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(__int64, void *, __int64 **), char *, __int64, _QWORD, _DWORD))(*v28)[3])(
            v28,
            v31,
            260LL,
            0LL,
            0);
    v6 = v18;
    if ( v18 >= 0 )
    {
      sub_180098770(&v26, v31, 0xFFFFFFFFFFFFFFFFuLL);
      v19 = v26;
      *a2 = v26;
      if ( v19 )
        goto LABEL_23;
      v6 = -2147024882;
      v16 = -2147024882;
      v17 = 429;
    }
    else
    {
      v16 = v18;
      v17 = 427;
    }
LABEL_21:
    sub_1800D1940((int)retaddr, v17, (int)"shell\\shell32\\prshtcpp.cpp", v16);
    v20 = (ITEMIDLIST *)pidl;
    pidl = 0LL;
    if ( v20 )
      CoTaskMemFree(v20);
    goto LABEL_26;
  }
  sub_1800D1940((int)retaddr, 404, (int)"shell\\shell32\\prshtcpp.cpp", v5);
LABEL_29:
  sub_18006AA60((__int64 *)&v28);
  return v6;
}
