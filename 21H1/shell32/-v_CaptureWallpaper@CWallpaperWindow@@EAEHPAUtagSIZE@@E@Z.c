/*
 * XREFs of ?v_CaptureWallpaper@CWallpaperWindow@@EAEHPAUtagSIZE@@E@Z @ 0x69C90DB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __thiscall CWallpaperWindow::v_CaptureWallpaper(CWallpaperWindow *this, struct tagSIZE *a2, unsigned __int8 a3)
{
  if ( *((_DWORD *)this + 6) == 2 )
    *((_DWORD *)this + 6) = 0;
  InvalidateRect(*((HWND *)this + 1), 0, 1);
  UpdateWindow(*((HWND *)this + 1));
  return 0;
}
