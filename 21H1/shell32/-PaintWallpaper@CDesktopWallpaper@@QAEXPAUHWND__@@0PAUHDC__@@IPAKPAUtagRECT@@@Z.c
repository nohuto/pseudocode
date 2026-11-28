/*
 * XREFs of ?PaintWallpaper@CDesktopWallpaper@@QAEXPAUHWND__@@0PAUHDC__@@IPAKPAUtagRECT@@@Z @ 0x699A3E17
 * Callers:
 *     ?PaintWallpaper@CDesktopBrowser@@UAGJPAUHWND__@@PAUHDC__@@@Z @ 0x699A2A90 (-PaintWallpaper@CDesktopBrowser@@UAGJPAUHWND__@@PAUHDC__@@@Z.c)
 * Callees:
 *     ?PaintWallpaper@CWallpaperRenderer@@QAEXPAUHWND__@@0PAUHDC__@@IPAPAUHMONITOR__@@PAUtagRECT@@@Z @ 0x6993287D (-PaintWallpaper@CWallpaperRenderer@@QAEXPAUHWND__@@0PAUHDC__@@IPAPAUHMONITOR__@@PAUtagRECT@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CDesktopWallpaper::PaintWallpaper(
        HWND *this,
        HWND a2,
        HWND a3,
        HDC a4,
        unsigned int a5,
        HMONITOR *a6,
        struct tagRECT *a7)
{
  UINT_PTR v7; // [esp-4h] [ebp-20h]
  void (__cdecl *v8)(HWND, UINT, UINT_PTR, DWORD); // [esp+0h] [ebp-1Ch]
  BOOL pfEnabled; // [esp+14h] [ebp-8h] BYREF

  LODWORD(v7) = 2;
  KillTimer(this[1], v7);
  CWallpaperRenderer::PaintWallpaper((CWallpaperRenderer *)(this + 6), a2, a3, a4, a5, a6, a7);
  pfEnabled = 0;
  if ( DwmIsCompositionEnabled(&pfEnabled) >= 0 )
  {
    if ( pfEnabled )
      SetTimer(this[1], 0x138800000002uLL, 0, v8);
  }
}
