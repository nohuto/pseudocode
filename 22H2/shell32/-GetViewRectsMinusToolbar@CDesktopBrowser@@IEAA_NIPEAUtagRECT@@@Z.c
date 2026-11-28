/*
 * XREFs of ?GetViewRectsMinusToolbar@CDesktopBrowser@@IEAA_NIPEAUtagRECT@@@Z @ 0x180090504
 * Callers:
 *     ?UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z @ 0x1800902D4 (-UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z.c)
 *     ?PaintWallpaper@CDesktopBrowser@@UEAAJPEAUHWND__@@PEAUHDC__@@@Z @ 0x1804CFE90 (-PaintWallpaper@CDesktopBrowser@@UEAAJPEAUHWND__@@PEAUHDC__@@@Z.c)
 * Callees:
 *     ?_SubtractBottommostTray@CDesktopBrowser@@IEAAXPEAUtagRECT@@@Z @ 0x1800905D4 (-_SubtractBottommostTray@CDesktopBrowser@@IEAAXPEAUtagRECT@@@Z.c)
 *     ?GetMonitorRects@@YAHPEAUHMONITOR__@@PEAUtagRECT@@H@Z @ 0x18009067C (-GetMonitorRects@@YAHPEAUHMONITOR__@@PEAUtagRECT@@H@Z.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 */

char __fastcall CDesktopBrowser::GetViewRectsMinusToolbar(HWND *this, unsigned int a2, struct tagRECT *a3)
{
  HWND PropW; // r12
  char v7; // bl
  __int64 v8; // rdi

  memset_0(a3, 0, 16LL * a2);
  PropW = (HWND)GetPropW(this[28], L"TaskbarMonitor");
  if ( !PropW )
    return 0;
  v7 = 1;
  v8 = 0LL;
  do
  {
    if ( (unsigned int)v8 >= a2 )
      break;
    if ( GetMonitorRects((HMONITOR)this[v8 + 37], &a3[(unsigned int)v8], 1) )
    {
      v7 = 1;
      if ( PropW == this[v8 + 37] )
        CDesktopBrowser::_SubtractBottommostTray((CDesktopBrowser *)this, &a3[(unsigned int)v8]);
    }
    else
    {
      v7 = 0;
    }
    v8 = (unsigned int)(v8 + 1);
  }
  while ( v7 );
  return v7;
}
