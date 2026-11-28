/*
 * XREFs of sub_1802B8AF4 @ 0x1802B8AF4
 * Callers:
 *     sub_1802BA4D0 @ 0x1802BA4D0 (sub_1802BA4D0.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801EDEB4 @ 0x1801EDEB4 (sub_1801EDEB4.c)
 *     sub_1802BA0A8 @ 0x1802BA0A8 (sub_1802BA0A8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802B8AF4(__int64 *a1, void *a2, _QWORD *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // edx
  __int64 v9; // [rsp+30h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  *a3 = 0LL;
  v9 = 0LL;
  sub_180018090(&v9);
  v5 = sub_1801EDEB4(a1, (__int64)&riid, &v9);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v5 = sub_1802BA0A8(v9, a3);
    v6 = v5;
    if ( v5 >= 0 )
    {
      v6 = 0;
      goto LABEL_7;
    }
    v7 = 893;
  }
  else
  {
    v7 = 892;
  }
  sub_1800D1940(
    (int)retaddr,
    v7,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fsdata.cpp",
    v5);
LABEL_7:
  sub_180018090(&v9);
  SetEvent(a2);
  return v6;
}
