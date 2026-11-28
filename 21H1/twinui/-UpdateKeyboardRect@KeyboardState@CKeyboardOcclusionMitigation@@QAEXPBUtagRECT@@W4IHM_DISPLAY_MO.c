/*
 * XREFs of ?UpdateKeyboardRect@KeyboardState@CKeyboardOcclusionMitigation@@QAEXPBUtagRECT@@W4IHM_DISPLAY_MODE@@00@Z @ 0x10141E37
 * Callers:
 *     ?InputHostShowing@CKeyboardOcclusionMitigation@@UAGJPAUHWND__@@PAUtagRECT@@W4IHM_DISPLAY_MODE@@11@Z @ 0x10141640 (-InputHostShowing@CKeyboardOcclusionMitigation@@UAGJPAUHWND__@@PAUtagRECT@@W4IHM_DISPLAY_MODE@@1.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

HMONITOR __thiscall CKeyboardOcclusionMitigation::KeyboardState::UpdateKeyboardRect(
        char *this,
        LPCRECT lprc,
        int a3,
        _DWORD *a4,
        _DWORD *a5)
{
  HMONITOR result; // eax
  HMONITOR v7; // [esp+10h] [ebp-30h]
  tagMONITORINFO mi; // [esp+14h] [ebp-2Ch] BYREF

  *((_DWORD *)this + 1) = lprc->left;
  *((_DWORD *)this + 2) = lprc->top;
  *((_DWORD *)this + 3) = lprc->right;
  *((_DWORD *)this + 4) = lprc->bottom;
  *((_DWORD *)this + 13) = *a4;
  *((_DWORD *)this + 14) = a4[1];
  *((_DWORD *)this + 15) = a4[2];
  *((_DWORD *)this + 16) = a4[3];
  *((_DWORD *)this + 17) = *a5;
  *((_DWORD *)this + 18) = a5[1];
  *((_DWORD *)this + 19) = a5[2];
  *((_DWORD *)this + 20) = a5[3];
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 21) = a3;
  mi.cbSize = 40;
  v7 = MonitorFromRect(lprc, 0);
  memset(&mi.rcMonitor, 0, 0x24u);
  result = (HMONITOR)GetMonitorInfoW(v7, &mi);
  if ( result && (a3 == 3 || a3 == 1) )
  {
    result = (HMONITOR)mi.rcWork.top;
    if ( mi.rcWork.top < *((_DWORD *)this + 2) )
    {
      result = v7;
      *(_DWORD *)this = v7;
      *(RECT *)(this + 20) = mi.rcWork;
      *(RECT *)(this + 36) = mi.rcMonitor;
    }
  }
  return result;
}
