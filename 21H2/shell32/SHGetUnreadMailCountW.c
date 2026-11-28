/*
 * XREFs of SHGetUnreadMailCountW @ 0x18023F4D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180236B34 @ 0x180236B34 (sub_180236B34.c)
 */

HRESULT __stdcall SHGetUnreadMailCountW(
        HKEY hKeyUser,
        LPCWSTR pszMailAddress,
        DWORD *pdwCount,
        FILETIME *pFileTime,
        LPWSTR pszShellExecuteCommand,
        int cchShellExecuteCommand)
{
  HKEY v9; // rcx
  HRESULT v10; // ebx
  DWORD v11; // edx
  HRESULT v12; // edi
  HKEY v14; // rcx
  bool v15; // cc
  int v16; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-B8h] BYREF
  HKEY hkey; // [rsp+50h] [rbp-B0h] BYREF
  DWORD cchName; // [rsp+58h] [rbp-A8h] BYREF
  FILETIME FileTime1; // [rsp+60h] [rbp-A0h] BYREF
  _FILETIME ftLastWriteTime; // [rsp+68h] [rbp-98h] BYREF
  WCHAR Name[512]; // [rsp+70h] [rbp-90h] BYREF

  if ( !pszMailAddress )
  {
    if ( !pdwCount || pszShellExecuteCommand || cchShellExecuteCommand )
      return -2147024809;
    *pdwCount = 0;
    v9 = HKEY_CURRENT_USER;
    if ( hKeyUser )
      v9 = hKeyUser;
    v10 = RegOpenKeyExW(v9, L"Software\\Microsoft\\Windows\\CurrentVersion\\UnreadMail", 0, 8u, &hKey);
    if ( !v10 )
    {
      do
      {
        v11 = v10++;
        cchName = 512;
        v12 = RegEnumKeyExW(hKey, v11, Name, &cchName, 0LL, 0LL, 0LL, &ftLastWriteTime);
        if ( v12 )
          break;
        v12 = RegOpenKeyExW(hKey, Name, 0, 1u, &hkey);
        if ( v12 )
          break;
        v12 = sub_180236B34(hkey, &v16, &FileTime1, 0LL, 0);
        if ( !v12 && (!pFileTime || CompareFileTime(&FileTime1, pFileTime) >= 0) )
          *pdwCount += v16;
        RegCloseKey(hkey);
      }
      while ( !v12 );
      RegCloseKey(hKey);
      v10 = 0;
      if ( v12 != 259 )
        v10 = v12;
LABEL_24:
      v15 = v10 <= 0;
      if ( !v10 )
        return v10;
LABEL_27:
      if ( !v15 )
        return (unsigned __int16)v10 | 0x80070000;
      return v10;
    }
    goto LABEL_26;
  }
  v10 = sub_180093F10(
          (char *)Name,
          512LL,
          (const char *)L"%s\\%s",
          L"Software\\Microsoft\\Windows\\CurrentVersion\\UnreadMail",
          pszMailAddress);
  if ( v10 >= 0 )
  {
    v14 = HKEY_CURRENT_USER;
    if ( hKeyUser )
      v14 = hKeyUser;
    v10 = RegOpenKeyExW(v14, Name, 0, 1u, &hKey);
    if ( !v10 )
    {
      v10 = sub_180236B34(hKey, pdwCount, pFileTime, pszShellExecuteCommand, cchShellExecuteCommand);
      RegCloseKey(hKey);
      goto LABEL_24;
    }
LABEL_26:
    v15 = v10 <= 0;
    goto LABEL_27;
  }
  return v10;
}
