/*
 * XREFs of ?_OnCreateApiSurface@CDesktopBrowser@@IAEXIJ@Z @ 0x698FB7A2
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z @ 0x69931720 (-_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?RegisterWindow@CDesktopBrowser@@UAGJHH@Z @ 0x698FB810 (-RegisterWindow@CDesktopBrowser@@UAGJHH@Z.c)
 *     ?_RegisterDesktopWallpaper@CDesktopBrowser@@IAE_NXZ @ 0x699327CF (-_RegisterDesktopWallpaper@CDesktopBrowser@@IAE_NXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CDesktopBrowser::_OnCreateApiSurface(HWND *this, WPARAM wParam)
{
  LPARAM v3; // [esp+0h] [ebp-Ch] BYREF

  HIDWORD(v3) = 1;
  DwmSetWindowAttribute(this[18], 0xCu, (char *)&v3 + 4, 4u);
  CDesktopBrowser::RegisterWindow((CDesktopBrowser *)(this + 8), 0, 8);
  CDesktopBrowser::_RegisterDesktopWallpaper((CDesktopBrowser *)this);
  PostMessageW(this[30], 0x574u, wParam, v3);
}
