/*
 * XREFs of ?_RegisterViewControlWindow@CViewSlider@@AAEXXZ @ 0x69BAF77C
 * Callers:
 *     ?Show@CViewSlider@@QAEXPAUIFolderView2@@PBUtagRECT@@PAUHWND__@@@Z @ 0x69BAD988 (-Show@CViewSlider@@QAEXPAUIFolderView2@@PBUtagRECT@@PAUHWND__@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

void __thiscall CViewSlider::_RegisterViewControlWindow(CViewSlider *this)
{
  size_t v1; // [esp-4h] [ebp-3Ch]
  tagWNDCLASSEXW wcx; // [esp+4h] [ebp-34h] BYREF

  LODWORD(v1) = 48;
  memset(&wcx, 0, v1);
  if ( !GetClassInfoExW(g_hinst, L"ViewControlClass", &wcx) )
  {
    wcx.cbSize = 48;
    wcx.style = 131104;
    wcx.lpfnWndProc = (WNDPROC)CViewSlider::s_WndProc;
    wcx.cbWndExtra = 4;
    wcx.hInstance = g_hinst;
    wcx.hCursor = LoadCursorW(0, (LPCWSTR)0x7F00);
    wcx.hbrBackground = (HBRUSH)6;
    wcx.lpszClassName = L"ViewControlClass";
    RegisterClassExW(&wcx);
  }
}
