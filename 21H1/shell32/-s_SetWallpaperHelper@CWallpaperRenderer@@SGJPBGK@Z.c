/*
 * XREFs of ?s_SetWallpaperHelper@CWallpaperRenderer@@SGJPBGK@Z @ 0x69909D0E
 * Callers:
 *     ?_LoadWallpaper@CDesktopBrowser@@IAEXXZ @ 0x69909C7B (-_LoadWallpaper@CDesktopBrowser@@IAEXXZ.c)
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IAEJIJ@Z @ 0x69C66610 (-_OnWallpaperUpdate@CDesktopBrowser@@IAEJIJ@Z.c)
 *     ?_ApplyWallpaper@CActiveDesktop@@AAEJPBGK0@Z @ 0x69C75736 (-_ApplyWallpaper@CActiveDesktop@@AAEJPBGK0@Z.c)
 *     ?Enable@CDesktopWallpaper@@UAGJH@Z @ 0x69C883F0 (-Enable@CDesktopWallpaper@@UAGJH@Z.c)
 *     ?_SetWallpaper@CDesktopWallpaper@@AAEJPBG0@Z @ 0x69C8A108 (-_SetWallpaper@CDesktopWallpaper@@AAEJPBG0@Z.c)
 *     ?s_SetWallpaperToInternalFile@CWallpaperRenderer@@SGJXZ @ 0x69C8F8C8 (-s_SetWallpaperToInternalFile@CWallpaperRenderer@@SGJXZ.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall CWallpaperRenderer::s_SetWallpaperHelper(void *a1, UINT a2)
{
  unsigned int v2; // esi
  signed int LastError; // eax
  bool v5; // sf

  v2 = 0;
  if ( !SystemParametersInfoW(0x14u, 0, a1, a2) )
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
      return -2147467259;
  }
  return v2;
}
