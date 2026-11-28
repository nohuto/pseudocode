/*
 * XREFs of ?RegisterWindowClass@BadgeWindow@@AAEXXZ @ 0x1023B8D7
 * Callers:
 *     ?EnsureWindow@BadgeWindow@@AAEJXZ @ 0x1023AFA3 (-EnsureWindow@BadgeWindow@@AAEJXZ.c)
 * Callees:
 *     _memset @ 0x10127BEE (_memset.c)
 */

void __thiscall BadgeWindow::RegisterWindowClass(BadgeWindow *this)
{
  WNDCLASSEXW v1; // [esp+0h] [ebp-30h] BYREF

  memset(&v1.style, 0, 0x300000002CuLL);
  v1.hCursor = LoadCursorW(0, (LPCWSTR)0x7F86);
  v1.lpfnWndProc = (WNDPROC)CWRLImpWndProc<BadgeWindow>::s_WndProcBase;
  v1.hInstance = (HINSTANCE)&_ImageBase;
  v1.lpszClassName = (LPCWSTR)L"BadgeWindow";
  v1.cbWndExtra = 4;
  RegisterClassExW(&v1);
}
