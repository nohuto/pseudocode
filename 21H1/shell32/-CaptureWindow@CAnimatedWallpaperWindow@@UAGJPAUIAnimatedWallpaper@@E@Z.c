/*
 * XREFs of ?CaptureWindow@CAnimatedWallpaperWindow@@UAGJPAUIAnimatedWallpaper@@E@Z @ 0x69C902B0
 * Callers:
 *     ?CaptureWindow@CAnimatedWallpaperWindow@@WBE@AGJPAUIAnimatedWallpaper@@E@Z @ 0x699B3B50 (-CaptureWindow@CAnimatedWallpaperWindow@@WBE@AGJPAUIAnimatedWallpaper@@E@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CAnimatedWallpaperWindow::CaptureWindow(
        CAnimatedWallpaperWindow *this,
        struct IAnimatedWallpaper *a2,
        unsigned __int8 a3)
{
  return CWallpaperWindow::CaptureWindow(this, a2, a3);
}
