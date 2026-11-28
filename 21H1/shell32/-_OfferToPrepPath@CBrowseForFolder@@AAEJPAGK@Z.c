/*
 * XREFs of ?_OfferToPrepPath@CBrowseForFolder@@AAEJPAGK@Z @ 0x69ABD5BF
 * Callers:
 *     ?_ProcessEditChangeOnOK@CBrowseForFolder@@AAEJH@Z @ 0x69ABE5AC (-_ProcessEditChangeOnOK@CBrowseForFolder@@AAEJH@Z.c)
 * Callees:
 *     _SHParseDisplayName@20 @ 0x69913D90 (_SHParseDisplayName@20.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __chkstk @ 0x699A8360 (__chkstk.c)
 */

HRESULT __thiscall CBrowseForFolder::_OfferToPrepPath(HWND *this, char *pszPath, unsigned int a3)
{
  HRESULT v4; // esi
  int v5; // eax
  unsigned int v7; // [esp+0h] [ebp-105Ch]
  const unsigned __int16 *v8; // [esp+4h] [ebp-1058h]
  LPITEMIDLIST ppidl; // [esp+Ch] [ebp-1050h] BYREF
  WCHAR String[2084]; // [esp+10h] [ebp-104Ch] BYREF

  GetDlgItemTextW(this[10], 14148, String, 2084);
  if ( !SHExpandEnvironmentStringsW(String, pszPath, 2084)
    || !PathIsUNCW((LPCWSTR)pszPath) && PathGetDriveNumberW((LPCWSTR)pszPath) == -1 )
  {
    return StringCchCopyW(2084, pszPath, String, v7, v8);
  }
  if ( ((_DWORD)this[11][5] & 0x2000) != 0
    && PathIsUNCServerShareW((LPCWSTR)pszPath)
    && (v4 = SHParseDisplayName((PCWSTR)pszPath, 0, &ppidl, 0, 0), v4 >= 0) )
  {
    CoTaskMemFree(ppidl);
  }
  else
  {
    v5 = STORAGE_SHPathPrepareForWriteW(this[10], 0, (LPCWSTR)pszPath, 0x10u);
    v4 = v5;
    if ( v5 < 0 && v5 != -2147023673 && v5 != -2144927744 )
      return 0;
  }
  return v4;
}
