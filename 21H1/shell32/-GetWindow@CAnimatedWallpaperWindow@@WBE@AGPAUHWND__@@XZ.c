/*
 * XREFs of ?GetWindow@CAnimatedWallpaperWindow@@WBE@AGPAUHWND__@@XZ @ 0x699B3B70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HWND __stdcall CAnimatedWallpaperWindow::GetWindow(int a1)
{
  return CAnimatedWallpaperWindow::GetWindow((CAnimatedWallpaperWindow *)(a1 - 20));
}
