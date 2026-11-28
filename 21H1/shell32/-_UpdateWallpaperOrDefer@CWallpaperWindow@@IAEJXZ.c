/*
 * XREFs of ?_UpdateWallpaperOrDefer@CWallpaperWindow@@IAEJXZ @ 0x69C90A77
 * Callers:
 *     ?_HandleForwardedMessage@CWallpaperWindow@@IAEJIIJ@Z @ 0x69C909D6 (-_HandleForwardedMessage@CWallpaperWindow@@IAEJIIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_CaptureWallpaper@CWallpaperWindow@@AAEJE@Z @ 0x69C906F9 (-_CaptureWallpaper@CWallpaperWindow@@AAEJE@Z.c)
 */

unsigned int __thiscall CWallpaperWindow::_UpdateWallpaperOrDefer(HWND *this)
{
  int v2; // edi

  v2 = 1;
  if ( !(*(int (__thiscall **)(_DWORD, HWND))(*(_DWORD *)this[3] + 20))(*(_DWORD *)(*(_DWORD *)this[3] + 20), this[3]) )
    return CWallpaperWindow::_CaptureWallpaper(this, 255);
  return v2;
}
