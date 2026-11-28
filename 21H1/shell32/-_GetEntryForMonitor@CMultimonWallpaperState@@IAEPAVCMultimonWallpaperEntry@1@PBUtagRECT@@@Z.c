/*
 * XREFs of ?_GetEntryForMonitor@CMultimonWallpaperState@@IAEPAVCMultimonWallpaperEntry@1@PBUtagRECT@@@Z @ 0x69C8E8E5
 * Callers:
 *     ?_GetWallpaperBitmap@CWallpaperRenderer@@ABE_NPAUHDC__@@PBUtagRECT@@PAW4DESKTOP_WALLPAPER_POSITION@@PAPAUHBITMAP__@@@Z @ 0x69C8EBCD (-_GetWallpaperBitmap@CWallpaperRenderer@@ABE_NPAUHDC__@@PBUtagRECT@@PAW4DESKTOP_WALLPAPER_POSITI.c)
 * Callees:
 *     ?GetPtrCount@?$CDPA_Base@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@QBEHXZ @ 0x698FD92D (-GetPtrCount@-$CDPA_Base@VCEnumExtract@@V-$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@QBEHXZ.c)
 *     ?GetMonitorRects@@YGHPAUHMONITOR__@@PAUtagRECT@@H@Z @ 0x69915CE7 (-GetMonitorRects@@YGHPAUHMONITOR__@@PAUtagRECT@@H@Z.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HMONITOR *__thiscall CMultimonWallpaperState::_GetEntryForMonitor(
        CMultimonWallpaperState *this,
        const struct tagRECT *a2)
{
  int v2; // esi
  int i; // edi
  HDPA *v4; // ecx
  HMONITOR *Ptr; // ebx
  INT_PTR v7; // [esp-4h] [ebp-30h]
  struct tagRECT *v8; // [esp+0h] [ebp-2Ch]
  int v9; // [esp+4h] [ebp-28h]
  CMultimonWallpaperState *v10; // [esp+Ch] [ebp-20h]
  RECT rc1; // [esp+14h] [ebp-18h] BYREF

  v2 = 0;
  v10 = this;
  for ( i = 0; i < CDPA_Base<CEnumExtract,CTContainer_PolicyUnOwned<CEnumExtract>>::GetPtrCount(this); ++i )
  {
    LODWORD(v7) = i;
    Ptr = (HMONITOR *)g_pfn_DPA_GetPtr(*v4, v7);
    if ( GetMonitorRects(&rc1, Ptr[360], 0, v8, v9) && EqualRect(&rc1, a2) )
      return Ptr;
    this = v10;
  }
  return (HMONITOR *)v2;
}
