/*
 * XREFs of sub_18003A88C @ 0x18003A88C
 * Callers:
 *     sub_18003AA74 @ 0x18003AA74 (sub_18003AA74.c)
 * Callees:
 *     sub_18003B9DC @ 0x18003B9DC (sub_18003B9DC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18003A88C(__int64 a1, LPCWSTR *a2, __int64 a3)
{
  HRESULT v5; // ebx
  LPVOID v7; // [rsp+30h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-20h] BYREF

  pv = 0LL;
  v5 = SHStrDupW(*a2, (LPWSTR *)&pv);
  if ( v5 >= 0 )
  {
    v7 = pv;
    v5 = sub_18003B9DC(a1, 1LL, &v7, a3);
    if ( v5 < 0 )
      CoTaskMemFree(pv);
  }
  return (unsigned int)v5;
}
