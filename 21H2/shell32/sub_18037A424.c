/*
 * XREFs of sub_18037A424 @ 0x18037A424
 * Callers:
 *     sub_18037B8C0 @ 0x18037B8C0 (sub_18037B8C0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_1801DF678 @ 0x1801DF678 (sub_1801DF678.c)
 */

__int64 __fastcall sub_18037A424(__int64 *a1)
{
  int v2; // edi
  int v3; // esi
  HMONITOR v4; // rax
  __int64 WindowInBand; // rax
  __int64 v6; // r9
  WNDCLASSW WndClass; // [rsp+70h] [rbp-39h] BYREF
  tagMONITORINFO mi; // [rsp+C0h] [rbp+17h] BYREF
  _UNKNOWN *retaddr; // [rsp+108h] [rbp+5Fh]

  *a1 = 0LL;
  memset(&WndClass, 0, sizeof(WndClass));
  WndClass.lpfnWndProc = (WNDPROC)DefWindowProcW;
  WndClass.hInstance = hInstance;
  WndClass.lpszClassName = L"TempProfileWarningDialogOwner";
  RegisterClassW(&WndClass);
  v2 = 0;
  v3 = 0;
  v4 = MonitorFromPoint(0LL, 1u);
  if ( v4 )
  {
    mi.cbSize = 40;
    memset(&mi.rcMonitor, 0, 36);
    if ( GetMonitorInfoW(v4, &mi) )
    {
      v2 = mi.rcMonitor.left + (mi.rcMonitor.right - mi.rcMonitor.left) / 2;
      v3 = mi.rcMonitor.top + (mi.rcMonitor.bottom - mi.rcMonitor.top) / 2;
    }
  }
  WindowInBand = CreateWindowInBand(
                   0LL,
                   L"TempProfileWarningDialogOwner",
                   0LL,
                   0x80000000LL,
                   v2,
                   v3,
                   0,
                   0,
                   0LL,
                   0LL,
                   hInstance,
                   0LL,
                   4);
  *a1 = WindowInBand;
  if ( WindowInBand )
    return 0LL;
  else
    return sub_1801DF678((int)retaddr, 487, (int)"shell\\shell32\\reminder.cpp", v6);
}
