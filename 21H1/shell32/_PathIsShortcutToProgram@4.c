/*
 * XREFs of _PathIsShortcutToProgram@4 @ 0x69A7D8FF
 * Callers:
 *     ?_DropThreadInit@CBitBucket@@CGKPAUBBTHREADDATA@@@Z @ 0x69AF493D (-_DropThreadInit@CBitBucket@@CGKPAUBBTHREADDATA@@@Z.c)
 * Callees:
 *     _PathIsEqualOrSubFolder@8 @ 0x698DECB0 (_PathIsEqualOrSubFolder@8.c)
 *     ?OnExtList@@YGHPBG0@Z @ 0x699044F5 (-OnExtList@@YGHPBG0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _GetPathFromLinkFile@12 @ 0x69A64CA5 (_GetPathFromLinkFile@12.c)
 *     _PathIsShortcut@8 @ 0x69A6609A (_PathIsShortcut@8.c)
 */

int __thiscall PathIsShortcutToProgram(unsigned __int16 *this)
{
  int v2; // esi
  int v3; // ecx
  HRESULT PathFromLinkFile; // eax
  const WCHAR *ExtensionW; // eax
  int v6; // edi
  int v7; // ebx
  LSTATUS i; // eax
  bool v9; // zf
  const WCHAR *psz1; // [esp+Ch] [ebp-634h]
  HKEY phkResult; // [esp+10h] [ebp-630h] BYREF
  DWORD Type; // [esp+14h] [ebp-62Ch] BYREF
  DWORD cchValueName; // [esp+18h] [ebp-628h] BYREF
  DWORD cbData; // [esp+1Ch] [ebp-624h] BYREF
  WCHAR psz2[260]; // [esp+20h] [ebp-620h] BYREF
  WCHAR ValueName[260]; // [esp+228h] [ebp-418h] BYREF
  WCHAR pszPath[262]; // [esp+430h] [ebp-210h] BYREF

  v2 = 0;
  if ( !PathIsShortcut(this, -1) )
    return v2;
  PathFromLinkFile = GetPathFromLinkFile((const struct _GUID *)this, (char *)pszPath, 0, v3);
  if ( PathFromLinkFile )
  {
    if ( PathFromLinkFile != 1 )
      return v2;
    v9 = pszPath[0] == 0;
    goto LABEL_17;
  }
  ExtensionW = PathFindExtensionW(pszPath);
  if ( OnExtList(L".cmd", ExtensionW) )
  {
    phkResult = 0;
    v6 = 0;
    if ( RegOpenKeyExW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\App Management\\System Programs",
           0,
           1u,
           &phkResult) )
    {
      goto LABEL_22;
    }
    cbData = 520;
    cchValueName = 260;
    psz1 = PathFindFileNameW(pszPath);
    v7 = 0;
    for ( i = RegEnumValueW(phkResult, 0, ValueName, &cchValueName, 0, &Type, (LPBYTE)psz2, &cbData);
          !i;
          i = RegEnumValueW(phkResult, ++v7, ValueName, &cchValueName, 0, &Type, (LPBYTE)psz2, &cbData) )
    {
      if ( Type == 1 && !StrCmpIW(psz1, psz2) )
      {
        v6 = 1;
        break;
      }
      cbData = 520;
      cchValueName = 260;
    }
    RegCloseKey(phkResult);
    if ( !v6 )
    {
LABEL_22:
      if ( SHGetSpecialFolderPathW(0, ValueName, 38, 0) )
      {
        v9 = !PathIsEqualOrSubFolder(ValueName, pszPath);
LABEL_17:
        if ( !v9 )
          return 1;
      }
    }
  }
  return v2;
}
