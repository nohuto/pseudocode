/*
 * XREFs of ?PaintWallpaperBitmapFromShellTask@CDesktopWallpaper@@UAGJXZ @ 0x69C88FE0
 * Callers:
 *     <none>
 * Callees:
 *     ?PaintWallpaperBitmapFromShellTask@CWallpaperRenderer@@QAEXXZ @ 0x69C8C811 (-PaintWallpaperBitmapFromShellTask@CWallpaperRenderer@@QAEXXZ.c)
 */

int __stdcall CDesktopWallpaper::PaintWallpaperBitmapFromShellTask(CDesktopWallpaper *this)
{
  CWallpaperRenderer::PaintWallpaperBitmapFromShellTask((CDesktopWallpaper *)((char *)this + 8));
  return 0;
}
