/*
 * XREFs of ?SetInvokePointFromMonitor@CExecuteItem@@QEAAXPEAUHMONITOR__@@@Z @ 0x180596530
 * Callers:
 *     ?_ExecuteItemCommand@@YAXPEAUIUnknown@@PEAUIShellItem@@PEAUHWND__@@PEBG3KAEBUExecuteItemCommandLaunchProperties@@@Z @ 0x1804C0854 (-_ExecuteItemCommand@@YAXPEAUIUnknown@@PEAUIShellItem@@PEAUHWND__@@PEBG3KAEBUExecuteItemCommandL.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

void __fastcall CExecuteItem::SetInvokePointFromMonitor(CExecuteItem *this, HMONITOR a2)
{
  LONG left; // eax
  tagMONITORINFO mi; // [rsp+20h] [rbp-38h] BYREF

  mi.cbSize = 40;
  memset(&mi.rcMonitor, 0, 36);
  if ( GetMonitorInfoW(a2, &mi) )
  {
    left = mi.rcMonitor.left;
    *((_DWORD *)this + 1) |= 0x20000000u;
    *((_DWORD *)this + 24) = left;
    *((_DWORD *)this + 25) = mi.rcMonitor.top;
  }
}
