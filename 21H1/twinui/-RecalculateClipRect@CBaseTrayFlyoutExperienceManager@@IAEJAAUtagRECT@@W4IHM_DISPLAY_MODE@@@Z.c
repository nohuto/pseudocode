/*
 * XREFs of ?RecalculateClipRect@CBaseTrayFlyoutExperienceManager@@IAEJAAUtagRECT@@W4IHM_DISPLAY_MODE@@@Z @ 0x10259947
 * Callers:
 *     ?HandleInputHostVisibilityChanged@CBaseTrayFlyoutExperienceManager@@IAEJAAUtagRECT@@W4IHM_DISPLAY_MODE@@@Z @ 0x1025888A (-HandleInputHostVisibilityChanged@CBaseTrayFlyoutExperienceManager@@IAEJAAUtagRECT@@W4IHM_DISPLA.c)
 *     ?SetTrayItemRect@CBaseTrayFlyoutExperienceManager@@IAEJABURect@Foundation@Windows@@@Z @ 0x10259DD1 (-SetTrayItemRect@CBaseTrayFlyoutExperienceManager@@IAEJABURect@Foundation@Windows@@@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __thiscall CBaseTrayFlyoutExperienceManager::RecalculateClipRect(int this, const RECT *a2, int a3)
{
  HMONITOR v4; // edx
  bool v6; // zf
  LONG top; // eax
  void *v8; // [esp+0h] [ebp-40h]
  unsigned int v9; // [esp+4h] [ebp-3Ch]
  const char *v10; // [esp+8h] [ebp-38h]
  tagMONITORINFO mi; // [esp+14h] [ebp-2Ch] BYREF
  int retaddr; // [esp+44h] [ebp+4h]

  v4 = MonitorFromRect((LPCRECT)(this + 280), 1u);
  mi.cbSize = 40;
  memset(&mi.rcMonitor, 0, 0x24u);
  if ( !GetMonitorInfoW(v4, &mi) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
             v8,
             v9,
             v10);
  v6 = *(_BYTE *)(this + 353) == 0;
  *(RECT *)(this + 296) = mi.rcWork;
  if ( !v6 && !IsRectEmpty(a2) )
  {
    top = a2->top;
    if ( *(_DWORD *)(this + 308) > top && (a3 == 3 || a3 == 1) )
      *(_DWORD *)(this + 308) = top;
  }
  return 0;
}
