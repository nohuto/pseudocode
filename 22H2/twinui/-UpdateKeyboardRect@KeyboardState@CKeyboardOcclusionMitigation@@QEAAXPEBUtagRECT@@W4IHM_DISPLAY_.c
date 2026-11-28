/*
 * XREFs of ?UpdateKeyboardRect@KeyboardState@CKeyboardOcclusionMitigation@@QEAAXPEBUtagRECT@@W4IHM_DISPLAY_MODE@@00@Z @ 0x1800B1EC4
 * Callers:
 *     ?InputHostShowing@CKeyboardOcclusionMitigation@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@11@Z @ 0x1800B1E10 (-InputHostShowing@CKeyboardOcclusionMitigation@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 */

LONG __fastcall CKeyboardOcclusionMitigation::KeyboardState::UpdateKeyboardRect(
        __int64 a1,
        const RECT *a2,
        int a3,
        _OWORD *a4,
        __int128 *a5)
{
  __int128 v7; // xmm0
  HMONITOR v8; // rsi
  LONG result; // eax
  RECT rcWork; // xmm0
  RECT rcMonitor; // xmm1
  tagMONITORINFO mi; // [rsp+20h] [rbp-38h] BYREF

  *(RECT *)(a1 + 8) = *a2;
  *(_OWORD *)(a1 + 56) = *a4;
  v7 = *a5;
  *(_QWORD *)a1 = 0LL;
  *(_DWORD *)(a1 + 88) = a3;
  *(_OWORD *)(a1 + 72) = v7;
  mi.cbSize = 40;
  v8 = MonitorFromRect(a2, 0);
  memset(&mi.rcMonitor, 0, 36);
  result = GetMonitorInfoW(v8, &mi);
  if ( result && ((a3 - 1) & 0xFFFFFFFD) == 0 )
  {
    result = *(_DWORD *)(a1 + 12);
    if ( mi.rcWork.top < result )
    {
      rcWork = mi.rcWork;
      *(_QWORD *)a1 = v8;
      rcMonitor = mi.rcMonitor;
      *(RECT *)(a1 + 24) = rcWork;
      *(RECT *)(a1 + 40) = rcMonitor;
    }
  }
  return result;
}
