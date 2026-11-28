/*
 * XREFs of _UrlEncode@8 @ 0x69CB9959
 * Callers:
 *     _FillUrlTemplate@20 @ 0x69CB95A6 (_FillUrlTemplate@20.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _WideStrToUrlEncode@12 @ 0x69CB99A3 (_WideStrToUrlEncode@12.c)
 */

HRESULT __fastcall UrlEncode(const WCHAR *a1, LPWSTR *a2)
{
  HRESULT result; // eax
  CHAR psz[2084]; // [esp+4h] [ebp-828h] BYREF

  *a2 = 0;
  result = WideStrToUrlEncode(a1, 2084);
  if ( result >= 0 )
    return SHStrDupA(psz, a2);
  return result;
}
