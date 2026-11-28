/*
 * XREFs of SHRegOpenUSKeyA @ 0x18007E4A0
 * Callers:
 *     SHRegGetUSValueA @ 0x18007E3B0 (SHRegGetUSValueA.c)
 * Callees:
 *     MultiByteToWideChar @ 0x180016D90 (MultiByteToWideChar.c)
 *     GetLastError @ 0x1800253A0 (GetLastError.c)
 *     SHRegOpenUSKeyW @ 0x180031F20 (SHRegOpenUSKeyW.c)
 *     __security_check_cookie @ 0x18008ED50 (__security_check_cookie.c)
 */

LSTATUS __stdcall SHRegOpenUSKeyA(
        LPCSTR pszPath,
        REGSAM samDesired,
        HUSKEY hRelativeUSKey,
        PHUSKEY phNewUSKey,
        BOOL fIgnoreHKCU)
{
  WCHAR WideCharStr[256]; // [rsp+30h] [rbp-228h] BYREF

  if ( MultiByteToWideChar(0, 0, pszPath, -1, WideCharStr, 256) )
    return SHRegOpenUSKeyW(WideCharStr, samDesired, hRelativeUSKey, phNewUSKey, fIgnoreHKCU);
  else
    return GetLastError();
}
