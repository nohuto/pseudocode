/*
 * XREFs of sub_180087780 @ 0x180087780
 * Callers:
 *     sub_180084F5C @ 0x180084F5C (sub_180084F5C.c)
 *     sub_180087608 @ 0x180087608 (sub_180087608.c)
 *     sub_1800ACC2C @ 0x1800ACC2C (sub_1800ACC2C.c)
 *     sub_1800C318C @ 0x1800C318C (sub_1800C318C.c)
 *     sub_1802026A0 @ 0x1802026A0 (sub_1802026A0.c)
 *     sub_1805020C0 @ 0x1805020C0 (sub_1805020C0.c)
 *     sub_180503454 @ 0x180503454 (sub_180503454.c)
 *     sub_180504EC0 @ 0x180504EC0 (sub_180504EC0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180087780(HMONITOR a1, tagRECT *a2, int a3)
{
  RECT *p_rcWork; // rdx
  int yBottom; // ebx
  int SystemMetrics; // eax
  tagMONITORINFO mi; // [rsp+30h] [rbp-38h] BYREF

  mi.cbSize = 40;
  if ( a1 && GetMonitorInfoW(a1, &mi) )
  {
    if ( a2 )
    {
      p_rcWork = &mi.rcWork;
      if ( !a3 )
        p_rcWork = &mi.rcMonitor;
      CopyRect(a2, p_rcWork);
    }
    return 1LL;
  }
  else
  {
    if ( a2 )
    {
      yBottom = GetSystemMetrics(1);
      SystemMetrics = GetSystemMetrics(0);
      SetRect(a2, 0, 0, SystemMetrics, yBottom);
    }
    return 0LL;
  }
}
