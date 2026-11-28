/*
 * XREFs of sub_1804A20F4 @ 0x1804A20F4
 * Callers:
 *     sub_180361B7C @ 0x180361B7C (sub_180361B7C.c)
 *     sub_1803A6CAC @ 0x1803A6CAC (sub_1803A6CAC.c)
 *     sub_1803A7EBC @ 0x1803A7EBC (sub_1803A7EBC.c)
 * Callees:
 *     sub_180051734 @ 0x180051734 (sub_180051734.c)
 *     sub_180056A58 @ 0x180056A58 (sub_180056A58.c)
 *     sub_180087AB0 @ 0x180087AB0 (sub_180087AB0.c)
 *     SHRestricted @ 0x180097710 (SHRestricted.c)
 *     sub_180098770 @ 0x180098770 (sub_180098770.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E98A4 @ 0x1801E98A4 (sub_1801E98A4.c)
 *     sub_180202C24 @ 0x180202C24 (sub_180202C24.c)
 *     sub_1804A128C @ 0x1804A128C (sub_1804A128C.c)
 *     sub_1804A15E0 @ 0x1804A15E0 (sub_1804A15E0.c)
 *     sub_1804A1A30 @ 0x1804A1A30 (sub_1804A1A30.c)
 *     sub_1804A1AE4 @ 0x1804A1AE4 (sub_1804A1AE4.c)
 *     sub_1804A1C38 @ 0x1804A1C38 (sub_1804A1C38.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1804A20F4(__int64 a1)
{
  unsigned int v2; // ebx
  char *v3; // rsi
  __int64 v4; // r8
  __int64 v5; // r9
  const WCHAR *v6; // rcx
  __int64 v7; // r8
  const WCHAR *v8; // rax
  const WCHAR *v9; // rcx
  int v10; // edx
  _DWORD *v11; // rax
  const WCHAR *v12; // r14
  const WCHAR *v13; // rsi
  __int64 v14; // rcx
  BOOL v15; // eax
  __int64 *v16; // rcx
  __int64 v17; // rax
  DWORD v18; // eax
  BOOL v19; // ecx
  int v20; // eax
  BOOL v21; // eax
  void **v22; // rcx
  void *v24; // [rsp+38h] [rbp-29h] BYREF
  __int64 v25; // [rsp+40h] [rbp-21h] BYREF
  int v26; // [rsp+4Ch] [rbp-15h]
  _QWORD v27[2]; // [rsp+50h] [rbp-11h] BYREF
  _QWORD v28[3]; // [rsp+60h] [rbp-1h] BYREF
  __int16 v29; // [rsp+78h] [rbp+17h]
  LPWSTR ExtensionW; // [rsp+80h] [rbp+1Fh] BYREF
  BOOL v31; // [rsp+88h] [rbp+27h] BYREF
  LPCWSTR lpString2; // [rsp+90h] [rbp+2Fh] BYREF
  __int64 v33; // [rsp+98h] [rbp+37h] BYREF
  _UNKNOWN *retaddr; // [rsp+C0h] [rbp+5Fh]

  lpString2 = 0LL;
  v2 = 1;
  v31 = 1;
  v3 = (char *)&pszStart;
  if ( *(_DWORD *)(a1 + 12) )
  {
    sub_1800AF488((void **)&lpString2, 0LL);
    v6 = &pszStart;
    if ( *(_QWORD *)(a1 + 24) )
      v6 = *(const WCHAR **)(a1 + 24);
    if ( (unsigned int)sub_1804A15E0((__int64)v6, (PWSTR *)&lpString2, v4, v5) )
    {
      v31 = 0;
      *(_DWORD *)(a1 + 12) = 0;
    }
    else
    {
      v7 = *(_QWORD *)(a1 + 1400);
      v8 = &pszStart;
      if ( v7 )
        v8 = *(const WCHAR **)(a1 + 1400);
      if ( *v8 && lpString2 )
      {
        v9 = &pszStart;
        if ( v7 )
          v9 = *(const WCHAR **)(a1 + 1400);
        if ( !lstrcmpiW(v9, lpString2) )
          goto LABEL_47;
      }
    }
  }
  if ( !*(_DWORD *)(a1 + 12) )
  {
    if ( *(_QWORD *)(a1 + 24) )
      v3 = *(char **)(a1 + 24);
    sub_180098770(&v24, v3, 0xFFFFFFFFFFFFFFFFuLL);
    sub_1800AF488((void **)&lpString2, v24);
    if ( !lpString2 )
    {
      v10 = 470;
LABEL_24:
      v2 = -2147024882;
      sub_1800D1940((int)retaddr, v10, (int)"shell\\shell32\\prshtcpp.cpp", -2147024882);
      goto LABEL_47;
    }
  }
  if ( !*(_QWORD *)(a1 + 1384) )
  {
    v11 = sub_1800B8AC0(0x10uLL);
    v24 = v11;
    if ( v11 )
    {
      *(_QWORD *)v11 = &off_1805EB418;
      v11[2] = 1;
    }
    else
    {
      v11 = 0LL;
    }
    *(_QWORD *)(a1 + 1384) = v11;
    if ( !v11 )
    {
      v10 = 479;
      goto LABEL_24;
    }
  }
  ExtensionW = PathFindExtensionW(lpString2);
  v12 = PathFindExtensionW(lpString2);
  v13 = L".cmd";
  while ( lstrcmpiW(v12, v13) )
  {
    v14 = -1LL;
    do
      ++v14;
    while ( v13[v14] );
    v13 += v14 + 1;
    if ( !*v13 )
    {
      if ( *ExtensionW && !(unsigned int)sub_1801E98A4(lpString2) )
      {
        v15 = v31;
        goto LABEL_34;
      }
      break;
    }
  }
  v15 = 0;
  v31 = 0;
LABEL_34:
  v33 = 0LL;
  if ( v15 )
  {
    v16 = *(__int64 **)(a1 + 1384);
    v17 = *v16;
    v33 = 0LL;
    (*(void (__fastcall **)(__int64 *, LPWSTR, __int64, __int64 *))(v17 + 32))(v16, ExtensionW, 1LL, &v33);
  }
  v18 = SHRestricted(REST_NOFILEASSOCIATE);
  v19 = v31;
  if ( v18 )
    v19 = 0;
  v31 = v19;
  v27[0] = &ExtensionW;
  v27[1] = &v31;
  v28[0] = retaddr;
  v28[1] = "shell\\shell32\\prshtcpp.cpp";
  v28[2] = 0LL;
  v29 = 506;
  sub_180051734(dword_180706C10, 1u);
  sub_180087AB0(&v25);
  v20 = sub_1804A128C((__int64)v27);
  if ( v20 < 0 )
    sub_180202C24(v20, (__int64)&v25, 0x98CEB1u, (__int64)v28);
  if ( v25 )
    *(_DWORD *)(v25 + 16) = v26;
  sub_1804A1A30(a1, v31);
  v21 = sub_1804A1C38(a1, v33, v31);
  sub_1804A1AE4(lpString2, a1, v33, v21);
  v22 = (void **)(a1 + 1400);
  if ( *(_DWORD *)(a1 + 12) )
    sub_180056A58(v22, (__int64)lpString2);
  else
    sub_1800AF488(v22, 0LL);
  v2 = 0;
  if ( v33 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
LABEL_47:
  if ( lpString2 )
    CoTaskMemFree((LPVOID)lpString2);
  return v2;
}
