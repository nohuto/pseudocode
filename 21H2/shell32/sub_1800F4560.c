/*
 * XREFs of sub_1800F4560 @ 0x1800F4560
 * Callers:
 *     sub_1800F58C0 @ 0x1800F58C0 (sub_1800F58C0.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_1800F4610 @ 0x1800F4610 (sub_1800F4610.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800F4560(__int64 a1, _WORD *a2, unsigned int a3)
{
  int v6; // eax
  unsigned int v7; // edi
  void *v8; // rbx
  int v9; // eax
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  pv = 0LL;
  sub_1800AF488(&pv, 0LL);
  v6 = sub_1800F4610(a1, &pv);
  v7 = v6;
  if ( v6 < 0 )
  {
    sub_1800D1940((int)retaddr, 2504, (int)"shell\\shell32\\shellurl.cpp", v6);
    v8 = pv;
  }
  else
  {
    v8 = pv;
    if ( a2 && (v9 = sub_180092E30(a2, a3, (__int64)pv), v7 = v9, v9 < 0) )
      sub_1800D1940((int)retaddr, 2507, (int)"shell\\shell32\\shellurl.cpp", v9);
    else
      v7 = 0;
  }
  if ( v8 )
    CoTaskMemFree(v8);
  return v7;
}
