/*
 * XREFs of ?_EnsureDiskCacheDirectoryPathInitialized@CWallpaperRenderer@@AAEJXZ @ 0x6991843C
 * Callers:
 *     ?_SaveBitmapToDiskCache@CWallpaperRenderer@@AAEXPAPAUHBITMAP__@@@Z @ 0x69919779 (-_SaveBitmapToDiskCache@CWallpaperRenderer@@AAEXPAPAUHBITMAP__@@@Z.c)
 *     ?_LoadBitmapFromDiskCache@CWallpaperRenderer@@AAEJHHW4DESKTOP_WALLPAPER_POSITION@@PAPAUHBITMAP__@@@Z @ 0x6992FD9A (-_LoadBitmapFromDiskCache@CWallpaperRenderer@@AAEJHHW4DESKTOP_WALLPAPER_POSITION@@PAPAUHBITMAP__.c)
 *     ?_DeleteDiskCache@CWallpaperRenderer@@AAEXXZ @ 0x69C8E4C1 (-_DeleteDiskCache@CWallpaperRenderer@@AAEXXZ.c)
 * Callees:
 *     ?s_GetCachePath@CWallpaperRenderer@@SGJPAGI@Z @ 0x6992F4B9 (-s_GetCachePath@CWallpaperRenderer@@SGJPAGI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __usercall CWallpaperRenderer::_EnsureDiskCacheDirectoryPathInitialized@<eax>(
        CWallpaperRenderer *this@<ecx>,
        unsigned __int16 *a2@<edi>)
{
  HRESULT result; // eax
  WCHAR *v3; // esi
  size_t v4; // [esp-Ch] [ebp-21Ch]
  size_t v5; // [esp-Ch] [ebp-21Ch]
  const WCHAR *v6; // [esp-4h] [ebp-214h]
  const WCHAR *v7; // [esp-4h] [ebp-214h]
  unsigned int v8; // [esp+0h] [ebp-210h]
  WCHAR pszPath[260]; // [esp+4h] [ebp-20Ch] BYREF

  result = 0;
  v3 = (WCHAR *)((char *)this + 244);
  if ( !*((_WORD *)this + 122) )
  {
    result = CWallpaperRenderer::s_GetCachePath(a2, v8);
    if ( result < 0
      || (HIDWORD(v4) = L"CachedFiles", LODWORD(v4) = 260, result = PathCchAppend(pszPath, v4, v6), result < 0)
      || (HIDWORD(v5) = pszPath, LODWORD(v5) = 260, result = PathCchCanonicalize(v3, v5, v7), result < 0) )
    {
      *v3 = 0;
    }
  }
  return result;
}
