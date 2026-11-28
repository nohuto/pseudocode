/*
 * XREFs of ?NeedsImage@CMultimonWallpaperEntry@CMultimonWallpaperState@@QBE_N_N@Z @ 0x69962592
 * Callers:
 *     ?DoesAnyMonitorHaveAnImage@CMultimonWallpaperState@@QBE_NXZ @ 0x6996254E (-DoesAnyMonitorHaveAnImage@CMultimonWallpaperState@@QBE_NXZ.c)
 *     ?AutospanSupported@CMultimonWallpaperState@@QBE_N_N@Z @ 0x69C8B1A0 (-AutospanSupported@CMultimonWallpaperState@@QBE_N_N@Z.c)
 *     ?ConsiderEntry@CMultimonWallpaperEntry@CMultimonWallpaperState@@QBE_NW4GET_NEXT_MONITOR_MODE@2@PBGH_N@Z @ 0x69C8B295 (-ConsiderEntry@CMultimonWallpaperEntry@CMultimonWallpaperState@@QBE_NW4GET_NEXT_MONITOR_MODE@2@P.c)
 *     ?DoesAnyMonitorNeedAnImage@CMultimonWallpaperState@@QBE_NXZ @ 0x69C8BAC0 (-DoesAnyMonitorNeedAnImage@CMultimonWallpaperState@@QBE_NXZ.c)
 *     ?GetLastUpdatedImage@CMultimonWallpaperState@@QAEPAVCTranscodedImage@@_N@Z @ 0x69C8C2EA (-GetLastUpdatedImage@CMultimonWallpaperState@@QAEPAVCTranscodedImage@@_N@Z.c)
 * Callees:
 *     <none>
 */

char __thiscall CMultimonWallpaperState::CMultimonWallpaperEntry::NeedsImage(
        CMultimonWallpaperState::CMultimonWallpaperEntry *this,
        bool a2)
{
  char result; // al

  result = 0;
  if ( (a2 || *((_DWORD *)this + 360)) && (!*((_WORD *)this + 10) || *((_BYTE *)this + 556)) )
    return 1;
  return result;
}
