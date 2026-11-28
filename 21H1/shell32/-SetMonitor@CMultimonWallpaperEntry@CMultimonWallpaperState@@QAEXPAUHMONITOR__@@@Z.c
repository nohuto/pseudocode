/*
 * XREFs of ?SetMonitor@CMultimonWallpaperEntry@CMultimonWallpaperState@@QAEXPAUHMONITOR__@@@Z @ 0x699159D5
 * Callers:
 *     ?_RefreshDisplayConfigForMonitor@CMultimonWallpaperState@@SGJPAUREFRESH_DISPLAY_CONFIG_DATA@1@PAUHMONITOR__@@UtagRECT@@PBGI@Z @ 0x69915D4A (-_RefreshDisplayConfigForMonitor@CMultimonWallpaperState@@SGJPAUREFRESH_DISPLAY_CONFIG_DATA@1@PA.c)
 *     ??0CMultimonWallpaperEntry@CMultimonWallpaperState@@QAE@HPBGPAUHMONITOR__@@@Z @ 0x6995CC75 (--0CMultimonWallpaperEntry@CMultimonWallpaperState@@QAE@HPBGPAUHMONITOR__@@@Z.c)
 * Callees:
 *     ?GetMonitorRects@@YGHPAUHMONITOR__@@PAUtagRECT@@H@Z @ 0x69915CE7 (-GetMonitorRects@@YGHPAUHMONITOR__@@PAUtagRECT@@H@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CMultimonWallpaperState::CMultimonWallpaperEntry::SetMonitor(
        CMultimonWallpaperState::CMultimonWallpaperEntry *this,
        HMONITOR a2)
{
  struct tagRECT *v3; // [esp+0h] [ebp-1Ch]
  int v4; // [esp+4h] [ebp-18h]
  int v5; // [esp+4h] [ebp-18h]
  int v6; // [esp+8h] [ebp-14h]
  int v7; // [esp+Ch] [ebp-10h]
  int v8; // [esp+10h] [ebp-Ch]

  *((_DWORD *)this + 362) = 0;
  *((_DWORD *)this + 360) = a2;
  if ( a2 )
  {
    if ( GetMonitorRects(0, v3, v4) )
      *((_DWORD *)this + 362) = (v7 - v5 > v8 - v6) + 1;
  }
}
