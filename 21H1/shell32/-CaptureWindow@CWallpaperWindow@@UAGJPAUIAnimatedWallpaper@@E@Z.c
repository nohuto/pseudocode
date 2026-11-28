/*
 * XREFs of ?CaptureWindow@CWallpaperWindow@@UAGJPAUIAnimatedWallpaper@@E@Z @ 0x69C902C0
 * Callers:
 *     ?CaptureWindow@CAnimatedWallpaperWindow@@UAGJPAUIAnimatedWallpaper@@E@Z @ 0x69C902B0 (-CaptureWindow@CAnimatedWallpaperWindow@@UAGJPAUIAnimatedWallpaper@@E@Z.c)
 * Callees:
 *     ?_CaptureWallpaper@CWallpaperWindow@@AAEJE@Z @ 0x69C906F9 (-_CaptureWallpaper@CWallpaperWindow@@AAEJE@Z.c)
 *     ?_CaptureWindow@CWallpaperWindow@@AAEJPAUIAnimatedWallpaper@@@Z @ 0x69C907B5 (-_CaptureWindow@CWallpaperWindow@@AAEJPAUIAnimatedWallpaper@@@Z.c)
 */

int __stdcall CWallpaperWindow::CaptureWindow(
        CWallpaperWindow *this,
        struct IAnimatedWallpaper *a2,
        unsigned __int8 a3)
{
  CWallpaperWindow *v3; // ecx

  v3 = (CWallpaperWindow *)((char *)this - 8);
  if ( a2 )
    return CWallpaperWindow::_CaptureWindow(v3, a2);
  else
    return CWallpaperWindow::_CaptureWallpaper(v3, a3);
}
