/*
 * XREFs of sub_1805A0C88 @ 0x1805A0C88
 * Callers:
 *     sub_1800144F0 @ 0x1800144F0 (sub_1800144F0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1805A4A50 @ 0x1805A4A50 (sub_1805A4A50.c)
 */

__int64 __fastcall sub_1805A0C88(__int64 a1, LPCWSTR *a2, __int64 a3)
{
  __int64 v5; // rdx
  HRESULT v6; // ebx
  LPVOID v8; // [rsp+30h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-20h] BYREF

  pv = 0LL;
  v6 = SHStrDupW(*a2, (LPWSTR *)&pv);
  if ( v6 >= 0 )
  {
    v8 = pv;
    v6 = sub_1805A4A50(a1, v5, &v8, a3);
    if ( v6 < 0 )
      CoTaskMemFree(pv);
  }
  return (unsigned int)v6;
}
