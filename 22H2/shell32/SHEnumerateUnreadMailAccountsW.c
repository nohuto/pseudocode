/*
 * XREFs of SHEnumerateUnreadMailAccountsW @ 0x18023CE20
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

HRESULT __stdcall SHEnumerateUnreadMailAccountsW(
        HKEY hKeyUser,
        DWORD dwIndex,
        LPWSTR pszMailAddress,
        int cchMailAddress)
{
  HRESULT v4; // ebx
  HKEY v10; // rcx
  LSTATUS v11; // edi
  HKEY hKey; // [rsp+40h] [rbp-48h] BYREF
  DWORD cchName; // [rsp+48h] [rbp-40h] BYREF
  _FILETIME ftLastWriteTime; // [rsp+50h] [rbp-38h] BYREF

  v4 = 0;
  if ( !pszMailAddress )
    return -2147024809;
  v10 = HKEY_CURRENT_USER;
  if ( hKeyUser )
    v10 = hKeyUser;
  v11 = RegOpenKeyExW(v10, L"Software\\Microsoft\\Windows\\CurrentVersion\\UnreadMail", 0, 8u, &hKey);
  if ( v11 )
    goto LABEL_9;
  cchName = cchMailAddress;
  v11 = RegEnumKeyExW(hKey, dwIndex, pszMailAddress, &cchName, 0LL, 0LL, 0LL, &ftLastWriteTime);
  if ( v11 )
    *pszMailAddress = 0;
  RegCloseKey(hKey);
  if ( v11 )
  {
LABEL_9:
    if ( v11 > 0 )
      return (unsigned __int16)v11 | 0x80070000;
    else
      return v11;
  }
  return v4;
}
