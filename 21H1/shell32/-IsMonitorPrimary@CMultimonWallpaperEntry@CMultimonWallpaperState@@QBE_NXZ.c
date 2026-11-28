/*
 * XREFs of ?IsMonitorPrimary@CMultimonWallpaperEntry@CMultimonWallpaperState@@QBE_NXZ @ 0x69C8C722
 * Callers:
 *     ?GetImageForPrimaryMonitor@CMultimonWallpaperState@@QAEPAVCTranscodedImage@@XZ @ 0x69C8C08C (-GetImageForPrimaryMonitor@CMultimonWallpaperState@@QAEPAVCTranscodedImage@@XZ.c)
 *     ?IsLastUpdatedMonitorPrimary@CMultimonWallpaperState@@QBE_NXZ @ 0x69C8C705 (-IsLastUpdatedMonitorPrimary@CMultimonWallpaperState@@QBE_NXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

char __thiscall CMultimonWallpaperState::CMultimonWallpaperEntry::IsMonitorPrimary(
        CMultimonWallpaperState::CMultimonWallpaperEntry *this)
{
  HMONITOR v1; // edx
  char v2; // bl
  tagMONITORINFO mi; // [esp+Ch] [ebp-2Ch] BYREF

  v1 = (HMONITOR)*((_DWORD *)this + 360);
  v2 = 0;
  if ( v1 )
  {
    mi.cbSize = 40;
    memset(&mi.rcMonitor, 0, 0x24u);
    if ( GetMonitorInfoW(v1, &mi) )
      return mi.dwFlags & 1;
  }
  return v2;
}
