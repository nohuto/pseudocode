/*
 * XREFs of _SHEnumerateUnreadMailAccountsW@16 @ 0x69A667C0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __stdcall SHEnumerateUnreadMailAccountsW(
        HKEY hKeyUser,
        DWORD dwIndex,
        LPWSTR pszMailAddress,
        int cchMailAddress)
{
  HKEY v4; // eax
  HRESULT v6; // esi
  LSTATUS v7; // edi
  bool v8; // cc
  HKEY phkResult; // [esp+4h] [ebp-14h] BYREF
  _FILETIME ftLastWriteTime; // [esp+8h] [ebp-10h] BYREF
  DWORD cchName; // [esp+10h] [ebp-8h] BYREF

  v4 = hKeyUser;
  if ( !pszMailAddress )
    return -2147024809;
  if ( !hKeyUser )
    v4 = HKEY_CURRENT_USER;
  v6 = 0;
  v7 = RegOpenKeyExW(v4, L"Software\\Microsoft\\Windows\\CurrentVersion\\UnreadMail", 0, 8u, &phkResult);
  v8 = v7 <= 0;
  if ( v7 )
    goto LABEL_9;
  cchName = cchMailAddress;
  v7 = RegEnumKeyExW(phkResult, dwIndex, pszMailAddress, &cchName, 0, 0, 0, &ftLastWriteTime);
  if ( v7 )
    *pszMailAddress = 0;
  RegCloseKey(phkResult);
  v8 = v7 <= 0;
  if ( v7 )
  {
LABEL_9:
    if ( v8 )
      return v7;
    else
      return (unsigned __int16)v7 | 0x80070000;
  }
  return v6;
}
