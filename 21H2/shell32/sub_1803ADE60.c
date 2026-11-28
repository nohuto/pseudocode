/*
 * XREFs of sub_1803ADE60 @ 0x1803ADE60
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1803ADC7C @ 0x1803ADC7C (sub_1803ADC7C.c)
 */

HRESULT __fastcall sub_1803ADE60(__int64 a1, LPWSTR *a2)
{
  HRESULT result; // eax
  WCHAR psz[128]; // [rsp+20h] [rbp-118h] BYREF

  *a2 = 0LL;
  result = sub_1803ADC7C(a1 - 16, psz, 0x80u);
  if ( result >= 0 )
    return SHStrDupW(psz, a2);
  return result;
}
