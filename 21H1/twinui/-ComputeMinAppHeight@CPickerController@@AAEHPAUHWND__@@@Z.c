/*
 * XREFs of ?ComputeMinAppHeight@CPickerController@@AAEHPAUHWND__@@@Z @ 0x103232AC
 * Callers:
 *     ?GetDefaultAppSize@CPickerController@@IAEXPAUtagSIZE@@@Z @ 0x10323A70 (-GetDefaultAppSize@CPickerController@@IAEXPAUtagSIZE@@@Z.c)
 *     ?GetMinAppSize@CPickerController@@IAEXPAUtagSIZE@@@Z @ 0x1032419C (-GetMinAppSize@CPickerController@@IAEXPAUtagSIZE@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?SHPhysicalToLogicalDPI@@YGXPAUHWND__@@PAH1@Z @ 0x10325D2F (-SHPhysicalToLogicalDPI@@YGXPAUHWND__@@PAH1@Z.c)
 */

int __thiscall CPickerController::ComputeMinAppHeight(CPickerController *this, HWND hwnd)
{
  HMONITOR v2; // eax
  HWND v3; // ecx
  int *v5; // [esp+0h] [ebp-38h]
  int *v6; // [esp+4h] [ebp-34h]
  LONG v7; // [esp+8h] [ebp-30h]
  tagMONITORINFO mi; // [esp+Ch] [ebp-2Ch] BYREF

  mi.cbSize = 40;
  memset(&mi.rcMonitor, 0, 0x24u);
  v2 = MonitorFromWindow(hwnd, 1u);
  GetMonitorInfoW(v2, &mi);
  v7 = mi.rcMonitor.bottom - mi.rcMonitor.top;
  SHPhysicalToLogicalDPI(v3, v5, v6);
  return v7 < 768 ? 388 : 528;
}
