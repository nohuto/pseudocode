/*
 * XREFs of ?GetMonitorNumber@CWallpaperRenderer@@QAEJIPAI@Z @ 0x69C8C3DE
 * Callers:
 *     ?GetMonitorNumber@CDesktopWallpaper@@UAGJPBGPAI@Z @ 0x69C88760 (-GetMonitorNumber@CDesktopWallpaper@@UAGJPBGPAI@Z.c)
 * Callees:
 *     ?GetMonitorNumberAt@CMultimonWallpaperState@@QAE_NHPAI@Z @ 0x69C8C411 (-GetMonitorNumberAt@CMultimonWallpaperState@@QAE_NHPAI@Z.c)
 */

int __thiscall CWallpaperRenderer::GetMonitorNumber(CWallpaperRenderer *this, unsigned int a2, unsigned int *a3)
{
  CMultimonWallpaperState *v3; // ecx
  int v4; // esi

  v3 = (CMultimonWallpaperState *)*((_DWORD *)this + 2);
  v4 = -2147467259;
  if ( v3 )
    return CMultimonWallpaperState::GetMonitorNumberAt(v3, a2, a3) ? 0 : -2147467259;
  return v4;
}
