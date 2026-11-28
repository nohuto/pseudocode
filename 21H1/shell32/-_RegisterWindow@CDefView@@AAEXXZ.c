/*
 * XREFs of ?_RegisterWindow@CDefView@@AAEXXZ @ 0x6996A6B5
 * Callers:
 *     ?CreateViewWindow3@CDefView@@UAGJPAUIShellBrowser@@PAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PBU_GUID@@PBUtagRECT@@PAPAUHWND__@@@Z @ 0x69910B10 (-CreateViewWindow3@CDefView@@UAGJPAUIShellBrowser@@PAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWM.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CDefView::_RegisterWindow(CDefView *this)
{
  WNDCLASSW WndClass; // [esp+4h] [ebp-2Ch] BYREF

  WndClass.style = 0;
  WndClass.cbClsExtra = 0;
  WndClass.hIcon = 0;
  WndClass.lpszMenuName = 0;
  WndClass.lpfnWndProc = (WNDPROC)CDefView::s_WndProc;
  WndClass.cbWndExtra = 4;
  WndClass.hInstance = g_hinst;
  WndClass.hCursor = LoadCursorW(0, (LPCWSTR)0x7F00);
  WndClass.hbrBackground = (HBRUSH)6;
  WndClass.lpszClassName = L"SHELLDLL_DefView";
  RegisterClassW(&WndClass);
}
