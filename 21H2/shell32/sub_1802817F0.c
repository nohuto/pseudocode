/*
 * XREFs of sub_1802817F0 @ 0x1802817F0
 * Callers:
 *     sub_180155E40 @ 0x180155E40 (sub_180155E40.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     ShellExecuteExW @ 0x1800AA8C0 (ShellExecuteExW.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801DF678 @ 0x1801DF678 (sub_1801DF678.c)
 *     sub_18027DA98 @ 0x18027DA98 (sub_18027DA98.c)
 *     sub_18027DB1C @ 0x18027DB1C (sub_18027DB1C.c)
 *     sub_18027DC74 @ 0x18027DC74 (sub_18027DC74.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_24 @ 0x18027E020 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_24.c)
 *     sub_18028103C @ 0x18028103C (sub_18028103C.c)
 *     sub_180283AEC @ 0x180283AEC (sub_180283AEC.c)
 *     sub_180283B9C @ 0x180283B9C (sub_180283B9C.c)
 *     sub_180286050 @ 0x180286050 (sub_180286050.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_1802817F0(__int64 a1)
{
  int v2; // ebx
  IUnknown *v3; // rbx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rdi
  int v5; // eax
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, __int128 *, LPVOID *); // rdi
  int v8; // eax
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, void *, LPVOID *); // rdi
  int v11; // r9d
  int v12; // edx
  __int64 v13; // r9
  int v14; // eax
  void *v15; // rcx
  IUnknown *v16; // rbx
  ULONG (__stdcall *Release)(IUnknown *); // rdi
  int v18; // eax
  void *v19; // rcx
  void *v20; // rcx
  char v22[8]; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID *v23; // [rsp+48h] [rbp-B8h]
  LPITEMIDLIST ppidl; // [rsp+50h] [rbp-B0h] BYREF
  char v25; // [rsp+58h] [rbp-A8h]
  SHELLEXECUTEINFOW pExecInfo; // [rsp+60h] [rbp-A0h] BYREF
  IUnknown *punk; // [rsp+D0h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+D8h] [rbp-28h] BYREF
  LPVOID v29; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v30; // [rsp+E8h] [rbp-18h] BYREF
  LPVOID v31; // [rsp+F0h] [rbp-10h] BYREF
  LPVOID v32; // [rsp+F8h] [rbp-8h] BYREF
  _DWORD v33[4]; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v34[40]; // [rsp+110h] [rbp+10h] BYREF
  _UNKNOWN *retaddr; // [rsp+268h] [rbp+168h]

  sub_18027DC74((__int64)v34, (__int64)"OpenOnlineVerbInvoke");
  v34[0] = off_1805D8F60;
  sub_180283AEC(v34);
  punk = 0LL;
  sub_180018090((__int64 *)&punk);
  v2 = sub_180286050(*(_QWORD *)(a1 - 8), &punk);
  if ( v2 >= 0 )
  {
    v30 = 0LL;
    v3 = punk;
    QueryInterface = punk->lpVtbl->QueryInterface;
    sub_18001757C(&v30);
    v5 = ((__int64 (__fastcall *)(IUnknown *, const IID *, __int64 *))QueryInterface)(v3, &stru_18061F1E8, &v30);
    v2 = v5;
    if ( v5 < 0 )
    {
      sub_1800D1940((int)retaddr, 6389, (int)"shell\\shell32\\uitasks.cpp", v5);
LABEL_33:
      sub_18001757C(&v30);
      goto LABEL_34;
    }
    v32 = 0LL;
    v6 = v30;
    v7 = *(__int64 (__fastcall **)(__int64, __int128 *, LPVOID *))(*(_QWORD *)v30 + 136LL);
    sub_1800AF488(&v32, 0LL);
    v8 = v7(v6, &xmmword_180620FD8, &v32);
    v2 = v8;
    if ( v8 < 0 )
    {
      sub_1800D1940((int)retaddr, 6393, (int)"shell\\shell32\\uitasks.cpp", v8);
LABEL_31:
      if ( v32 )
        CoTaskMemFree(v32);
      goto LABEL_33;
    }
    pv = v32;
    sub_18027DA98((__int64)v34, (__int64 *)&pv);
    v31 = 0LL;
    v9 = v30;
    v10 = *(__int64 (__fastcall **)(__int64, void *, LPVOID *))(*(_QWORD *)v30 + 136LL);
    sub_1800AF488(&v31, 0LL);
    v2 = v10(v9, &unk_1806779B0, &v31);
    if ( v2 < 0 )
    {
      v22[0] = sub_18028103C((__int64)punk);
      sub_18027DB1C((__int64)v34, v22);
      v11 = v2;
      v12 = 6405;
LABEL_12:
      sub_1800D1940((int)retaddr, v12, (int)"shell\\shell32\\uitasks.cpp", v11);
      goto LABEL_29;
    }
    memset(&pExecInfo, 0, sizeof(pExecInfo));
    pExecInfo.cbSize = 112;
    pExecInfo.lpVerb = L"open";
    pExecInfo.lpFile = (LPCWSTR)v31;
    if ( !ShellExecuteExW(&pExecInfo) )
    {
      v2 = sub_1801DF678((int)retaddr, 6413, (int)"shell\\shell32\\uitasks.cpp", v13);
      goto LABEL_29;
    }
    v14 = ((__int64 (__fastcall *)(IUnknown *, __int64, _DWORD *))punk->lpVtbl[2].QueryInterface)(
            punk,
            536936448LL,
            v33);
    v2 = v14;
    if ( v14 < 0 )
    {
      v11 = v14;
      v12 = 6417;
      goto LABEL_12;
    }
    if ( (v33[0] & 0x20010000) == 0 )
    {
      v29 = 0LL;
      v23 = &v29;
      ppidl = 0LL;
      v25 = 1;
      v2 = SHGetIDListFromObject(punk, &ppidl);
      if ( v25 )
      {
        v15 = *v23;
        *v23 = ppidl;
        if ( v15 )
          CoTaskMemFree(v15);
      }
      if ( v2 < 0 )
      {
        sub_1800D1940((int)retaddr, 6421, (int)"shell\\shell32\\uitasks.cpp", v2);
LABEL_22:
        v19 = v29;
        v29 = 0LL;
        if ( v19 )
          CoTaskMemFree(v19);
        goto LABEL_29;
      }
      pv = 0LL;
      v16 = punk;
      Release = punk->lpVtbl[1].Release;
      sub_1800AF488(&pv, 0LL);
      v18 = ((__int64 (__fastcall *)(IUnknown *, __int64, LPVOID *))Release)(v16, 2147647488LL, &pv);
      v2 = v18;
      if ( v18 < 0 )
      {
        sub_1800D1940((int)retaddr, 6424, (int)"shell\\shell32\\uitasks.cpp", v18);
        if ( pv )
          CoTaskMemFree(pv);
        goto LABEL_22;
      }
      STORAGE_AddItemToRecentDocs(v29, pv, 0LL, 0LL, 1, 2, 0, 1);
      if ( pv )
        CoTaskMemFree(pv);
      v20 = v29;
      v29 = 0LL;
      if ( v20 )
        CoTaskMemFree(v20);
    }
    sub_180283B9C(v34);
    v2 = 0;
LABEL_29:
    if ( v31 )
      CoTaskMemFree(v31);
    goto LABEL_31;
  }
LABEL_34:
  sub_180018090((__int64 *)&punk);
  std::stringbuf::~stringbuf(v34);
  return (unsigned int)v2;
}
