/*
 * XREFs of ?_LoadWallpaper@CDesktopBrowser@@IAEXXZ @ 0x69909C7B
 * Callers:
 *     ?_OnShowDesktopVisuals@CDesktopBrowser@@IAEXIJ@Z @ 0x699302B1 (-_OnShowDesktopVisuals@CDesktopBrowser@@IAEXIJ@Z.c)
 *     ?_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z @ 0x69931720 (-_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?s_SetWallpaperHelper@CWallpaperRenderer@@SGJPBGK@Z @ 0x69909D0E (-s_SetWallpaperHelper@CWallpaperRenderer@@SGJPBGK@Z.c)
 *     ?s_GetWallpaperHelper@CWallpaperRenderer@@SGJPAGI@Z @ 0x69909D2A (-s_GetWallpaperHelper@CWallpaperRenderer@@SGJPAGI@Z.c)
 *     _IsWallpaperDisabledByTerminalServerClient@0 @ 0x69909DA6 (_IsWallpaperDisabledByTerminalServerClient@0.c)
 *     ?ReadPolicyForWPStyle@@YGHPAK@Z @ 0x69914CE7 (-ReadPolicyForWPStyle@@YGHPAK@Z.c)
 *     ?ReadPolicyForWallpaper@@YGHPAGK@Z @ 0x69914D3C (-ReadPolicyForWallpaper@@YGHPAGK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?WriteWallpaperStyleToReg@@YGJK@Z @ 0x69C756B8 (-WriteWallpaperStyleToReg@@YGJK@Z.c)
 */

void __thiscall CDesktopBrowser::_LoadWallpaper(CDesktopBrowser *this)
{
  unsigned int *v2; // [esp+0h] [ebp-41Ch]
  unsigned __int16 *v3; // [esp+0h] [ebp-41Ch]
  unsigned __int16 *v4; // [esp+0h] [ebp-41Ch]
  unsigned int v5; // [esp+4h] [ebp-418h]
  unsigned int v6; // [esp+4h] [ebp-418h]

  if ( *((_BYTE *)this + 489) )
  {
    if ( ReadPolicyForWPStyle(v2) )
      WriteWallpaperStyleToReg((unsigned int)v3);
    if ( !ReadPolicyForWallpaper(v3, v5) && !IsWallpaperDisabledByTerminalServerClient() )
      CWallpaperRenderer::s_GetWallpaperHelper(v4, v6);
    ++*((_DWORD *)this + 121);
    if ( CWallpaperRenderer::s_SetWallpaperHelper(v4, v6) < 0 )
      --*((_DWORD *)this + 121);
  }
}
