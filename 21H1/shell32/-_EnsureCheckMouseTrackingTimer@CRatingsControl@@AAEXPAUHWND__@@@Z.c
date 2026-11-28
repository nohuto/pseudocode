/*
 * XREFs of ?_EnsureCheckMouseTrackingTimer@CRatingsControl@@AAEXPAUHWND__@@@Z @ 0x69BBAC95
 * Callers:
 *     ?Create@CRatingsControl@@UAGJPAUHWND__@@PBUtagRECT@@1H@Z @ 0x69BB9CC0 (-Create@CRatingsControl@@UAGJPAUHWND__@@PBUtagRECT@@1H@Z.c)
 *     ?_EditWindowProc@CRatingsControl@@AAEJPAUHWND__@@IIJ@Z @ 0x69BBAADA (-_EditWindowProc@CRatingsControl@@AAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?_NeedToTrackMouse@CRatingsControl@@AAEHPAUHWND__@@@Z @ 0x69BBAD84 (-_NeedToTrackMouse@CRatingsControl@@AAEHPAUHWND__@@@Z.c)
 */

void __thiscall CRatingsControl::_EnsureCheckMouseTrackingTimer(CRatingsControl *this, HWND hWnd)
{
  void (__cdecl *v3)(HWND, UINT, UINT_PTR, DWORD); // [esp+0h] [ebp-4h]

  if ( !*((_DWORD *)this + 53) )
  {
    if ( CRatingsControl::_NeedToTrackMouse(this, hWnd) )
      *((_DWORD *)this + 52) = SetTimer(hWnd, 0x6400000001uLL, 0, v3);
  }
}
