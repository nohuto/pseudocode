/*
 * XREFs of ?PaintWallpaper@CDesktopBrowser@@UAGJPAUHWND__@@PAUHDC__@@@Z @ 0x699A2A90
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z @ 0x69931720 (-_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?GetViewRectsMinusToolbar@CDesktopBrowser@@IAE_NIPAUtagRECT@@@Z @ 0x69915BD3 (-GetViewRectsMinusToolbar@CDesktopBrowser@@IAE_NIPAUtagRECT@@@Z.c)
 *     ?_EnsureDesktopWallpaper@CDesktopBrowser@@IAE_NXZ @ 0x69931609 (-_EnsureDesktopWallpaper@CDesktopBrowser@@IAE_NXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?PaintWallpaper@CDesktopWallpaper@@QAEXPAUHWND__@@0PAUHDC__@@IPAKPAUtagRECT@@@Z @ 0x699A3E17 (-PaintWallpaper@CDesktopWallpaper@@QAEXPAUHWND__@@0PAUHDC__@@IPAKPAUtagRECT@@@Z.c)
 */

int __stdcall CDesktopBrowser::PaintWallpaper(CDesktopBrowser *this, HWND a2, HDC a3)
{
  COLORREF SysColor; // eax
  COLORREF v4; // esi
  HBRUSH StockObject; // eax
  uintptr_t StackCookie[2]; // [esp+Ch] [ebp-11Ch] BYREF
  struct tagRECT v8; // [esp+20h] [ebp-108h] BYREF

  if ( !*((_BYTE *)this + 140)
    && CDesktopBrowser::_EnsureDesktopWallpaper((CDesktopBrowser *)((char *)this - 36))
    && CDesktopBrowser::GetViewRectsMinusToolbar((HWND *)this - 9, *((_DWORD *)this + 36), &v8) )
  {
    CDesktopWallpaper::PaintWallpaper(
      *((CDesktopWallpaper **)this + 53),
      a2,
      *((HWND *)this + 9),
      a3,
      *((_DWORD *)this + 36),
      (unsigned int *)this + 37,
      &v8);
  }
  else
  {
    GetClipBox(a3, (LPRECT)((char *)StackCookie + 4));
    SysColor = GetSysColor(1);
    v4 = SetDCBrushColor(a3, SysColor);
    StockObject = (HBRUSH)GetStockObject(18);
    FillRect(a3, (const RECT *)((char *)StackCookie + 4), StockObject);
    SetDCBrushColor(a3, v4);
  }
  return 0;
}
