/*
 * XREFs of ??$common_expand_argv_wildcards@_W@@YAHQEAPEA_WQEAPEAPEA_W@Z @ 0x180092790
 * Callers:
 *     sub_18008681C @ 0x18008681C (sub_18008681C.c)
 * Callees:
 *     sub_180092A70 @ 0x180092A70 (sub_180092A70.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802D83D0 @ 0x1802D83D0 (sub_1802D83D0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall common_expand_argv_wildcards<wchar_t>(__int64 a1, __int64 a2)
{
  int v4; // ebx
  void *v6; // rbx
  size_t v7; // rsi
  int v8; // esi
  void *v9; // rcx
  int v10; // eax
  LPVOID v11; // rbx
  __int64 v12; // rax
  unsigned __int64 v13; // r8
  _QWORD *v14; // rdx
  unsigned __int64 v15; // r9
  unsigned __int64 v16; // r15
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rsi
  char *v19; // r12
  unsigned __int64 v20; // r13
  __int64 v21; // rdx
  __int64 v22; // r9
  void *v23; // rcx
  __int64 v24; // rdx
  LPMALLOC ppMalloc; // [rsp+48h] [rbp-38h] BYREF
  LPMALLOC v26; // [rsp+50h] [rbp-30h] BYREF
  LPCWCH lpString1; // [rsp+58h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-20h]
  int v29; // [rsp+68h] [rbp-18h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+38h]

  while ( 1 )
  {
    while ( 1 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a1 + 48LL))(a1, &v29);
      if ( v4 < 0 )
      {
        v24 = 1207LL;
        goto LABEL_54;
      }
      if ( v29 == 1 )
        break;
      if ( v29 == 15 )
        return 0LL;
    }
    v4 = (*(__int64 (__fastcall **)(__int64, LPCWCH *, _QWORD))(*(_QWORD *)a1 + 112LL))(a1, &lpString1, 0LL);
    if ( v4 < 0 )
    {
      v24 = 1212LL;
LABEL_54:
      sub_1800D1940(
        retaddr,
        v24,
        "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
        (unsigned int)v4);
      return (unsigned int)v4;
    }
    if ( CompareStringOrdinal(lpString1, -1, L"Association", -1, 1) != 2 )
    {
      sub_1802D83D0(
        retaddr,
        1214LL,
        "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
        2147549183LL,
        "Unexpected element: %ws",
        lpString1);
      return 2147549183LL;
    }
    pv = 0LL;
    v6 = CoTaskMemAlloc(0x7BAuLL);
    if ( v6 )
    {
      v7 = 0LL;
      if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
      {
        v7 = ((__int64 (__fastcall *)(LPMALLOC, void *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v6);
        ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
      }
      memset(v6, 0, v7);
      v8 = 0;
    }
    else
    {
      v8 = -2147024882;
    }
    v9 = pv;
    pv = v6;
    if ( v9 )
    {
      CoTaskMemFree(v9);
      v6 = pv;
    }
    if ( v8 < 0 )
      break;
    v10 = sub_180092A70(a1, v6);
    v8 = v10;
    if ( v10 < 0 )
    {
      v22 = (unsigned int)v10;
      v21 = 1218LL;
      goto LABEL_48;
    }
    v11 = pv;
    v8 = 0;
    v12 = *(_QWORD *)(a2 + 8);
    v13 = *(_QWORD *)(a2 + 24);
    if ( v12 != v13 )
      goto LABEL_16;
    v15 = v12 + 1;
    v8 = -2147024774;
    if ( (unsigned __int64)(v12 + 1) > 0xFFFFFFFE )
      goto LABEL_36;
    v8 = 0;
    if ( v15 <= v13 )
      goto LABEL_36;
    v16 = 2 * v13;
    if ( is_mul_ok(v13, 2uLL) )
    {
      if ( v13 > 0x1000 )
        v16 = v13 + 4096;
      if ( v15 > v16 )
        v17 = v12 + 1;
      else
        v17 = v16;
      if ( v17 > 0xFFFFFFFE )
      {
        v16 = 4294967294LL;
      }
      else if ( v15 > v16 )
      {
        v16 = v15;
      }
      v18 = 8 * v16;
      if ( !is_mul_ok(v16, 8uLL) )
      {
        v8 = -2147024362;
        goto LABEL_36;
      }
      v19 = (char *)CoTaskMemRealloc(*(LPVOID *)a2, 8 * v16);
      if ( v19 )
      {
        if ( CoGetMalloc(1u, &v26) >= 0 )
        {
          v20 = ((__int64 (__fastcall *)(LPMALLOC, char *))v26->lpVtbl[2].QueryInterface)(v26, v19);
          ((void (__fastcall *)(LPMALLOC))v26->lpVtbl->Release)(v26);
          if ( v20 > v18 )
            memset(&v19[v18], 0, v20 - v18);
        }
        v8 = 0;
        *(_QWORD *)(a2 + 24) = v16;
        *(_QWORD *)a2 = v19;
LABEL_36:
        if ( v8 < 0 )
        {
LABEL_44:
          v21 = 1219LL;
          goto LABEL_47;
        }
LABEL_16:
        v14 = (_QWORD *)(*(_QWORD *)a2 + 8 * (*(_QWORD *)(a2 + 8))++);
        if ( v14 )
          *v14 = v11;
        goto LABEL_18;
      }
      v8 = -2147024882;
    }
    else
    {
      v8 = -2147024362;
    }
LABEL_18:
    if ( v8 < 0 )
      goto LABEL_44;
  }
  v21 = 1217LL;
LABEL_47:
  v22 = (unsigned int)v8;
LABEL_48:
  sub_1800D1940(
    retaddr,
    v21,
    "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
    v22);
  v23 = pv;
  pv = 0LL;
  if ( v23 )
    CoTaskMemFree(v23);
  return (unsigned int)v8;
}
