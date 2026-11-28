/*
 * XREFs of ?GetMonitorRECT@CDesktopWallpaper@@UAGJPBGPAUtagRECT@@@Z @ 0x69C887A0
 * Callers:
 *     <none>
 * Callees:
 *     ?FindMonitor@CWallpaperRenderer@@QBEHPBG@Z @ 0x69C8BCC4 (-FindMonitor@CWallpaperRenderer@@QBEHPBG@Z.c)
 *     ?GetMonitorRECT@CWallpaperRenderer@@QAEJIPAUtagRECT@@@Z @ 0x69C8C43C (-GetMonitorRECT@CWallpaperRenderer@@QAEJIPAUtagRECT@@@Z.c)
 */

int __stdcall CDesktopWallpaper::GetMonitorRECT(CDesktopWallpaper *this, unsigned __int16 *a2, struct tagRECT *a3)
{
  int result; // eax
  signed int Monitor; // eax

  result = -2147467261;
  if ( a3 )
  {
    Monitor = CWallpaperRenderer::FindMonitor((CDesktopWallpaper *)((char *)this + 8), a2);
    if ( Monitor < 0 )
      return -2147024809;
    else
      return CWallpaperRenderer::GetMonitorRECT((CDesktopWallpaper *)((char *)this + 8), Monitor, a3);
  }
  return result;
}
