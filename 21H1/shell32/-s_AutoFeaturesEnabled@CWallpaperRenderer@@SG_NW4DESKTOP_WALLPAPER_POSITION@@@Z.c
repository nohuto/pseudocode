/*
 * XREFs of ?s_AutoFeaturesEnabled@CWallpaperRenderer@@SG_NW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x69C8F44B
 * Callers:
 *     ?DisplayImage@CWallpaperRenderer@@QAEJJ@Z @ 0x69C8B795 (-DisplayImage@CWallpaperRenderer@@QAEJJ@Z.c)
 *     ?GetCurrentImages@CWallpaperRenderer@@QAEJJ@Z @ 0x69C8BD39 (-GetCurrentImages@CWallpaperRenderer@@QAEJJ@Z.c)
 *     ?UpdateNextMonitor@CMultimonWallpaperState@@QAEJPBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@W4DESKTOP_WALLPAPER_POSITION@@_N@Z @ 0x69C8CED2 (-UpdateNextMonitor@CMultimonWallpaperState@@QAEJPBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@W4DESKTOP_WA.c)
 *     ?_GetCurrentColorizationImages@CWallpaperRenderer@@AAEJPAPAPAVCMemoryCachedImage@@PAI@Z @ 0x69C8E7CC (-_GetCurrentColorizationImages@CWallpaperRenderer@@AAEJPAPAPAVCMemoryCachedImage@@PAI@Z.c)
 *     ?_GetWallpaperBitmap@CWallpaperRenderer@@ABE_NPAUHDC__@@PBUtagRECT@@PAW4DESKTOP_WALLPAPER_POSITION@@PAPAUHBITMAP__@@@Z @ 0x69C8EBCD (-_GetWallpaperBitmap@CWallpaperRenderer@@ABE_NPAUHDC__@@PBUtagRECT@@PAW4DESKTOP_WALLPAPER_POSITI.c)
 * Callees:
 *     <none>
 */

bool __thiscall CWallpaperRenderer::s_AutoFeaturesEnabled(void *this)
{
  return this == (void *)4 || this == (void *)3;
}
