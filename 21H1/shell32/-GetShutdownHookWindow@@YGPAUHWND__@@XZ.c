/*
 * XREFs of ?GetShutdownHookWindow@@YGPAUHWND__@@XZ @ 0x69A9264F
 * Callers:
 *     ?CallShutdownHook@@YGHHPAH@Z @ 0x69A92461 (-CallShutdownHook@@YGHHPAH@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HWND __stdcall GetShutdownHookWindow()
{
  HWND ForegroundWindow; // eax
  HWND v1; // esi
  HMONITOR v2; // eax
  tagRECT Rect; // [esp+4h] [ebp-4Ch] BYREF
  tagRECT rcDst; // [esp+14h] [ebp-3Ch] BYREF
  tagMONITORINFO mi; // [esp+24h] [ebp-2Ch] BYREF

  ForegroundWindow = GetForegroundWindow();
  v1 = ForegroundWindow;
  if ( ForegroundWindow
    && IsWindowVisible(ForegroundWindow)
    && (GetWindowLongW(v1, -20) & 8) != 0
    && (v2 = MonitorFromWindow(v1, 2u)) != 0
    && (mi.cbSize = 40, GetMonitorInfoW(v2, &mi))
    && (GetWindowRect(v1, &Rect), IntersectRect(&rcDst, &Rect, &mi.rcMonitor), EqualRect(&rcDst, &mi.rcMonitor)) )
  {
    return v1;
  }
  else
  {
    return 0;
  }
}
