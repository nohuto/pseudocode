/*
 * XREFs of ?_RegisterWindowClass@TouchpadGestureInputProvider@@AAEXXZ @ 0x100EB309
 * Callers:
 *     ?RuntimeClassInitialize@TouchpadGestureInputProvider@@QAEJPAUITouchpadGestureHandler@@@Z @ 0x100EB18F (-RuntimeClassInitialize@TouchpadGestureInputProvider@@QAEJPAUITouchpadGestureHandler@@@Z.c)
 * Callees:
 *     _memset @ 0x10127BEE (_memset.c)
 */

void __thiscall TouchpadGestureInputProvider::_RegisterWindowClass(TouchpadGestureInputProvider *this)
{
  WNDCLASSEXW v1; // [esp+0h] [ebp-30h] BYREF

  memset(&v1.style, 0, 0x300000002CuLL);
  v1.lpfnWndProc = (WNDPROC)CWRLImpWndProc<TouchpadGestureInputProvider>::s_WndProcBase;
  v1.hInstance = (HINSTANCE)&_ImageBase;
  v1.lpszClassName = L"ShellTouchpadGestureProviderWindow";
  v1.cbWndExtra = 4;
  RegisterClassExW(&v1);
}
