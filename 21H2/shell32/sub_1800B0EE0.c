/*
 * XREFs of sub_1800B0EE0 @ 0x1800B0EE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_18008696C @ 0x18008696C (sub_18008696C.c)
 *     sub_1800AE470 @ 0x1800AE470 (sub_1800AE470.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800B0EE0(__int64 a1, const WCHAR *a2, _QWORD *a3)
{
  int v5; // eax
  unsigned int v6; // edi
  int v7; // eax
  __int64 v9; // rdx
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-20h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  pv = 0LL;
  v5 = sub_1800AE470(&pv);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v10 = 0LL;
    sub_180018090(&v10);
    v7 = SHCORE_110(pv, 24LL, L"XML", &v10);
    v6 = v7;
    if ( v7 < 0 )
    {
      v9 = 990LL;
    }
    else
    {
      v7 = sub_18008696C(v10, a2, a3);
      v6 = v7;
      if ( v7 >= 0 )
      {
        v6 = 0;
LABEL_5:
        sub_180018090(&v10);
        goto LABEL_6;
      }
      v9 = 991LL;
    }
    sub_1800D1940(
      retaddr,
      v9,
      "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
      (unsigned int)v7);
    goto LABEL_5;
  }
  sub_1800D1940(
    retaddr,
    987LL,
    "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
    (unsigned int)v5);
LABEL_6:
  if ( pv )
    CoTaskMemFree(pv);
  return v6;
}
