/*
 * XREFs of _PositionWindowWithinDesktopBasedOnPt@12 @ 0x69CB069A
 * Callers:
 *     ?_AdjustStartPosition@CViewSlider@@AAEXH@Z @ 0x69BAE560 (-_AdjustStartPosition@CViewSlider@@AAEXH@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

LONG __thiscall PositionWindowWithinDesktopBasedOnPt(HWND hWnd, POINT a2)
{
  LONG result; // eax
  LONG left; // esi
  LONG top; // ebx
  HMONITOR v5; // eax
  tagMONITORINFO mi; // [esp+1Ch] [ebp-3Ch] BYREF
  tagRECT Rect; // [esp+44h] [ebp-14h] BYREF

  result = GetWindowRect(hWnd, &Rect);
  if ( result )
  {
    left = Rect.left;
    top = Rect.top;
    memset(&mi, 0, sizeof(mi));
    mi.cbSize = 40;
    v5 = MonitorFromPoint(a2, 2u);
    result = GetMonitorInfoW(v5, &mi);
    if ( result )
    {
      if ( Rect.left < mi.rcMonitor.left )
        left = mi.rcMonitor.left;
      if ( Rect.right > mi.rcMonitor.right )
        left = mi.rcMonitor.right - Rect.right + Rect.left - 1;
      if ( Rect.top < mi.rcMonitor.top )
        top = mi.rcMonitor.top;
      result = mi.rcMonitor.bottom;
      if ( Rect.bottom > mi.rcMonitor.bottom )
      {
        result = mi.rcMonitor.bottom - Rect.bottom;
        top = mi.rcMonitor.bottom - Rect.bottom + Rect.top - 1;
      }
      if ( left != Rect.left || top != Rect.top )
        return SetWindowPos(hWnd, HWND_MESSAGE|0x2, left, top, 0, 0, 0x15u);
    }
  }
  return result;
}
