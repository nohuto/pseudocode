/*
 * XREFs of ?GetImageOrientation@CMultimonWallpaperState@@QBE?AW4IMAGE_ORIENTATION@@ABUtagSIZE@@_N@Z @ 0x69C8C0DF
 * Callers:
 *     ?DisplayImage@CWallpaperRenderer@@QAEJJ@Z @ 0x69C8B795 (-DisplayImage@CWallpaperRenderer@@QAEJJ@Z.c)
 *     ?SetWallpaperPosition@CWallpaperRenderer@@QAE_NW4DESKTOP_WALLPAPER_POSITION@@_NPA_N@Z @ 0x69C8CC4F (-SetWallpaperPosition@CWallpaperRenderer@@QAE_NW4DESKTOP_WALLPAPER_POSITION@@_NPA_N@Z.c)
 *     ?UpdateNextMonitor@CMultimonWallpaperState@@QAEJPBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@W4DESKTOP_WALLPAPER_POSITION@@_N@Z @ 0x69C8CED2 (-UpdateNextMonitor@CMultimonWallpaperState@@QAEJPBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@W4DESKTOP_WA.c)
 *     ?_GetWallpaperBitmap@CWallpaperRenderer@@ABE_NPAUHDC__@@PBUtagRECT@@PAW4DESKTOP_WALLPAPER_POSITION@@PAPAUHBITMAP__@@@Z @ 0x69C8EBCD (-_GetWallpaperBitmap@CWallpaperRenderer@@ABE_NPAUHDC__@@PBUtagRECT@@PAW4DESKTOP_WALLPAPER_POSITI.c)
 * Callees:
 *     ?AutospanSupported@CMultimonWallpaperState@@QBE_N_N@Z @ 0x69C8B1A0 (-AutospanSupported@CMultimonWallpaperState@@QBE_N_N@Z.c)
 */

int __thiscall CMultimonWallpaperState::GetImageOrientation(int this, int *a2, bool a3)
{
  int v4; // esi
  double v5; // st7
  double v6; // st6
  int v8; // [esp+8h] [ebp-8h]

  v4 = 0;
  if ( *a2 )
  {
    v8 = a2[1];
    if ( v8 )
    {
      v5 = (double)*a2;
      v6 = (double)v8;
      if ( v6 <= v5 )
      {
        v4 = 2;
        if ( v5 / v6 > *(double *)(this + 296)
          && CMultimonWallpaperState::AutospanSupported((CMultimonWallpaperState *)this, 2, a3)
          && *(int *)(this + 304) >= 2 )
        {
          return 3;
        }
      }
      else
      {
        return 1;
      }
    }
  }
  return v4;
}
