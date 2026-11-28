/*
 * XREFs of ?_HandleForwardedMessage@CWallpaperWindow@@IAEJIIJ@Z @ 0x69C909D6
 * Callers:
 *     ?v_WndProc@CWallpaperWindow@@MAEJPAUHWND__@@IIJ@Z @ 0x69C90FB0 (-v_WndProc@CWallpaperWindow@@MAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?_CaptureWallpaper@CWallpaperWindow@@AAEJE@Z @ 0x69C906F9 (-_CaptureWallpaper@CWallpaperWindow@@AAEJE@Z.c)
 *     ?_UpdateWallpaperOrDefer@CWallpaperWindow@@IAEJXZ @ 0x69C90A77 (-_UpdateWallpaperOrDefer@CWallpaperWindow@@IAEJXZ.c)
 */

int __thiscall CWallpaperWindow::_HandleForwardedMessage(
        CWallpaperWindow *this,
        unsigned int a2,
        unsigned int a3,
        int a4)
{
  switch ( a2 )
  {
    case 0x15u:
      goto LABEL_9;
    case 0x1Au:
      if ( a3 != 20 && a3 != 4163 && a3 != 21 && a3 != 4161 )
        return 0;
LABEL_9:
      CWallpaperWindow::_UpdateWallpaperOrDefer(this);
      return 0;
    case 0x44Bu:
      CWallpaperWindow::_CaptureWallpaper((HWND *)this, 255);
      break;
  }
  return 0;
}
