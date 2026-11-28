/*
 * XREFs of sub_1805A8608 @ 0x1805A8608
 * Callers:
 *     sub_1800B2E20 @ 0x1800B2E20 (sub_1800B2E20.c)
 * Callees:
 *     sub_1800AD940 @ 0x1800AD940 (sub_1800AD940.c)
 *     sub_1800ADF68 @ 0x1800ADF68 (sub_1800ADF68.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     sub_1805A7E94 @ 0x1805A7E94 (sub_1805A7E94.c)
 *     sub_1805A7FC0 @ 0x1805A7FC0 (sub_1805A7FC0.c)
 *     sub_1805A80EC @ 0x1805A80EC (sub_1805A80EC.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_1805A8608(__int64 a1)
{
  int v2; // eax
  _QWORD *v3; // rcx
  int v4; // eax
  const WCHAR *v5; // rcx
  const WCHAR *v6; // rax
  const WCHAR *v7; // [rsp+30h] [rbp-39h] BYREF
  const WCHAR *v8; // [rsp+38h] [rbp-31h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-29h] BYREF
  LPVOID v10; // [rsp+48h] [rbp-21h] BYREF
  _BYTE v11[24]; // [rsp+50h] [rbp-19h] BYREF
  __int128 v12; // [rsp+68h] [rbp-1h]
  __int64 v13; // [rsp+78h] [rbp+Fh]
  _BYTE v14[24]; // [rsp+80h] [rbp+17h] BYREF
  __int128 v15; // [rsp+98h] [rbp+2Fh]
  __int64 v16; // [rsp+A8h] [rbp+3Fh]
  _UNKNOWN *retaddr; // [rsp+C8h] [rbp+5Fh]

  memset(v14, 0, sizeof(v14));
  v15 = 0LL;
  v16 = 0LL;
  v2 = sub_1800AD940(*(_QWORD **)(a1 + 8), v14);
  if ( v2 >= 0 )
  {
    memset(v11, 0, sizeof(v11));
    v12 = 0LL;
    v13 = 0LL;
    v3 = *(_QWORD **)(a1 + 32);
    if ( v3 )
    {
      v4 = sub_1800AD940(v3, v11);
      if ( v4 < 0 )
        sub_180121B74(
          (int)retaddr,
          125,
          (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatchinformation.cpp",
          v4);
    }
    sub_1805A7E94(&v10, *(_DWORD *)(a1 + 16));
    sub_1805A7FC0(&pv, *(_DWORD *)(a1 + 20));
    v5 = &pszStart;
    v6 = &pszStart;
    if ( pv )
      v6 = (const WCHAR *)pv;
    v7 = v6;
    if ( v10 )
      v5 = (const WCHAR *)v10;
    v8 = v5;
    sub_1805A80EC((__int64)v14, (int)v11, &v8, (__int64 *)&v7, (char *)(a1 + 56), (char *)(a1 + 57));
    if ( pv )
      CoTaskMemFree(pv);
    if ( v10 )
      CoTaskMemFree(v10);
    sub_1800ADF68((__int64)v11);
  }
  else
  {
    sub_180121B74(
      (int)retaddr,
      120,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatchinformation.cpp",
      v2);
  }
  sub_1800ADF68((__int64)v14);
}
