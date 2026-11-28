/*
 * XREFs of sub_1802B22B0 @ 0x1802B22B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18046DEB0 @ 0x18046DEB0 (sub_18046DEB0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802B22B0(__int64 a1, __int64 a2, __int64 a3, LPVOID *a4, _QWORD *a5)
{
  int v6; // eax
  unsigned int v7; // ebx
  void *v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned __int64 v12; // rsi
  unsigned __int64 v13; // r9
  int v14; // eax
  unsigned int v15; // edi
  __int64 v16; // rdx
  __int64 v17; // rcx
  int v18; // eax
  __int64 v19; // [rsp+20h] [rbp-C1h]
  __int64 v20; // [rsp+20h] [rbp-C1h]
  _BYTE v21[8]; // [rsp+30h] [rbp-B1h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-A9h] BYREF
  void *v23[2]; // [rsp+40h] [rbp-A1h] BYREF
  WCHAR v24[39]; // [rsp+50h] [rbp-91h] BYREF
  WCHAR v25[41]; // [rsp+9Eh] [rbp-43h] BYREF
  _UNKNOWN *retaddr; // [rsp+138h] [rbp+57h]

  *a4 = 0LL;
  *a5 = 0LL;
  v6 = sub_18046DEB0(a1, a2, a3, v21, v24);
  v7 = v6;
  if ( v6 < 0 )
  {
    sub_1800D1940(
      (int)retaddr,
      934,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
      v6);
    return v7;
  }
  if ( !v21[0] )
    return 0LL;
  pv = 0LL;
  v9 = 0LL;
  v23[0] = 0LL;
  sub_1800AF488(&pv, 0LL);
  v12 = -1LL;
  v13 = -1LL;
  do
    ++v13;
  while ( v24[v13] );
  v14 = sub_180086AE0(v11, v10, v24, v13, v19, (char **)&pv);
  v15 = v14;
  if ( v14 >= 0 )
  {
    sub_1800AF488(v23, 0LL);
    do
      ++v12;
    while ( v25[v12] );
    v18 = sub_180086AE0(v17, v16, v25, v12, v20, (char **)v23);
    v15 = v18;
    if ( v18 < 0 )
    {
      sub_1800D1940(
        (int)retaddr,
        941,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
        v18);
      v9 = v23[0];
      goto LABEL_12;
    }
    *a4 = pv;
    *a5 = v23[0];
    return 0LL;
  }
  sub_1800D1940(
    (int)retaddr,
    940,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
    v14);
LABEL_12:
  if ( v9 )
    CoTaskMemFree(v9);
  if ( pv )
    CoTaskMemFree(pv);
  return v15;
}
