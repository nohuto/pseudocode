/*
 * XREFs of ?GetPath@CTranscodedImage@@UBEJPAGI@Z @ 0x69C8C4D0
 * Callers:
 *     ?OnDisplayChanged@CWallpaperRenderer@@QAEXXZ @ 0x69962476 (-OnDisplayChanged@CWallpaperRenderer@@QAEXXZ.c)
 *     ?ConsiderEntry@CMultimonWallpaperEntry@CMultimonWallpaperState@@QBE_NW4GET_NEXT_MONITOR_MODE@2@PBGH_N@Z @ 0x69C8B295 (-ConsiderEntry@CMultimonWallpaperEntry@CMultimonWallpaperState@@QBE_NW4GET_NEXT_MONITOR_MODE@2@P.c)
 *     ?ExpireImages@CWallpaperRenderer@@QAEJJ@Z @ 0x69C8BAF6 (-ExpireImages@CWallpaperRenderer@@QAEJJ@Z.c)
 *     ?GetCurrentImages@CWallpaperRenderer@@QAEJJ@Z @ 0x69C8BD39 (-GetCurrentImages@CWallpaperRenderer@@QAEJJ@Z.c)
 *     ?GetImageAt@CWallpaperRenderer@@QAEJHPAGI@Z @ 0x69C8BEE8 (-GetImageAt@CWallpaperRenderer@@QAEJHPAGI@Z.c)
 *     ?GetImageForMonitor@CWallpaperRenderer@@QAEJHPAGI@Z @ 0x69C8C019 (-GetImageForMonitor@CWallpaperRenderer@@QAEJHPAGI@Z.c)
 *     ?SetWallpaperPosition@CWallpaperRenderer@@QAE_NW4DESKTOP_WALLPAPER_POSITION@@_NPA_N@Z @ 0x69C8CC4F (-SetWallpaperPosition@CWallpaperRenderer@@QAE_NW4DESKTOP_WALLPAPER_POSITION@@_NPA_N@Z.c)
 *     ?_CheckForRetranscode@CTranscodedImage@@IAEJII@Z @ 0x69C8D29E (-_CheckForRetranscode@CTranscodedImage@@IAEJII@Z.c)
 * Callees:
 *     ?_GetTranscodedImageData@CTranscodedImage@@IBEJPAUTRANSCODED_IMAGE_DATA@1@@Z @ 0x69914F59 (-_GetTranscodedImageData@CTranscodedImage@@IBEJPAUTRANSCODED_IMAGE_DATA@1@@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_IsTranscodedWallpaperLoaded@CTranscodedImage@@IBE_NXZ @ 0x69C8EF50 (-_IsTranscodedWallpaperLoaded@CTranscodedImage@@IBE_NXZ.c)
 */

int __thiscall CTranscodedImage::GetPath(WCHAR *this, unsigned __int16 *a2, unsigned int a3)
{
  int result; // eax
  unsigned __int16 *v5; // eax
  unsigned int v6; // [esp+0h] [ebp-330h]
  const unsigned __int16 *v7; // [esp+4h] [ebp-32Ch]
  BYTE v8[24]; // [esp+8h] [ebp-328h] BYREF
  unsigned __int16 v9; // [esp+20h] [ebp-310h] BYREF

  if ( CTranscodedImage::_IsTranscodedWallpaperLoaded((CTranscodedImage *)this) )
  {
    result = CTranscodedImage::_GetTranscodedImageData(this, v8);
    if ( result < 0 )
      return result;
    v5 = &v9;
  }
  else
  {
    v5 = this + 10;
  }
  return StringCchCopyW(a3, (char *)a2, v5, v6, v7);
}
