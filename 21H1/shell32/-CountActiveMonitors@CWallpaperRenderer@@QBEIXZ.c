/*
 * XREFs of ?CountActiveMonitors@CWallpaperRenderer@@QBEIXZ @ 0x69C8B34A
 * Callers:
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IAEJIJ@Z @ 0x69C66610 (-_OnWallpaperUpdate@CDesktopBrowser@@IAEJIJ@Z.c)
 *     ?SetWallpaperPosition@CWallpaperRenderer@@QAE_NW4DESKTOP_WALLPAPER_POSITION@@_NPA_N@Z @ 0x69C8CC4F (-SetWallpaperPosition@CWallpaperRenderer@@QAE_NW4DESKTOP_WALLPAPER_POSITION@@_NPA_N@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetMonitorRectAt@CMultimonWallpaperState@@QAE_NHPAUtagRECT@@@Z @ 0x69C8C471 (-GetMonitorRectAt@CMultimonWallpaperState@@QAE_NHPAUtagRECT@@@Z.c)
 */

unsigned int __thiscall CWallpaperRenderer::CountActiveMonitors(CWallpaperRenderer *this)
{
  int v2; // esi
  int **v3; // edi
  int *v4; // edi
  int v5; // edi
  struct tagRECT v7; // [esp+Ch] [ebp-14h] BYREF

  v2 = 0;
  v3 = (int **)*((_DWORD *)this + 2);
  if ( !v3 )
    return 1;
  v4 = *v3;
  if ( v4 )
    v5 = *v4;
  else
    v5 = 0;
  while ( --v5 >= 0 )
  {
    if ( CMultimonWallpaperState::GetMonitorRectAt(*((CMultimonWallpaperState **)this + 2), v5, &v7) )
      ++v2;
  }
  return v2;
}
