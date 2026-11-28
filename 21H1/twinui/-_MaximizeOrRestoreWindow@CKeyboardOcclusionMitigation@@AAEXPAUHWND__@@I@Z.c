/*
 * XREFs of ?_MaximizeOrRestoreWindow@CKeyboardOcclusionMitigation@@AAEXPAUHWND__@@I@Z @ 0x102AEBD3
 * Callers:
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AAE_NPAUHWND__@@@Z @ 0x100BD527 (-_MitigateWindow@CKeyboardOcclusionMitigation@@AAE_NPAUHWND__@@@Z.c)
 *     ?_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AAE_NI_N@Z @ 0x101420B7 (-_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AAE_NI_N@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     ?_NotifyTabletModePositionerOfShowWindow@CKeyboardOcclusionMitigation@@AAEXPAUHWND__@@I@Z @ 0x102AED7F (-_NotifyTabletModePositionerOfShowWindow@CKeyboardOcclusionMitigation@@AAEXPAUHWND__@@I@Z.c)
 */

void __thiscall CKeyboardOcclusionMitigation::_MaximizeOrRestoreWindow(
        CKeyboardOcclusionMitigation *this,
        HWND hWnd,
        UINT a3)
{
  size_t v4; // [esp-4h] [ebp-54h]
  WINDOWPLACEMENT wndpl; // [esp+10h] [ebp-40h] BYREF
  tagRECT Rect; // [esp+3Ch] [ebp-14h] BYREF

  if ( a3 == 3 || a3 == 9 )
  {
    memset(&Rect, 0, sizeof(Rect));
    if ( GetWindowRect(hWnd, &Rect) )
    {
      LODWORD(v4) = 44;
      memset(&wndpl, 0, v4);
      if ( GetWindowPlacement(hWnd, &wndpl) )
      {
        if ( (GetWindowLongW(hWnd, -20) & 0x80u) == 0 )
          OffsetRect(
            &Rect,
            *((_DWORD *)this + 28) - *((_DWORD *)this + 24),
            *((_DWORD *)this + 29) - *((_DWORD *)this + 25));
        wndpl.rcNormalPosition = Rect;
        wndpl.showCmd = a3;
        CKeyboardOcclusionMitigation::_NotifyTabletModePositionerOfShowWindow(this, hWnd, a3);
        SetWindowPlacement(hWnd, &wndpl);
      }
    }
  }
}
