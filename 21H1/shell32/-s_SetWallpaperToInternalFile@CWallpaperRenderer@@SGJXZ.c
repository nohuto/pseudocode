/*
 * XREFs of ?s_SetWallpaperToInternalFile@CWallpaperRenderer@@SGJXZ @ 0x69C8F8C8
 * Callers:
 *     ?_SetSlideshow@CDesktopWallpaper@@AAEJPAVCFileSource@@@Z @ 0x69C89FCC (-_SetSlideshow@CDesktopWallpaper@@AAEJPAVCFileSource@@@Z.c)
 *     ?DisplayImage@CWallpaperRenderer@@QAEJJ@Z @ 0x69C8B795 (-DisplayImage@CWallpaperRenderer@@QAEJJ@Z.c)
 *     ?UpdateImage@CWallpaperRenderer@@QAEJHPBG@Z @ 0x69C8CDA4 (-UpdateImage@CWallpaperRenderer@@QAEJHPBG@Z.c)
 * Callees:
 *     ?s_GetTranscodedImagePath@CTranscodedImage@@SGPAGXZ @ 0x69909C08 (-s_GetTranscodedImagePath@CTranscodedImage@@SGPAGXZ.c)
 *     ?s_SetWallpaperHelper@CWallpaperRenderer@@SGJPBGK@Z @ 0x69909D0E (-s_SetWallpaperHelper@CWallpaperRenderer@@SGJPBGK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CWallpaperRenderer::s_SetWallpaperToInternalFile()
{
  unsigned __int16 *TranscodedImagePath; // eax
  signed int v1; // edi
  const WCHAR *v2; // eax
  HANDLE FileW; // esi
  _FILETIME SystemTimeAsFileTime; // [esp+4h] [ebp-Ch] BYREF

  TranscodedImagePath = CTranscodedImage::s_GetTranscodedImagePath();
  v1 = CWallpaperRenderer::s_SetWallpaperHelper(TranscodedImagePath, 1u);
  if ( v1 >= 0 )
  {
    v2 = CTranscodedImage::s_GetTranscodedImagePath();
    FileW = CreateFileW(v2, 0x100u, 3u, 0, 3u, 0x80u, 0);
    if ( FileW != (HANDLE)-1 )
    {
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      SetFileTime(FileW, 0, 0, &SystemTimeAsFileTime);
      CloseHandle(FileW);
    }
  }
  return v1;
}
