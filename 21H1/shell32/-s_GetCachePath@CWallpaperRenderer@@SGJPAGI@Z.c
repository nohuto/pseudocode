/*
 * XREFs of ?s_GetCachePath@CWallpaperRenderer@@SGJPAGI@Z @ 0x6992F4B9
 * Callers:
 *     ?_EnsureDiskCacheDirectoryPathInitialized@CWallpaperRenderer@@AAEJXZ @ 0x6991843C (-_EnsureDiskCacheDirectoryPathInitialized@CWallpaperRenderer@@AAEJXZ.c)
 *     ?_GetTranscodedImagePath@CTranscodedImage@@KGJHPAGI@Z @ 0x6992EA12 (-_GetTranscodedImagePath@CTranscodedImage@@KGJHPAGI@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

unsigned __int32 __thiscall CWallpaperRenderer::s_GetCachePath(WCHAR *this)
{
  unsigned __int32 v2; // esi
  signed int LastError; // eax
  bool v5; // sf
  size_t v6; // [esp-Ch] [ebp-1Ch]
  const WCHAR *v7; // [esp+0h] [ebp-10h]
  PWSTR ppszPath; // [esp+8h] [ebp-8h] BYREF

  ppszPath = 0;
  v2 = -2147467259;
  if ( SHGetKnownFolderPath(&FOLDERID_RoamingAppData, 0x8000u, 0, &ppszPath) >= 0 )
  {
    HIDWORD(v6) = ppszPath;
    LODWORD(v6) = 260;
    v2 = PathCchCombine(this, v6, L"Microsoft\\Windows\\Themes", v7);
    if ( !CreateDirectoryW(this, 0) && GetLastError() != 183 )
    {
      LastError = GetLastError();
      v2 = LastError;
      v5 = LastError < 0;
      if ( LastError > 0 )
      {
        v2 = (unsigned __int16)LastError | 0x80070000;
        v5 = 1;
      }
      if ( !v5 )
        v2 = -2147467259;
    }
    CoTaskMemFree(ppszPath);
  }
  return v2;
}
