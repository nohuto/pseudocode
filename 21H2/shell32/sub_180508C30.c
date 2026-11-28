/*
 * XREFs of sub_180508C30 @ 0x180508C30
 * Callers:
 *     sub_180509D54 @ 0x180509D54 (sub_180509D54.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_1801DF678 @ 0x1801DF678 (sub_1801DF678.c)
 */

__int64 __fastcall sub_180508C30(HWND *a1)
{
  __int64 v2; // r9
  int v3; // edx
  int v5; // edi
  int v6; // esi
  HMONITOR v7; // rax
  HWND WindowInBand; // rax
  WNDCLASSW WndClass; // [rsp+78h] [rbp-39h] BYREF
  tagMONITORINFO mi; // [rsp+C8h] [rbp+17h] BYREF
  _UNKNOWN *retaddr; // [rsp+110h] [rbp+5Fh]

  *a1 = 0LL;
  memset(&WndClass, 0, sizeof(WndClass));
  WndClass.lpfnWndProc = (WNDPROC)DefWindowProcW;
  WndClass.hInstance = hInstance;
  WndClass.lpszClassName = L"ShellCriticalInfraDialogOwner";
  if ( !RegisterClassW(&WndClass) )
  {
    v3 = 40;
    return sub_1801DF678((int)retaddr, v3, (int)"shell\\shell32\\unicpp\\shellinfracriticalerror.cpp", v2);
  }
  v5 = 0;
  v6 = 0;
  v7 = MonitorFromPoint(0LL, 1u);
  if ( v7 )
  {
    mi.cbSize = 40;
    memset(&mi.rcMonitor, 0, 36);
    if ( GetMonitorInfoW(v7, &mi) )
    {
      v6 = mi.rcMonitor.left + (mi.rcMonitor.right - mi.rcMonitor.left) / 2;
      v5 = mi.rcMonitor.left + (mi.rcMonitor.bottom - mi.rcMonitor.top) / 2;
    }
  }
  WindowInBand = (HWND)CreateWindowInBand(
                         0LL,
                         L"ShellCriticalInfraDialogOwner",
                         0LL,
                         0x80000000LL,
                         v6,
                         v5,
                         0,
                         0,
                         0LL,
                         0LL,
                         hInstance,
                         0LL,
                         4);
  *a1 = WindowInBand;
  if ( !WindowInBand )
  {
    v3 = 60;
    return sub_1801DF678((int)retaddr, v3, (int)"shell\\shell32\\unicpp\\shellinfracriticalerror.cpp", v2);
  }
  ShowWindow(WindowInBand, 1);
  return 0LL;
}
