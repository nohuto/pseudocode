/*
 * XREFs of ?_OnCompositionChanged@CWallpaperWindow@@AAEXXZ @ 0x69C90A22
 * Callers:
 *     ??0CWallpaperWindow@@IAE@PAUIZOrderManager@@PAUIAnimatedWallpaperHost@@@Z @ 0x69C900B6 (--0CWallpaperWindow@@IAE@PAUIZOrderManager@@PAUIAnimatedWallpaperHost@@@Z.c)
 *     ?v_WndProc@CWallpaperWindow@@MAEJPAUHWND__@@IIJ@Z @ 0x69C90FB0 (-v_WndProc@CWallpaperWindow@@MAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CWallpaperWindow::_OnCompositionChanged(CWallpaperWindow *this)
{
  BOOL pfEnabled; // [esp+4h] [ebp-8h] BYREF

  if ( DwmIsCompositionEnabled(&pfEnabled) >= 0 && pfEnabled )
  {
    *((_DWORD *)this + 6) = 0;
    if ( *((_DWORD *)this + 1) )
      InvalidateRect(*((HWND *)this + 1), 0, 1);
  }
  else
  {
    *((_DWORD *)this + 6) = 1;
  }
}
