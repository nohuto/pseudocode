/*
 * XREFs of ?_EnsureCheckMouseTrackingTimer@CPropertyControlBase@@AAEXPAUHWND__@@@Z @ 0x69BE7C90
 * Callers:
 *     ?Create@CPropertyControlBase@@UAGJPAUHWND__@@PBUtagRECT@@1H@Z @ 0x69BE7100 (-Create@CPropertyControlBase@@UAGJPAUHWND__@@PBUtagRECT@@1H@Z.c)
 *     ?v_BaseWindowProc@CPropertyControlBase@@MAEJPAUHWND__@@IIJ@Z @ 0x69BE8730 (-v_BaseWindowProc@CPropertyControlBase@@MAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?_NeedToTrackMouse@CPropertyControlBase@@AAEHPAUHWND__@@@Z @ 0x69BE7F24 (-_NeedToTrackMouse@CPropertyControlBase@@AAEHPAUHWND__@@@Z.c)
 */

void __thiscall CPropertyControlBase::_EnsureCheckMouseTrackingTimer(CPropertyControlBase *this, HWND hWnd)
{
  void (__cdecl *v3)(HWND, UINT, UINT_PTR, DWORD); // [esp+0h] [ebp-4h]

  if ( !*((_DWORD *)this + 44) )
  {
    if ( CPropertyControlBase::_NeedToTrackMouse(this, hWnd) )
      *((_DWORD *)this + 43) = SetTimer(hWnd, 0x6400000001uLL, 0, v3);
  }
}
