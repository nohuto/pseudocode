/*
 * XREFs of sub_1805024F8 @ 0x1805024F8
 * Callers:
 *     sub_180501B78 @ 0x180501B78 (sub_180501B78.c)
 *     sub_1805024C4 @ 0x1805024C4 (sub_1805024C4.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

char __fastcall sub_1805024F8(__int64 a1)
{
  HMONITOR v1; // rcx
  char v2; // bl
  tagMONITORINFO mi; // [rsp+20h] [rbp-38h] BYREF

  v1 = *(HMONITOR *)(a1 + 1480);
  v2 = 0;
  if ( v1 )
  {
    mi.cbSize = 40;
    memset(&mi.rcMonitor, 0, 36);
    if ( GetMonitorInfoW(v1, &mi) )
      return mi.dwFlags & 1;
  }
  return v2;
}
