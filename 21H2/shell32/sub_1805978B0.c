/*
 * XREFs of sub_1805978B0 @ 0x1805978B0
 * Callers:
 *     sub_1804C1A44 @ 0x1804C1A44 (sub_1804C1A44.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

int __fastcall sub_1805978B0(_DWORD *a1, HMONITOR a2)
{
  int result; // eax
  LONG left; // eax
  tagMONITORINFO mi; // [rsp+20h] [rbp-38h] BYREF

  mi.cbSize = 40;
  memset(&mi.rcMonitor, 0, 36);
  result = GetMonitorInfoW(a2, &mi);
  if ( result )
  {
    left = mi.rcMonitor.left;
    a1[1] |= 0x20000000u;
    a1[24] = left;
    result = mi.rcMonitor.top;
    a1[25] = mi.rcMonitor.top;
  }
  return result;
}
