/*
 * XREFs of ?GetMonitorNumber@CDesktopWallpaper@@UAGJPBGPAI@Z @ 0x69C88760
 * Callers:
 *     <none>
 * Callees:
 *     ?FindMonitor@CWallpaperRenderer@@QBEHPBG@Z @ 0x69C8BCC4 (-FindMonitor@CWallpaperRenderer@@QBEHPBG@Z.c)
 *     ?GetMonitorNumber@CWallpaperRenderer@@QAEJIPAI@Z @ 0x69C8C3DE (-GetMonitorNumber@CWallpaperRenderer@@QAEJIPAI@Z.c)
 */

int __stdcall CDesktopWallpaper::GetMonitorNumber(CDesktopWallpaper *this, unsigned __int16 *a2, unsigned int *a3)
{
  int v3; // esi
  signed int Monitor; // eax

  v3 = -2147024809;
  Monitor = CWallpaperRenderer::FindMonitor((CDesktopWallpaper *)((char *)this + 8), a2);
  if ( Monitor >= 0 )
    return CWallpaperRenderer::GetMonitorNumber((CDesktopWallpaper *)((char *)this + 8), Monitor, a3);
  return v3;
}
