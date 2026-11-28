/*
 * XREFs of sub_1802B0CA4 @ 0x1802B0CA4
 * Callers:
 *     sub_1801298CC @ 0x1801298CC (sub_1801298CC.c)
 * Callees:
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802B0440 @ 0x1802B0440 (sub_1802B0440.c)
 *     sub_1802B0780 @ 0x1802B0780 (sub_1802B0780.c)
 *     sub_1802B0B78 @ 0x1802B0B78 (sub_1802B0B78.c)
 *     sub_1805974D8 @ 0x1805974D8 (sub_1805974D8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802B0CA4(__int64 a1, _QWORD *a2)
{
  int v4; // eax
  int v5; // edi
  void *v6; // rbx
  int v7; // edx
  int v9; // eax
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  *a2 = 0LL;
  pv = 0LL;
  if ( (unsigned __int8)sub_1805974D8() )
  {
    sub_1800AF488(&pv, 0LL);
    v4 = sub_1802B0440(a1, 0x15u, &pv);
    v5 = v4;
    v6 = pv;
    if ( v4 < 0 )
    {
      v7 = 1833;
LABEL_6:
      sub_1800D1940(
        (int)retaddr,
        v7,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
        v4);
LABEL_7:
      if ( v6 )
        CoTaskMemFree(v6);
      return (unsigned int)v5;
    }
    v4 = sub_1802B0780((const WCHAR *)pv, a2);
    v5 = v4;
    if ( v4 < 0 )
    {
      v7 = 1834;
      goto LABEL_6;
    }
  }
  else
  {
    sub_1800AF488(&pv, 0LL);
    v9 = sub_1802B0440(a1, 2u, &pv);
    v5 = v9;
    v6 = pv;
    if ( v9 < 0 )
    {
      sub_1800D1940(
        (int)retaddr,
        1839,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
        v9);
      goto LABEL_7;
    }
    v5 = sub_1802B0B78((__int64)pv, a2);
    if ( v5 < 0 )
      goto LABEL_7;
  }
  if ( v6 )
    CoTaskMemFree(v6);
  return 0LL;
}
