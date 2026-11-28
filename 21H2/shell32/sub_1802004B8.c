/*
 * XREFs of sub_1802004B8 @ 0x1802004B8
 * Callers:
 *     sub_1800A9D58 @ 0x1800A9D58 (sub_1800A9D58.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     SHParseDisplayName @ 0x1800973F0 (SHParseDisplayName.c)
 *     sub_1800AA3DC @ 0x1800AA3DC (sub_1800AA3DC.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802003E8 @ 0x1802003E8 (sub_1802003E8.c)
 *     sub_1802041E8 @ 0x1802041E8 (sub_1802041E8.c)
 *     sub_18024D6B0 @ 0x18024D6B0 (sub_18024D6B0.c)
 *     sub_18024D894 @ 0x18024D894 (sub_18024D894.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1802004B8(__int64 **a1)
{
  __int64 v2; // rdi
  __int64 (__fastcall *v3)(__int64, __int64, _QWORD, __int64 *); // rbx
  int v4; // eax
  unsigned int v5; // ebx
  __int64 *v6; // rax
  const WCHAR *v7; // rdi
  const WCHAR *v8; // rcx
  LPWSTR ExtensionW; // rax
  int v10; // eax
  int v11; // edx
  __int64 *v12; // rax
  bool v13; // bl
  void *v14; // rcx
  void **v16; // [rsp+38h] [rbp-9h]
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-1h] BYREF
  char v18; // [rsp+48h] [rbp+7h]
  _BYTE v19[8]; // [rsp+50h] [rbp+Fh] BYREF
  IBindCtx *pbc; // [rsp+58h] [rbp+17h] BYREF
  __int64 v21; // [rsp+60h] [rbp+1Fh] BYREF
  __int64 v22; // [rsp+68h] [rbp+27h]
  __int64 v23; // [rsp+70h] [rbp+2Fh]
  __int128 v24; // [rsp+78h] [rbp+37h] BYREF
  _UNKNOWN *retaddr; // [rsp+A0h] [rbp+5Fh]

  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v2 = **a1;
  v3 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64 *))(*(_QWORD *)v2 + 24LL);
  sub_180055200((__int64)&v21);
  v22 = -1LL;
  v23 = -1LL;
  v4 = v3(v2, 458756LL, 0LL, &v21);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = a1[1];
    v7 = &pszStart;
    v8 = &pszStart;
    if ( v6[31] )
      v8 = (const WCHAR *)v6[31];
    ExtensionW = PathFindExtensionW(v8);
    v24 = 0LL;
    v10 = sub_18024D6B0(&v24, v21, ExtensionW);
    v5 = v10;
    if ( v10 >= 0 )
    {
      v19[0] = 0;
      v10 = sub_18024D894(&v24, v19);
      v5 = v10;
      if ( v10 >= 0 )
      {
        if ( v19[0] )
        {
          sub_1800AA3DC((__int64)a1[1], (__int64 *)&pbc, 1);
          v16 = (void **)a1[2];
          ppidl = 0LL;
          v18 = 1;
          v12 = a1[1];
          if ( v12[32] )
            v7 = (const WCHAR *)v12[32];
          v13 = SHParseDisplayName(v7, pbc, &ppidl, 0, 0LL) >= 0;
          if ( v18 )
          {
            v14 = *v16;
            *v16 = ppidl;
            if ( v14 )
              CoTaskMemFree(v14);
          }
          if ( v13 )
          {
            *a1[3] = *a1[2];
            QueryPerformanceCounter((LARGE_INTEGER *)a1[4]);
            sub_1802041E8(*a1[5], *a1[4], 0LL);
          }
          sub_180018090((__int64 *)&pbc);
        }
        v5 = 0;
        goto LABEL_20;
      }
      v11 = 1793;
    }
    else
    {
      v11 = 1790;
    }
    sub_1800D1940(
      (int)retaddr,
      v11,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\execute.cpp",
      v10);
LABEL_20:
    sub_1802003E8((HSTRING *)&v24);
    goto LABEL_21;
  }
  sub_1800D1940(
    (int)retaddr,
    1786,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\execute.cpp",
    v4);
LABEL_21:
  sub_180055200((__int64)&v21);
  return v5;
}
