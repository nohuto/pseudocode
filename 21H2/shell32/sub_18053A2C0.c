/*
 * XREFs of sub_18053A2C0 @ 0x18053A2C0
 * Callers:
 *     sub_180539EB8 @ 0x180539EB8 (sub_180539EB8.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18053A32C @ 0x18053A32C (sub_18053A32C.c)
 */

HRESULT __fastcall sub_18053A2C0(const WCHAR *a1, LPWSTR *a2)
{
  HRESULT result; // eax
  CHAR psz[2096]; // [rsp+20h] [rbp-848h] BYREF

  *a2 = 0LL;
  result = sub_18053A32C(a1);
  if ( result >= 0 )
    return SHStrDupA(psz, a2);
  return result;
}
