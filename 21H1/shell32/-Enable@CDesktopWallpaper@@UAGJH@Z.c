/*
 * XREFs of ?Enable@CDesktopWallpaper@@UAGJH@Z @ 0x69C883F0
 * Callers:
 *     <none>
 * Callees:
 *     ?s_GetTranscodedImagePath@CTranscodedImage@@SGPAGXZ @ 0x69909C08 (-s_GetTranscodedImagePath@CTranscodedImage@@SGPAGXZ.c)
 *     ?s_SetWallpaperHelper@CWallpaperRenderer@@SGJPBGK@Z @ 0x69909D0E (-s_SetWallpaperHelper@CWallpaperRenderer@@SGJPBGK@Z.c)
 *     ?s_GetWallpaperHelper@CWallpaperRenderer@@SGJPAGI@Z @ 0x69909D2A (-s_GetWallpaperHelper@CWallpaperRenderer@@SGJPAGI@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __stdcall CDesktopWallpaper::Enable(CDesktopWallpaper *this, int a2)
{
  int v2; // esi
  const WCHAR *TranscodedImagePath; // eax
  unsigned __int16 *v4; // eax
  size_t v6; // [esp-4h] [ebp-41Ch]
  unsigned int v7; // [esp+0h] [ebp-418h]
  const unsigned __int16 *v8; // [esp+4h] [ebp-414h] BYREF
  char v9[520]; // [esp+20Ch] [ebp-20Ch] BYREF

  v2 = -2147467259;
  if ( (CWallpaperRenderer::s_GetWallpaperHelper(&v8) & 0x80000000) == 0 )
  {
    if ( ((_WORD)v8 != 0) == (a2 != 0) )
    {
      return 1;
    }
    else
    {
      LODWORD(v6) = 520;
      memset(v9, 0, v6);
      if ( !a2 )
        return CWallpaperRenderer::s_SetWallpaperHelper(v9, 3u);
      TranscodedImagePath = CTranscodedImage::s_GetTranscodedImagePath();
      if ( PathFileExistsW(TranscodedImagePath) )
      {
        v4 = CTranscodedImage::s_GetTranscodedImagePath();
        v2 = StringCchCopyW(260, v9, v4, v7, v8);
      }
      else
      {
        v2 = -2147024894;
      }
      if ( v2 >= 0 )
        return CWallpaperRenderer::s_SetWallpaperHelper(v9, 3u);
    }
  }
  return v2;
}
