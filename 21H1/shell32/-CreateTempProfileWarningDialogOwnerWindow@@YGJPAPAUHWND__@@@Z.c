/*
 * XREFs of ?CreateTempProfileWarningDialogOwnerWindow@@YGJPAPAUHWND__@@@Z @ 0x69B5C137
 * Callers:
 *     ?ShowProfsvcReminders@CPostBootReminder@@AAEJXZ @ 0x69B5D02A (-ShowProfsvcReminders@CPostBootReminder@@AAEJXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x69A1E2A7 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 */

unsigned int __thiscall CreateTempProfileWarningDialogOwnerWindow(_DWORD *this)
{
  LONG v1; // esi
  LONG v2; // ebx
  HMONITOR v3; // edx
  int WindowInBand; // eax
  WNDCLASSW WndClass; // [esp+10h] [ebp-54h] BYREF
  tagMONITORINFO mi; // [esp+38h] [ebp-2Ch] BYREF
  void *retaddr; // [esp+68h] [ebp+4h]

  WndClass.lpszClassName = L"TempProfileWarningDialogOwner";
  *this = 0;
  WndClass.lpfnWndProc = (WNDPROC)DefWindowProcW;
  WndClass.hInstance = g_hinst;
  WndClass.style = 0;
  WndClass.cbClsExtra = 0;
  WndClass.cbWndExtra = 0;
  memset(&WndClass.hIcon, 0, 16);
  RegisterClassW(&WndClass);
  v1 = 0;
  v2 = 0;
  v3 = MonitorFromPoint(0LL, 1u);
  if ( v3 )
  {
    mi.cbSize = 40;
    memset(&mi.rcMonitor, 0, 0x24u);
    if ( GetMonitorInfoW(v3, &mi) )
    {
      v1 = mi.rcMonitor.left + (mi.rcMonitor.right - mi.rcMonitor.left) / 2;
      v2 = mi.rcMonitor.top + (mi.rcMonitor.bottom - mi.rcMonitor.top) / 2;
    }
  }
  WindowInBand = CreateWindowInBand(
                   0,
                   L"TempProfileWarningDialogOwner",
                   0,
                   0x80000000,
                   v1,
                   v2,
                   0,
                   0,
                   0,
                   0,
                   g_hinst,
                   0,
                   4);
  *this = WindowInBand;
  if ( WindowInBand )
    return 0;
  else
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (wil::details::in1diag3 *)"shell\\shell32\\reminder.cpp",
             this,
             WndClass.style,
             (const char *)WndClass.lpfnWndProc);
}
