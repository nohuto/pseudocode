/*
 * XREFs of ?PaintWallpaperThumbnail@CDesktopWallpaper@@UAGJHHH@Z @ 0x69C89000
 * Callers:
 *     <none>
 * Callees:
 *     ?PaintWallpaperThumbnail@CWallpaperRenderer@@QBEJPAUHDC__@@HH@Z @ 0x69C8C91D (-PaintWallpaperThumbnail@CWallpaperRenderer@@QBEJPAUHDC__@@HH@Z.c)
 */

int __stdcall CDesktopWallpaper::PaintWallpaperThumbnail(CDesktopWallpaper *this, HDC a2, int a3, int a4)
{
  return CWallpaperRenderer::PaintWallpaperThumbnail((CDesktopWallpaper *)((char *)this + 8), a2, a3, a4);
}
