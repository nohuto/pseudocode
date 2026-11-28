/*
 * XREFs of ?_OnSize@CDesktopBrowser@@IAEJI@Z @ 0x69915004
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z @ 0x69931720 (-_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?_GetListview@CDesktopBrowser@@IAEPAUHWND__@@PAU2@@Z @ 0x69915795 (-_GetListview@CDesktopBrowser@@IAEPAUHWND__@@PAU2@@Z.c)
 *     ?UpdateViewSize@CDesktopBrowser@@IAEJ_NPAUHWND__@@@Z @ 0x69915A35 (-UpdateViewSize@CDesktopBrowser@@IAEJ_NPAUHWND__@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CDesktopBrowser::_OnSize(HWND *this, unsigned int a2)
{
  HWND Listview; // eax
  bool v4; // cl
  tagRECT Rect; // [esp+4h] [ebp-14h] BYREF

  if ( this[33] && GetWindowRect(this[18], &Rect) )
    SetWindowPos(this[33], 0, Rect.left, Rect.top, Rect.right - Rect.left, Rect.bottom - Rect.top, 0x214u);
  if ( a2 == 1 )
    ShowWindow(this[18], 9);
  Listview = CDesktopBrowser::_GetListview((CDesktopBrowser *)this, this[19]);
  CDesktopBrowser::UpdateViewSize((CDesktopBrowser *)this, v4, Listview);
  return 0;
}
