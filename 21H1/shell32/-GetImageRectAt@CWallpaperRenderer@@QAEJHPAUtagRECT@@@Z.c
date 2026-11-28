/*
 * XREFs of ?GetImageRectAt@CWallpaperRenderer@@QAEJHPAUtagRECT@@@Z @ 0x69C8C14B
 * Callers:
 *     ?_WriteImages@CDesktopWallpaper@@AAEJPAUIStream@@@Z @ 0x69C8A340 (-_WriteImages@CDesktopWallpaper@@AAEJPAUIStream@@@Z.c)
 * Callees:
 *     ?GetMonitorRECT@CWallpaperRenderer@@QAEJIPAUtagRECT@@@Z @ 0x69C8C43C (-GetMonitorRECT@CWallpaperRenderer@@QAEJIPAUtagRECT@@@Z.c)
 */

int __thiscall CWallpaperRenderer::GetImageRectAt(CWallpaperRenderer *this, int a2, struct tagRECT *a3)
{
  int MonitorRECT; // edi
  LONG SystemMetrics; // eax
  LONG v5; // eax

  MonitorRECT = 0;
  if ( *((_DWORD *)this + 2) && a2 > 0 )
  {
    MonitorRECT = CWallpaperRenderer::GetMonitorRECT(this, a2 - 1, a3);
    if ( MonitorRECT < 0 )
    {
      a3->left = 0;
      a3->top = 0;
      a3->right = 0;
      a3->bottom = 0;
      return 1;
    }
  }
  else
  {
    SystemMetrics = GetSystemMetrics(76);
    a3->right = SystemMetrics;
    a3->left = SystemMetrics;
    v5 = GetSystemMetrics(77);
    a3->bottom = v5;
    a3->top = v5;
    a3->right += GetSystemMetrics(78);
    a3->bottom += GetSystemMetrics(79);
  }
  return MonitorRECT;
}
