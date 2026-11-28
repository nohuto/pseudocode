/*
 * XREFs of SHRegGetBoolUSValueA @ 0x1800E73A0
 * Callers:
 *     <none>
 * Callees:
 *     MultiByteToWideChar @ 0x180016D90 (MultiByteToWideChar.c)
 *     SHRegGetBoolUSValueW @ 0x18006CC50 (SHRegGetBoolUSValueW.c)
 *     __security_check_cookie @ 0x18008ED40 (__security_check_cookie.c)
 */

BOOL __stdcall SHRegGetBoolUSValueA(LPCSTR pszSubKey, LPCSTR pszValue, BOOL fIgnoreHKCU, BOOL fDefault)
{
  WCHAR pszValuea[256]; // [rsp+30h] [rbp-428h] BYREF
  WCHAR WideCharStr[256]; // [rsp+230h] [rbp-228h] BYREF

  if ( MultiByteToWideChar(0, 0, pszSubKey, -1, WideCharStr, 256)
    && MultiByteToWideChar(0, 0, pszValue, -1, pszValuea, 256) )
  {
    return SHRegGetBoolUSValueW(WideCharStr, pszValuea, fIgnoreHKCU, fDefault);
  }
  return fDefault;
}
