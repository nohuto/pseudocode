/*
 * XREFs of ?CreateShellInfraDialogOwnerWindow@@YGJPAPAUHWND__@@@Z @ 0x69C91799
 * Callers:
 *     ?ShowShellInfrastuctureCriticalFailureDialogWorker@@YGJI@Z @ 0x69C923FB (-ShowShellInfrastuctureCriticalFailureDialogWorker@@YGJI@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x69A1E2A7 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 */

unsigned int __thiscall CreateShellInfraDialogOwnerWindow(HWND *this)
{
  LONG v2; // esi
  LONG v3; // ebx
  HMONITOR v4; // edx
  HWND WindowInBand; // eax
  void *v6; // [esp+0h] [ebp-5Ch]
  WNDCLASSW WndClass; // [esp+8h] [ebp-54h] BYREF
  tagMONITORINFO mi; // [esp+30h] [ebp-2Ch] BYREF
  void *retaddr; // [esp+60h] [ebp+4h]

  WndClass.lpszClassName = L"ShellCriticalInfraDialogOwner";
  WndClass.style = 0;
  *this = 0;
  WndClass.lpfnWndProc = (WNDPROC)DefWindowProcW;
  WndClass.hInstance = g_hinst;
  WndClass.cbClsExtra = 0;
  WndClass.cbWndExtra = 0;
  memset(&WndClass.hIcon, 0, 16);
  if ( !RegisterClassW(&WndClass) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\shellinfracriticalerror.cpp",
             v6,
             (unsigned int)this,
             (const char *)WndClass.style);
  v2 = 0;
  v3 = 0;
  v4 = MonitorFromPoint(0LL, 1u);
  if ( v4 )
  {
    mi.cbSize = 40;
    memset(&mi.rcMonitor, 0, 0x24u);
    if ( GetMonitorInfoW(v4, &mi) )
    {
      v3 = mi.rcMonitor.left + (mi.rcMonitor.right - mi.rcMonitor.left) / 2;
      v2 = mi.rcMonitor.left + (mi.rcMonitor.bottom - mi.rcMonitor.top) / 2;
    }
  }
  WindowInBand = (HWND)CreateWindowInBand(
                         0,
                         L"ShellCriticalInfraDialogOwner",
                         0,
                         0x80000000,
                         v3,
                         v2,
                         0,
                         0,
                         0,
                         0,
                         g_hinst,
                         0,
                         4);
  *this = WindowInBand;
  if ( !WindowInBand )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\shellinfracriticalerror.cpp",
             v6,
             (unsigned int)this,
             (const char *)WndClass.style);
  ShowWindow(WindowInBand, 1);
  return 0;
}
