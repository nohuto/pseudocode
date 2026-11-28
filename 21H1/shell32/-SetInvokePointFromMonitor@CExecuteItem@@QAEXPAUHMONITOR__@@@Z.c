/*
 * XREFs of ?SetInvokePointFromMonitor@CExecuteItem@@QAEXPAUHMONITOR__@@@Z @ 0x69D02627
 * Callers:
 *     ?_ExecuteItemCommand@@YGXPAUIUnknown@@PAUIShellItem@@PAUHWND__@@PBG3KABUExecuteItemCommandLaunchProperties@@@Z @ 0x69C59705 (-_ExecuteItemCommand@@YGXPAUIUnknown@@PAUIShellItem@@PAUHWND__@@PBG3KABUExecuteItemCommandLaunch.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CExecuteItem::SetInvokePointFromMonitor(CExecuteItem *this, HMONITOR hMonitor)
{
  LONG left; // eax
  tagMONITORINFO mi; // [esp+8h] [ebp-2Ch] BYREF

  mi.cbSize = 40;
  memset(&mi.rcMonitor, 0, 0x24u);
  if ( GetMonitorInfoW(hMonitor, &mi) )
  {
    left = mi.rcMonitor.left;
    *((_DWORD *)this + 1) |= 0x20000000u;
    *((_DWORD *)this + 14) = left;
    *((_DWORD *)this + 15) = mi.rcMonitor.top;
  }
}
