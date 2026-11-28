/*
 * XREFs of ?SetInvokePointFromMonitor@CExecuteItem@@QAEXPAUHMONITOR__@@@Z @ 0x103D05AC
 * Callers:
 *     ?_PrepareToInvokeApp@CImmersiveHotkeyNotification@@AAEJAAVCExecuteItem@@PBG@Z @ 0x10281514 (-_PrepareToInvokeApp@CImmersiveHotkeyNotification@@AAEJAAVCExecuteItem@@PBG@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void __thiscall CExecuteItem::SetInvokePointFromMonitor(CExecuteItem *this, HMONITOR hMonitor)
{
  LONG left; // eax
  tagMONITORINFO mi; // [esp+Ch] [ebp-30h] BYREF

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
