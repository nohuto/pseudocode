/*
 * XREFs of _SHGetUnreadMailCountW@24 @ 0x69A66C70
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ReadSingleUnreadMailCount@@YGJPAUHKEY__@@PAKPAU_FILETIME@@PAGH@Z @ 0x69A5FD70 (-ReadSingleUnreadMailCount@@YGJPAUHKEY__@@PAKPAU_FILETIME@@PAGH@Z.c)
 */

HRESULT __stdcall SHGetUnreadMailCountW(
        HKEY hKeyUser,
        LPCWSTR pszMailAddress,
        DWORD *pdwCount,
        FILETIME *pFileTime,
        LPWSTR pszShellExecuteCommand,
        int cchShellExecuteCommand)
{
  int v6; // edi
  HRESULT v7; // esi
  LSTATUS v8; // eax
  bool v9; // cc
  unsigned int *v10; // ecx
  LSTATUS v11; // edi
  int v12; // esi
  LSTATUS SingleUnreadMailCount; // edi
  bool v15; // cc
  unsigned __int16 *v16; // [esp+0h] [ebp-438h]
  int v17; // [esp+4h] [ebp-434h]
  int v18; // [esp+Ch] [ebp-42Ch] BYREF
  FILETIME *lpFileTime2; // [esp+10h] [ebp-428h]
  unsigned int *v20; // [esp+14h] [ebp-424h]
  HKEY hKey; // [esp+18h] [ebp-420h] BYREF
  HKEY phkResult; // [esp+1Ch] [ebp-41Ch] BYREF
  _FILETIME ftLastWriteTime; // [esp+20h] [ebp-418h] BYREF
  FILETIME FileTime1; // [esp+28h] [ebp-410h] BYREF
  DWORD cchName; // [esp+30h] [ebp-408h] BYREF
  WCHAR Name[512]; // [esp+34h] [ebp-404h] BYREF

  lpFileTime2 = pFileTime;
  v20 = (unsigned int *)pszShellExecuteCommand;
  v6 = (int)hKeyUser;
  if ( pszMailAddress )
  {
    v7 = StringCchPrintfW(
           (va_list)hKeyUser,
           Name,
           512,
           L"%s\\%s",
           L"Software\\Microsoft\\Windows\\CurrentVersion\\UnreadMail",
           pszMailAddress);
    if ( v7 < 0 )
      return v7;
    if ( !hKeyUser )
      v6 = -2147483647;
    v7 = 0;
    SingleUnreadMailCount = RegOpenKeyExW((HKEY)v6, Name, 0, 1u, &phkResult);
    v15 = SingleUnreadMailCount <= 0;
    if ( !SingleUnreadMailCount )
    {
      SingleUnreadMailCount = ReadSingleUnreadMailCount(
                                pdwCount,
                                phkResult,
                                (HKEY)lpFileTime2,
                                v20,
                                (struct _FILETIME *)cchShellExecuteCommand,
                                v16,
                                v17);
      RegCloseKey(phkResult);
      v15 = SingleUnreadMailCount <= 0;
      if ( !SingleUnreadMailCount )
        return v7;
    }
    if ( v15 )
      return SingleUnreadMailCount;
    v12 = (unsigned __int16)SingleUnreadMailCount;
    return v12 | 0x80070000;
  }
  if ( !pdwCount || pszShellExecuteCommand || cchShellExecuteCommand )
    return -2147024809;
  v7 = 0;
  *pdwCount = 0;
  if ( !hKeyUser )
    v6 = -2147483647;
  v8 = RegOpenKeyExW((HKEY)v6, L"Software\\Microsoft\\Windows\\CurrentVersion\\UnreadMail", 0, 8u, &phkResult);
  v9 = v8 <= 0;
  if ( !v8 )
  {
    v10 = 0;
    do
    {
      cchName = 512;
      v20 = (unsigned int *)((char *)v10 + 1);
      v11 = RegEnumKeyExW(phkResult, (DWORD)v10, Name, &cchName, 0, 0, 0, &ftLastWriteTime);
      if ( v11 )
        break;
      v11 = RegOpenKeyExW(phkResult, Name, 0, 1u, &hKey);
      if ( v11 )
        break;
      v11 = ReadSingleUnreadMailCount(&v18, hKey, (HKEY)&FileTime1, 0, 0, v16, v17);
      if ( !v11 && (!lpFileTime2 || CompareFileTime(&FileTime1, lpFileTime2) >= 0) )
        *pdwCount += v18;
      RegCloseKey(hKey);
      v10 = v20;
    }
    while ( !v11 );
    RegCloseKey(phkResult);
    v8 = v11 != 259 ? v11 : 0;
    if ( !v8 )
      return v7;
    v9 = v8 < 0;
  }
  if ( !v9 )
  {
    v12 = (unsigned __int16)v8;
    return v12 | 0x80070000;
  }
  return v8;
}
