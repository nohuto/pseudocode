/*
 * XREFs of ?_CreateWindow@CUserEventTimer@@AAEHXZ @ 0x69B9F512
 * Callers:
 *     ?Init@CUserEventTimer@@QAEJXZ @ 0x69B9F336 (-Init@CUserEventTimer@@QAEJXZ.c)
 * Callees:
 *     _SHFusionCreateWindowEx@48 @ 0x699528F7 (_SHFusionCreateWindowEx@48.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __thiscall CUserEventTimer::_CreateWindow(CUserEventTimer *this)
{
  HWND v2; // edx
  HWND Window; // eax
  WNDCLASSEXW v5; // [esp+4h] [ebp-34h] BYREF

  v2 = (HWND)*((_DWORD *)this + 4);
  if ( !v2 )
  {
    v5.cbSize = 48;
    v5.cbClsExtra = 0;
    v5.hIcon = 0;
    v5.lpszMenuName = 0;
    v5.hIconSm = 0;
    v5.lpszClassName = L"UserEventWindow";
    v5.style = 8;
    v5.lpfnWndProc = (WNDPROC)CUserEventTimer::s_WndProc;
    v5.hInstance = g_hinst;
    v5.hCursor = LoadCursorW(0, (LPCWSTR)0x7F00);
    v5.hbrBackground = (HBRUSH)16;
    v5.cbWndExtra = 4;
    RegisterClassExW(&v5);
    Window = SHFusionCreateWindowEx(
               0x20000u,
               L"UserEventWindow",
               0,
               0x80000000,
               0,
               0,
               0,
               0,
               HWND_MESSAGE,
               0,
               g_hinst,
               this);
    *((_DWORD *)this + 4) = Window;
    v2 = Window;
  }
  return v2 != 0;
}
