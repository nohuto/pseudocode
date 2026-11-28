/*
 * XREFs of ?_ActivateView@CDesktopBrowser@@IEAAJXZ @ 0x18009D200
 * Callers:
 *     ?_CreateDesktopView@CDesktopBrowser@@IEAAJXZ @ 0x18009CCB0 (-_CreateDesktopView@CDesktopBrowser@@IEAAJXZ.c)
 * Callees:
 *     _SCNGetWindow @ 0x180076754 (_SCNGetWindow.c)
 *     ?_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x18009366C (-_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 */

__int64 __fastcall CDesktopBrowser::_ActivateView(HWND *this)
{
  LPARAM Listview; // rax
  __int64 v3; // rax

  Listview = CDesktopBrowser::_GetListview((CDesktopBrowser *)this, this[18]);
  SetShellWindowEx(this[17], Listview);
  PostMessageW(this[28], 0x559u, 0LL, 0LL);
  v3 = SCNGetWindow(1);
  SetShellChangeNotifyWindow(v3);
  return 0LL;
}
