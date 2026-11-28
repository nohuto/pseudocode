/*
 * XREFs of sub_1802ACBC0 @ 0x1802ACBC0
 * Callers:
 *     sub_1802AC790 @ 0x1802AC790 (sub_1802AC790.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802AD878 @ 0x1802AD878 (sub_1802AD878.c)
 */

__int64 __fastcall sub_1802ACBC0(__int64 a1, HWND a2)
{
  unsigned int v4; // ebx
  HMONITOR v5; // rax
  __int64 v6; // r9
  __int64 v7; // r8
  unsigned int v8; // r10d
  unsigned int v9; // eax
  tagMONITORINFO mi; // [rsp+20h] [rbp-38h] BYREF

  v4 = -2147467259;
  v5 = MonitorFromWindow(a2, 2u);
  if ( v5 )
  {
    mi.cbSize = 40;
    memset(&mi.rcMonitor, 0, 36);
    GetMonitorInfoW(v5, &mi);
    v6 = *(unsigned int *)(a1 + 112);
    v7 = *(unsigned int *)(a1 + 108);
    v8 = (mi.rcWork.bottom - mi.rcWork.top) / 3;
    v9 = v8 * *(_DWORD *)(a1 + 112) / (unsigned int)v7;
    if ( v9 > 0x4B0 )
      v9 = 1200;
    if ( v8 > 0x640 )
      v8 = 1600;
    if ( v8 >= (unsigned int)v6 )
      v6 = v8;
    if ( v9 >= (unsigned int)v7 )
      v7 = v9;
    return (unsigned int)sub_1802AD878(a1, a2, v7, v6);
  }
  return v4;
}
