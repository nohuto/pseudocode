/*
 * XREFs of ?IsSameFile@CMemoryCachedImage@@SG_NPBG0@Z @ 0x69914C0F
 * Callers:
 *     ?_HandleSlideshowEnableDisable@CDesktopBrowser@@IAEXXZ @ 0x69906D2B (-_HandleSlideshowEnableDisable@CDesktopBrowser@@IAEXXZ.c)
 *     ?InitializeImages@CWallpaperRenderer@@QAEX_N@Z @ 0x69909B1D (-InitializeImages@CWallpaperRenderer@@QAEX_N@Z.c)
 *     ?Init@CTranscodedImage@@UAEJPBG_N11@Z @ 0x69914820 (-Init@CTranscodedImage@@UAEJPBG_N11@Z.c)
 *     ?_ValidateImageFile@CMemoryCachedImage@@IAEJPBG@Z @ 0x69914C24 (-_ValidateImageFile@CMemoryCachedImage@@IAEJPBG@Z.c)
 *     ?GetSlideshow@CDesktopWallpaper@@UAGJPAPAUIShellItemArray@@@Z @ 0x69C88890 (-GetSlideshow@CDesktopWallpaper@@UAGJPAPAUIShellItemArray@@@Z.c)
 *     ?ConsiderEntry@CMultimonWallpaperEntry@CMultimonWallpaperState@@QBE_NW4GET_NEXT_MONITOR_MODE@2@PBGH_N@Z @ 0x69C8B295 (-ConsiderEntry@CMultimonWallpaperEntry@CMultimonWallpaperState@@QBE_NW4GET_NEXT_MONITOR_MODE@2@P.c)
 *     ?DisplayImage@CWallpaperRenderer@@QAEJJ@Z @ 0x69C8B795 (-DisplayImage@CWallpaperRenderer@@QAEJJ@Z.c)
 *     ?ExpireImages@CWallpaperRenderer@@QAEJJ@Z @ 0x69C8BAF6 (-ExpireImages@CWallpaperRenderer@@QAEJJ@Z.c)
 *     ?GetCurrentImages@CWallpaperRenderer@@QAEJJ@Z @ 0x69C8BD39 (-GetCurrentImages@CWallpaperRenderer@@QAEJJ@Z.c)
 *     ?_IsTranscodedWallpaperLoaded@CTranscodedImage@@IBE_NXZ @ 0x69C8EF50 (-_IsTranscodedWallpaperLoaded@CTranscodedImage@@IBE_NXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall CMemoryCachedImage::IsSameFile(const WCHAR *a1, const WCHAR *a2)
{
  return CompareStringOrdinal(a1, -1, a2, -1, 1) == 2;
}
