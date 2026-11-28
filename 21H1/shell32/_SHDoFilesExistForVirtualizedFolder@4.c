/*
 * XREFs of _SHDoFilesExistForVirtualizedFolder@4 @ 0x69CB9C32
 * Callers:
 *     ?_CanShowCompatibilityFiles@@YGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z @ 0x69A9C3F0 (-_CanShowCompatibilityFiles@@YGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?PathContainsFiles@@YGHPBG@Z @ 0x69CB9B86 (-PathContainsFiles@@YGHPBG@Z.c)
 *     _SHGetVirtualizedFolderPath@12 @ 0x69CB9CDC (_SHGetVirtualizedFolderPath@12.c)
 */

BOOL __thiscall SHDoFilesExistForVirtualizedFolder(LPCWSTR pszPath)
{
  int v2; // esi
  int v3; // ecx
  size_t v5; // [esp-4h] [ebp-420h]
  WCHAR pszPatha[260]; // [esp+8h] [ebp-414h] BYREF
  WCHAR Buffer[260]; // [esp+210h] [ebp-20Ch] BYREF

  v2 = 0;
  if ( pszPath )
  {
    LODWORD(v5) = 520;
    memset(Buffer, 0, v5);
    if ( GetSystemDirectoryW(Buffer, 0x104u) )
    {
      if ( PathIsSameRootW(Buffer, pszPath)
        && PathIsDirectoryW(pszPath)
        && SHGetVirtualizedFolderPath(pszPath, v3) >= 0
        && PathIsDirectoryW(pszPatha) )
      {
        return PathContainsFiles(pszPatha) != 0;
      }
    }
  }
  return v2;
}
