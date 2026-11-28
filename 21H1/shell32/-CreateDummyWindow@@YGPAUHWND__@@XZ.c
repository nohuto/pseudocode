/*
 * XREFs of ?CreateDummyWindow@@YGPAUHWND__@@XZ @ 0x69D0E604
 * Callers:
 *     ?_ExecSimpleDialogThreadProc@@YGKPAX@Z @ 0x69D0E7E0 (-_ExecSimpleDialogThreadProc@@YGKPAX@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HWND __stdcall CreateDummyWindow()
{
  int v0; // esi
  HMONITOR v1; // edx
  LPARAM v3; // [esp-4h] [ebp-44h]
  LPARAM lParam; // [esp+8h] [ebp-38h] BYREF
  HWND hwnd; // [esp+10h] [ebp-30h] BYREF
  tagMONITORINFO mi; // [esp+14h] [ebp-2Ch] BYREF

  v0 = 0;
  hwnd = 0;
  LODWORD(lParam) = &hwnd;
  HIDWORD(lParam) = GetCurrentProcessId();
  LODWORD(v3) = &lParam;
  EnumWindows((WNDENUMPROC)lambda_caee9828675a3209d4d2c0873a2e5974_::_lambda_invoker_stdcall_, v3);
  if ( hwnd )
  {
    v1 = MonitorFromWindow(hwnd, 0);
    if ( v1 )
    {
      mi.cbSize = 40;
      memset(&mi.rcMonitor, 0, 0x24u);
      if ( GetMonitorInfoW(v1, &mi) )
        return CreateWindowExW(
                 0,
                 L"static",
                 0,
                 0,
                 (mi.rcWork.left + mi.rcWork.right) / 2,
                 (mi.rcWork.bottom + mi.rcWork.top) / 2,
                 0,
                 0,
                 0,
                 0,
                 0,
                 0);
    }
  }
  return (HWND)v0;
}
