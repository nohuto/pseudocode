/*
 * XREFs of SHRegCreateUSKeyA @ 0x1800E7670
 * Callers:
 *     SHRegSetUSValueA @ 0x1800FCC00 (SHRegSetUSValueA.c)
 * Callees:
 *     MultiByteToWideChar @ 0x180016D90 (MultiByteToWideChar.c)
 *     GetLastError @ 0x1800253A0 (GetLastError.c)
 *     SHRegCreateUSKeyW @ 0x180079980 (SHRegCreateUSKeyW.c)
 *     __security_check_cookie @ 0x18008ED50 (__security_check_cookie.c)
 */

LSTATUS __stdcall SHRegCreateUSKeyA(
        LPCSTR pszPath,
        REGSAM samDesired,
        HUSKEY hRelativeUSKey,
        PHUSKEY phNewUSKey,
        DWORD dwFlags)
{
  WCHAR WideCharStr[256]; // [rsp+30h] [rbp-228h] BYREF

  if ( MultiByteToWideChar(0, 0, pszPath, -1, WideCharStr, 256) )
    return SHRegCreateUSKeyW(WideCharStr, samDesired, hRelativeUSKey, phNewUSKey, dwFlags);
  else
    return GetLastError();
}
