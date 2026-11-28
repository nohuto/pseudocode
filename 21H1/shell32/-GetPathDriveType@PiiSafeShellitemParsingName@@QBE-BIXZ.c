/*
 * XREFs of ?GetPathDriveType@PiiSafeShellitemParsingName@@QBE?BIXZ @ 0x69BF4FA4
 * Callers:
 *     ?NavPaneResult_@FileExplorerTelemetry@@QBEXW4FavoritesState@1@W4ShowAllFoldersState@1@W4ShowLibrariesState@1@W4ExpandToOpenFolderState@1@_NJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69BF5410 (-NavPaneResult_@FileExplorerTelemetry@@QBEXW4FavoritesState@1@W4ShowAllFoldersState@1@W4ShowLibr.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

UINT __thiscall PiiSafeShellitemParsingName::GetPathDriveType(unsigned __int16 **this)
{
  int v1; // esi
  unsigned __int16 *v3; // [esp-4h] [ebp-214h]
  unsigned int v4; // [esp+0h] [ebp-210h]
  WCHAR pszPath[260]; // [esp+4h] [ebp-20Ch] BYREF

  v3 = *this;
  pszPath[0] = 0;
  v1 = 0;
  if ( StringCchCopyW(260, (char *)pszPath, v3, v4, *(const unsigned __int16 **)pszPath) >= 0
    && PathStripToRootW(pszPath) )
  {
    return GetDriveTypeW(pszPath);
  }
  return v1;
}
