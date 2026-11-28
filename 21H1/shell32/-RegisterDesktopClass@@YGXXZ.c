/*
 * XREFs of ?RegisterDesktopClass@@YGXXZ @ 0x69953EF9
 * Callers:
 *     _SHCreateDesktop@4 @ 0x69953E20 (_SHCreateDesktop@4.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __stdcall RegisterDesktopClass()
{
  HWND DesktopWindow; // eax
  WNDCLASSW WndClass; // [esp+0h] [ebp-2Ch] BYREF

  WndClass.style = 8;
  WndClass.cbClsExtra = 0;
  WndClass.hIcon = 0;
  WndClass.lpszMenuName = 0;
  WndClass.lpfnWndProc = (WNDPROC)CDesktopBrowser::s_DesktopWndProc;
  WndClass.cbWndExtra = 4;
  WndClass.hInstance = g_hinst;
  DesktopWindow = GetDesktopWindow();
  WndClass.hCursor = (HCURSOR)GetClassLongW(DesktopWindow, -12);
  WndClass.hbrBackground = (HBRUSH)2;
  WndClass.lpszClassName = L"Progman";
  RegisterClassW(&WndClass);
}
