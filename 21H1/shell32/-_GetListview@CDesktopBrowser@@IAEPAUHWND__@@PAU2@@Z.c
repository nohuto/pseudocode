/*
 * XREFs of ?_GetListview@CDesktopBrowser@@IAEPAUHWND__@@PAU2@@Z @ 0x69915795
 * Callers:
 *     ?_OnCreate@CDesktopBrowser@@IAEJPBUtagCREATESTRUCTW@@@Z @ 0x698FBEE7 (-_OnCreate@CDesktopBrowser@@IAEJPBUtagCREATESTRUCTW@@@Z.c)
 *     ?_ActivateView@CDesktopBrowser@@IAEJXZ @ 0x698FC2BA (-_ActivateView@CDesktopBrowser@@IAEJXZ.c)
 *     ?_OnSize@CDesktopBrowser@@IAEJI@Z @ 0x69915004 (-_OnSize@CDesktopBrowser@@IAEJI@Z.c)
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IAEXIIJ@Z @ 0x699155DA (-_OnSystemParametersChanged@CDesktopBrowser@@IAEXIIJ@Z.c)
 *     ?OnViewWindowCreated@CDesktopBrowser@@UAGJPAUHWND__@@@Z @ 0x6996CD80 (-OnViewWindowCreated@CDesktopBrowser@@UAGJPAUHWND__@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HWND __thiscall CDesktopBrowser::_GetListview(CDesktopBrowser *this, HWND hWndParent)
{
  LPARAM lParam; // [esp+0h] [ebp-8h] BYREF

  if ( !hWndParent )
    return 0;
  EnumChildWindows(hWndParent, _Enum_Find_ListView, (unsigned int)&lParam);
  return (HWND)lParam;
}
