/*
 * XREFs of ?GetWindow@CAnimatedWallpaperWindow@@UAGPAUHWND__@@XZ @ 0x69973C90
 * Callers:
 *     ?GetWindow@CAnimatedWallpaperWindow@@WBE@AGPAUHWND__@@XZ @ 0x699B3B70 (-GetWindow@CAnimatedWallpaperWindow@@WBE@AGPAUHWND__@@XZ.c)
 * Callees:
 *     <none>
 */

HWND __stdcall CAnimatedWallpaperWindow::GetWindow(CAnimatedWallpaperWindow *this)
{
  return (HWND)*((_DWORD *)this - 1);
}
