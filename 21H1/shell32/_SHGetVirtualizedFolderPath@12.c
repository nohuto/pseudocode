/*
 * XREFs of _SHGetVirtualizedFolderPath@12 @ 0x69CB9CDC
 * Callers:
 *     ?_OnCompatibilityFiles@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A9E2C0 (-_OnCompatibilityFiles@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     _SHDoFilesExistForVirtualizedFolder@4 @ 0x69CB9C32 (_SHDoFilesExistForVirtualizedFolder@4.c)
 *     _ParseWallpaperFilenameForAppcompat@12 @ 0x69CF62F4 (_ParseWallpaperFilenameForAppcompat@12.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall SHGetVirtualizedFolderPath(LPCWSTR pszPath, char *a2, int a3)
{
  int v5; // esi
  signed int LastError; // eax
  bool v7; // sf
  size_t v9; // [esp-8h] [ebp-220h]
  const WCHAR *v10; // [esp+0h] [ebp-218h]
  unsigned int v11; // [esp+0h] [ebp-218h]
  const unsigned __int16 *v12; // [esp+4h] [ebp-214h]
  WCHAR Dst[260]; // [esp+Ch] [ebp-20Ch] BYREF

  v5 = -2147024809;
  if ( pszPath && PathIsDirectoryW(pszPath) )
  {
    if ( ExpandEnvironmentStringsW(L"%LOCALAPPDATA%\\VirtualStore", Dst, 0x104u) )
    {
      HIDWORD(v9) = PathFindNextComponentW(pszPath);
      LODWORD(v9) = 260;
      v5 = PathCchAppend(Dst, v9, v10);
      if ( v5 >= 0 )
        return StringCchCopyW(260, a2, Dst, v11, v12);
    }
    else
    {
      LastError = GetLastError();
      v5 = LastError;
      v7 = LastError < 0;
      if ( LastError > 0 )
      {
        v5 = (unsigned __int16)LastError | 0x80070000;
        v7 = 1;
      }
      if ( !v7 )
        return -2147467259;
    }
  }
  return v5;
}
