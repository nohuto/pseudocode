/*
 * XREFs of ?_CreateWorkerWindow@CWallpaperWindow@@IAEJPAUHWND__@@KKPAUHMENU__@@@Z @ 0x69C9094C
 * Callers:
 *     ?s_CreateInstance@CAnimatedWallpaperWindow@@SGJPAUHWND__@@KKPAUHMENU__@@PAUIZOrderManager@@PAUIAnimatedWallpaperHost@@KUIMMERSIVE_COLOR_PREFERENCE@@PAPAUIAnimatedWallpaper@@@Z @ 0x69C90AAC (-s_CreateInstance@CAnimatedWallpaperWindow@@SGJPAUHWND__@@KKPAUHMENU__@@PAUIZOrderManager@@PAUIA.c)
 *     ?s_CreateInstance@CWallpaperWindow@@SGJPAUHWND__@@KKPAUHMENU__@@PAUIZOrderManager@@PAUIAnimatedWallpaperHost@@PAPAUIWallpaper@@@Z @ 0x69C90B4E (-s_CreateInstance@CWallpaperWindow@@SGJPAUHWND__@@KKPAUHMENU__@@PAUIZOrderManager@@PAUIAnimatedW.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CWallpaperWindow::_CreateWorkerWindow(UINT *this, HWND a2, unsigned int a3, unsigned int a4, HMENU a5)
{
  HWND v6; // eax
  int pvAttribute; // [esp+4h] [ebp-8h] BYREF

  v6 = (HWND)SHCreateWorkerWindowW(CImpWndProc::s_WndProc, a2, a3, -1979711488, 0, this);
  this[1] = (UINT)v6;
  if ( v6 )
  {
    SetPropW(v6, L"NonRudeHWND", HANDLE_FLAG_INHERIT);
    DwmpTransitionWindow(this[1], (UUID *)0x40000011);
    pvAttribute = 1;
    DwmSetWindowAttribute((HWND)this[1], 0xCu, &pvAttribute, 4u);
    v6 = (HWND)this[1];
  }
  return v6 != 0 ? 0 : -2147024882;
}
