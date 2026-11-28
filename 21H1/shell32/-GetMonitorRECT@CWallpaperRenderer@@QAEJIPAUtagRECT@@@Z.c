/*
 * XREFs of ?GetMonitorRECT@CWallpaperRenderer@@QAEJIPAUtagRECT@@@Z @ 0x69C8C43C
 * Callers:
 *     ?GetMonitorRECT@CDesktopWallpaper@@UAGJPBGPAUtagRECT@@@Z @ 0x69C887A0 (-GetMonitorRECT@CDesktopWallpaper@@UAGJPBGPAUtagRECT@@@Z.c)
 *     ?_WriteMonitors@CDesktopWallpaper@@AAEJPAUIStream@@@Z @ 0x69C8A649 (-_WriteMonitors@CDesktopWallpaper@@AAEJPAUIStream@@@Z.c)
 *     ?GetImageRectAt@CWallpaperRenderer@@QAEJHPAUtagRECT@@@Z @ 0x69C8C14B (-GetImageRectAt@CWallpaperRenderer@@QAEJHPAUtagRECT@@@Z.c)
 * Callees:
 *     ?GetMonitorRectAt@CMultimonWallpaperState@@QAE_NHPAUtagRECT@@@Z @ 0x69C8C471 (-GetMonitorRectAt@CMultimonWallpaperState@@QAE_NHPAUtagRECT@@@Z.c)
 */

int __thiscall CWallpaperRenderer::GetMonitorRECT(CWallpaperRenderer *this, unsigned int a2, struct tagRECT *a3)
{
  CMultimonWallpaperState *v3; // ecx
  int v4; // esi

  v3 = (CMultimonWallpaperState *)*((_DWORD *)this + 2);
  v4 = -2147467259;
  if ( v3 )
    return CMultimonWallpaperState::GetMonitorRectAt(v3, a2, a3) ? 0 : -2147467259;
  return v4;
}
