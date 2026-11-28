/*
 * XREFs of ?Release@CAnimatedWallpaperWindow@@UAGKXZ @ 0x69C905A0
 * Callers:
 *     ?Release@CAnimatedWallpaperWindow@@W7AGKXZ @ 0x699B3B90 (-Release@CAnimatedWallpaperWindow@@W7AGKXZ.c)
 *     ?Release@CAnimatedWallpaperWindow@@WBM@AGKXZ @ 0x699B3BA0 (-Release@CAnimatedWallpaperWindow@@WBM@AGKXZ.c)
 * Callees:
 *     <none>
 */

unsigned int __stdcall CAnimatedWallpaperWindow::Release(CAnimatedWallpaperWindow *this)
{
  return CWallpaperWindow::Release(this);
}
