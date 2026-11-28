/*
 * XREFs of ?s_GetCachePath@CWallpaperRenderer@@SAJPEAGI@Z @ 0x180095C28
 * Callers:
 *     ?_EnsureDiskCacheDirectoryPathInitialized@CWallpaperRenderer@@AEAAJXZ @ 0x18006CB9C (-_EnsureDiskCacheDirectoryPathInitialized@CWallpaperRenderer@@AEAAJXZ.c)
 *     ?_GetTranscodedImagePath@CTranscodedImage@@KAJHPEAGI@Z @ 0x180095B40 (-_GetTranscodedImagePath@CTranscodedImage@@KAJHPEAGI@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18006C45C (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

__int64 __fastcall CWallpaperRenderer::s_GetCachePath(WCHAR *lpPathName)
{
  unsigned int Error; // ebx
  PWSTR ppszPath; // [rsp+20h] [rbp-18h] BYREF

  ppszPath = 0LL;
  Error = -2147467259;
  if ( SHGetKnownFolderPath(&FOLDERID_RoamingAppData, 0x8000u, 0LL, &ppszPath) >= 0 )
  {
    Error = PathCchCombine(lpPathName, 0x104uLL, ppszPath, L"Microsoft\\Windows\\Themes");
    if ( !CreateDirectoryW(lpPathName, 0LL) && GetLastError() != 183 )
      Error = ResultFromKnownLastError();
    CoTaskMemFree(ppszPath);
  }
  return Error;
}
