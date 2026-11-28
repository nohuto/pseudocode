/*
 * XREFs of PathIsShortcutToProgram @ 0x18025BEBC
 * Callers:
 *     ?_DropThreadInit@CBitBucket@@CAKPEAUBBTHREADDATA@@@Z @ 0x180343848 (-_DropThreadInit@CBitBucket@@CAKPEAUBBTHREADDATA@@@Z.c)
 * Callees:
 *     PathComparePaths @ 0x18003BF90 (PathComparePaths.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     GetPathFromLinkFile @ 0x18023AF00 (GetPathFromLinkFile.c)
 *     PathIsShortcut @ 0x18023C480 (PathIsShortcut.c)
 */

__int64 __fastcall PathIsShortcutToProgram(const struct _GUID *a1)
{
  unsigned int v2; // ebx
  __int64 v3; // r8
  const struct _GUID *v4; // r9
  int PathFromLinkFile; // eax
  const WCHAR *ExtensionW; // rsi
  const WCHAR *v7; // rdi
  __int64 v8; // rcx
  int v9; // esi
  LPWSTR FileNameW; // rax
  DWORD v11; // r14d
  DWORD v12; // edx
  const WCHAR *v13; // r15
  HKEY hKey; // [rsp+48h] [rbp-C0h] BYREF
  DWORD cbData; // [rsp+50h] [rbp-B8h] BYREF
  DWORD cchValueName; // [rsp+54h] [rbp-B4h] BYREF
  DWORD Type[4]; // [rsp+58h] [rbp-B0h] BYREF
  WCHAR pszPath[264]; // [rsp+68h] [rbp-A0h] BYREF
  WCHAR ValueName[264]; // [rsp+278h] [rbp+170h] BYREF
  WCHAR psz2[264]; // [rsp+488h] [rbp+380h] BYREF

  v2 = 0;
  if ( (unsigned int)PathIsShortcut((LPCWSTR)a1, 0xFFFFFFFF) )
  {
    PathFromLinkFile = GetPathFromLinkFile(a1, (char *)pszPath, v3, v4);
    if ( PathFromLinkFile )
    {
      if ( PathFromLinkFile == 1 )
        return pszPath[0] != 0;
    }
    else
    {
      ExtensionW = PathFindExtensionW(pszPath);
      v7 = L".cmd";
      while ( lstrcmpiW(ExtensionW, v7) )
      {
        v8 = -1LL;
        do
          ++v8;
        while ( v7[v8] );
        v7 += v8 + 1;
        if ( !*v7 )
          return v2;
      }
      hKey = 0LL;
      v9 = 0;
      if ( RegOpenKeyExW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\App Management\\System Programs",
             0,
             1u,
             &hKey) )
      {
        goto LABEL_19;
      }
      cbData = 520;
      cchValueName = 260;
      FileNameW = PathFindFileNameW(pszPath);
      v11 = 0;
      v12 = 0;
      v13 = FileNameW;
      while ( !RegEnumValueW(hKey, v12, ValueName, &cchValueName, 0LL, Type, (LPBYTE)psz2, &cbData) )
      {
        if ( Type[0] == 1 && !StrCmpIW(v13, psz2) )
        {
          v9 = 1;
          break;
        }
        ++v11;
        cbData = 520;
        v12 = v11;
        cchValueName = 260;
      }
      RegCloseKey(hKey);
      if ( !v9 )
      {
LABEL_19:
        if ( SHGetSpecialFolderPathW(0LL, ValueName, 38, 0) && (PathComparePaths(ValueName, pszPath) & 0xA) != 0 )
          return 1;
      }
    }
  }
  return v2;
}
