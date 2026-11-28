/*
 * XREFs of ?IsUiaElementOnScreen@WindowsTip@UI@Internal@Windows@@YG_NPAUHWND__@@PAUIUIAutomationElement@@@Z @ 0x10398D70
 * Callers:
 *     ?LookupAnchorPosition@WindowsTip@UI@Internal@Windows@@YGJPAUIUIAutomation@@PBG_NPAPAUIUIAutomationElement@@PAPAUHWND__@@@Z @ 0x10398E78 (-LookupAnchorPosition@WindowsTip@UI@Internal@Windows@@YGJPAUIUIAutomation@@PBG_NPAPAUIUIAutomati.c)
 *     ?LookupAnchorPosition@@YGJPAUIUIAutomation@@PBGPAPAUIUIAutomationElement@@PAPAUHWND__@@@Z @ 0x1039F21C (-LookupAnchorPosition@@YGJPAUIUIAutomation@@PBGPAPAUIUIAutomationElement@@PAPAUHWND__@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

char __fastcall Windows::Internal::UI::WindowsTip::IsUiaElementOnScreen(HWND a1, int a2)
{
  char v3; // bl
  HMONITOR hMonitor; // [esp+10h] [ebp-50h]
  tagRECT rcDst; // [esp+14h] [ebp-4Ch] BYREF
  tagMONITORINFO mi; // [esp+24h] [ebp-3Ch] BYREF
  RECT rcSrc2; // [esp+4Ch] [ebp-14h] BYREF

  v3 = 0;
  hMonitor = MonitorFromWindow(a1, 2u);
  memset(&rcSrc2, 0, sizeof(rcSrc2));
  if ( (*(int (__thiscall **)(_DWORD, int, RECT *))(*(_DWORD *)a2 + 172))(*(_DWORD *)(*(_DWORD *)a2 + 172), a2, &rcSrc2) >= 0 )
  {
    mi.cbSize = 40;
    memset(&mi.rcMonitor, 0, 0x24u);
    if ( GetMonitorInfoW(hMonitor, &mi) )
      return IntersectRect(&rcDst, &mi.rcMonitor, &rcSrc2);
  }
  return v3;
}
