/*
 * XREFs of ?GetPosition@CDesktopWallpaper@@UAGJPAW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x69C887E0
 * Callers:
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IAEJIJ@Z @ 0x69C66610 (-_OnWallpaperUpdate@CDesktopBrowser@@IAEJIJ@Z.c)
 *     ?GetWallpaper@CDesktopWallpaper@@UAGJPBGPAPAG@Z @ 0x69C88AF0 (-GetWallpaper@CDesktopWallpaper@@UAGJPBGPAPAG@Z.c)
 *     ?SetWallpaperNoGP@CDesktopWallpaper@@UAGJPBG0@Z @ 0x69C89590 (-SetWallpaperNoGP@CDesktopWallpaper@@UAGJPBG0@Z.c)
 *     ?_WriteOptions@CDesktopWallpaper@@AAEJPAUIStream@@@Z @ 0x69C8A750 (-_WriteOptions@CDesktopWallpaper@@AAEJPAUIStream@@@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CDesktopWallpaper::GetPosition(CDesktopWallpaper *this, enum DESKTOP_WALLPAPER_POSITION *a2)
{
  int result; // eax
  int v3; // eax

  result = -2147467261;
  if ( a2 )
  {
    v3 = *((_DWORD *)this + 194);
    if ( v3 && (*(_BYTE *)v3 & 4) != 0 )
      *(_DWORD *)a2 = *(_DWORD *)(v3 + 20);
    else
      *(_DWORD *)a2 = *((_DWORD *)this + 5);
    return 0;
  }
  return result;
}
