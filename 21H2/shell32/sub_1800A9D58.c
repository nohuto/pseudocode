/*
 * XREFs of sub_1800A9D58 @ 0x1800A9D58
 * Callers:
 *     sub_1800BCC14 @ 0x1800BCC14 (sub_1800BCC14.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_18005B67C @ 0x18005B67C (sub_18005B67C.c)
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     sub_180087AB0 @ 0x180087AB0 (sub_180087AB0.c)
 *     SHParseDisplayName @ 0x1800973F0 (SHParseDisplayName.c)
 *     sub_1800AA3DC @ 0x1800AA3DC (sub_1800AA3DC.c)
 *     sub_1800B1D20 @ 0x1800B1D20 (sub_1800B1D20.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802004B8 @ 0x1802004B8 (sub_1802004B8.c)
 *     sub_18020176C @ 0x18020176C (sub_18020176C.c)
 *     sub_180202C24 @ 0x180202C24 (sub_180202C24.c)
 *     sub_1802042B0 @ 0x1802042B0 (sub_1802042B0.c)
 *     sub_18024DEAC @ 0x18024DEAC (sub_18024DEAC.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall sub_1800A9D58(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *), __int64 a3)
{
  int v5; // ebx
  __int64 v6; // rcx
  const WCHAR *v7; // r12
  const WCHAR *v8; // rax
  const WCHAR *v9; // rdx
  const WCHAR *v10; // rcx
  void *v11; // rbx
  __int64 v12; // rcx
  int v13; // eax
  unsigned int v14; // esi
  void *v15; // rcx
  void *v16; // rcx
  __int64 v18; // rdx
  int (__fastcall *v19)(__int64, __int64, _QWORD, const WCHAR **); // rbx
  unsigned __int64 v20; // r15
  __int64 v21; // rdx
  __int64 v22; // rcx
  bool v23; // bl
  void *v24; // rcx
  LPVOID v25; // rax
  int v26; // eax
  int v27; // eax
  void *v28; // rdx
  __int64 v29; // rdx
  SFGAOF *psfgaoOut; // [rsp+20h] [rbp-E0h]
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-C8h] BYREF
  char v32; // [rsp+40h] [rbp-C0h]
  __int64 v33; // [rsp+48h] [rbp-B8h] BYREF
  int v34; // [rsp+54h] [rbp-ACh]
  _QWORD v35[3]; // [rsp+58h] [rbp-A8h] BYREF
  __int16 v36; // [rsp+70h] [rbp-90h]
  _QWORD v37[6]; // [rsp+78h] [rbp-88h] BYREF
  void *v38; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v39; // [rsp+B0h] [rbp-50h] BYREF
  LPVOID pv; // [rsp+B8h] [rbp-48h] BYREF
  void *ppvOut; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v42; // [rsp+C8h] [rbp-38h] BYREF
  IBindCtx *pbc; // [rsp+D0h] [rbp-30h] BYREF
  LARGE_INTEGER v44; // [rsp+D8h] [rbp-28h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+E0h] [rbp-20h] BYREF
  void *v46; // [rsp+E8h] [rbp-18h] BYREF
  const WCHAR *v47; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v48; // [rsp+F8h] [rbp-8h]
  __int64 v49; // [rsp+100h] [rbp+0h]
  __int64 v50; // [rsp+108h] [rbp+8h] BYREF
  int v51; // [rsp+110h] [rbp+10h]
  __int64 v52; // [rsp+118h] [rbp+18h]
  int v53; // [rsp+120h] [rbp+20h]
  char *v54; // [rsp+128h] [rbp+28h] BYREF
  void *retaddr; // [rsp+178h] [rbp+78h]

  v39 = a3;
  v5 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *), _QWORD))(*a2)[6])(
         a2,
         *(unsigned int *)(a1 + 148));
  if ( v5 < 0 )
  {
    v18 = 1733LL;
LABEL_26:
    sub_1800D1940(
      retaddr,
      v18,
      "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\execute.cpp",
      (unsigned int)v5);
    return (unsigned int)v5;
  }
  if ( *(_DWORD *)(a1 + 204) )
  {
    v5 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *), _QWORD))(*a2)[5])(
           a2,
           *(_QWORD *)(a1 + 152));
    if ( v5 < 0 )
    {
      v18 = 1737LL;
      goto LABEL_26;
    }
  }
  v6 = *(_QWORD *)(a1 + 240);
  v7 = &pszStart;
  v8 = &pszStart;
  if ( v6 )
    v8 = *(const WCHAR **)(a1 + 240);
  if ( *v8 )
  {
    v9 = &pszStart;
    if ( v6 )
      v9 = *(const WCHAR **)(a1 + 240);
    v5 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *), const WCHAR *))(*a2)[8])(a2, v9);
    if ( v5 < 0 )
    {
      v18 = 1742LL;
      goto LABEL_26;
    }
  }
  if ( *(_QWORD *)(a1 + 96) )
  {
    v5 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *)))(*a2)[4])(a2);
    if ( v5 < 0 )
    {
      v18 = 1747LL;
      goto LABEL_26;
    }
  }
  v5 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *), _QWORD))(*a2)[7])(
         a2,
         *(_DWORD *)(a1 + 184) & 0x400);
  if ( v5 < 0 )
  {
    v18 = 1750LL;
    goto LABEL_26;
  }
  pv = 0LL;
  v38 = *(void **)(a1 + 80);
  v10 = &pszStart;
  if ( *(_QWORD *)(a1 + 256) )
    v10 = *(const WCHAR **)(a1 + 256);
  if ( *v10 )
  {
    QueryPerformanceCounter(&PerformanceCount);
    v47 = 0LL;
    v48 = 0LL;
    v49 = 0LL;
    v19 = *(int (__fastcall **)(__int64, __int64, _QWORD, const WCHAR **))(*(_QWORD *)v39 + 24LL);
    sub_180055200((__int64)&v47);
    v20 = -1LL;
    v48 = -1LL;
    v49 = -1LL;
    if ( v19(v39, 33619975LL, *(_QWORD *)(a1 + 104), &v47) < 0 )
    {
      v37[0] = &v39;
      v37[1] = a1;
      v37[2] = &pv;
      v37[3] = &v38;
      v37[4] = &v44;
      v37[5] = &PerformanceCount;
      v35[0] = retaddr;
      v35[1] = "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\execute.cpp";
      v35[2] = 0LL;
      v36 = 1783;
      sub_180087AB0(&v33);
      v26 = sub_1802004B8(v37);
      if ( v26 < 0 )
        sub_180202C24((unsigned int)v26, &v33, 8182961LL, v35);
      if ( v33 )
        *(_DWORD *)(v33 + 16) = v34;
    }
    else
    {
      v50 = 0LL;
      v51 = -1;
      v52 = 0LL;
      v53 = -1;
      v54 = 0LL;
      do
        ++v20;
      while ( v47[v20] );
      if ( (int)sub_180086AE0(v22, v21, v47, v20, (__int64)psfgaoOut, &v54) >= 0
        && (unsigned int)sub_18024DEAC(&v50, 1LL) )
      {
        sub_1800AA3DC(a1, &pbc, 1LL);
        ppidl = 0LL;
        v32 = 1;
        if ( *(_QWORD *)(a1 + 256) )
          v7 = *(const WCHAR **)(a1 + 256);
        v23 = SHParseDisplayName(v7, pbc, &ppidl, 0, 0LL) >= 0;
        if ( v32 )
        {
          v24 = pv;
          pv = ppidl;
          if ( v24 )
            CoTaskMemFree(v24);
        }
        v25 = v38;
        if ( v23 )
          v25 = pv;
        v38 = v25;
        QueryPerformanceCounter(&v44);
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))sub_1802042B0)(
          (LARGE_INTEGER)PerformanceCount.QuadPart,
          (LARGE_INTEGER)v44.QuadPart,
          0LL);
        sub_180018090((__int64 *)&pbc);
      }
      sub_1800B1D20(&v50);
    }
    sub_180055200((__int64)&v47);
  }
  v11 = 0LL;
  v46 = 0LL;
  ppvOut = 0LL;
  if ( IUnknown_QueryService(
         *(IUnknown **)(a1 + 224),
         &CLSID_SID_ShellExecuteNamedPropertyStore,
         &stru_180620348,
         &ppvOut) >= 0 )
  {
    v27 = sub_18020176C(v12, v38, ppvOut, &v46);
    v28 = v38;
    v11 = v46;
    if ( v27 >= 0 )
      v28 = v46;
    v38 = v28;
  }
  v42 = 0LL;
  v13 = STORAGE_SHCreateShellItemArrayFromIDLists(1LL, &v38, &v42);
  v14 = v13;
  if ( v13 < 0 )
  {
    v29 = 1823LL;
LABEL_55:
    sub_1800D1940(
      retaddr,
      v29,
      "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\execute.cpp",
      (unsigned int)v13);
    goto LABEL_19;
  }
  v13 = sub_18005B67C(a2, v42);
  v14 = v13;
  if ( v13 < 0 )
  {
    v29 = 1825LL;
    goto LABEL_55;
  }
  v14 = 0;
LABEL_19:
  sub_180018090(&v42);
  v15 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 16LL))(v15);
  }
  CoTaskMemFree(v11);
  v16 = pv;
  pv = 0LL;
  if ( v16 )
    CoTaskMemFree(v16);
  return v14;
}
