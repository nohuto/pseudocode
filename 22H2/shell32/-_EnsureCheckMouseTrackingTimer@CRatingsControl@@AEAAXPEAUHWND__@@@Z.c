/*
 * XREFs of ?_EnsureCheckMouseTrackingTimer@CRatingsControl@@AEAAXPEAUHWND__@@@Z @ 0x1803EEA10
 * Callers:
 *     ?Create@CRatingsControl@@UEAAJPEAUHWND__@@PEBUtagRECT@@1H@Z @ 0x1803ED4F0 (-Create@CRatingsControl@@UEAAJPEAUHWND__@@PEBUtagRECT@@1H@Z.c)
 *     ?_EditWindowProc@CRatingsControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803EE7AC (-_EditWindowProc@CRatingsControl@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_NeedToTrackMouse@CRatingsControl@@AEAAHPEAUHWND__@@@Z @ 0x1803EEB4C (-_NeedToTrackMouse@CRatingsControl@@AEAAHPEAUHWND__@@@Z.c)
 */

void __fastcall CRatingsControl::_EnsureCheckMouseTrackingTimer(CRatingsControl *this, HWND a2)
{
  if ( !*((_DWORD *)this + 76) )
  {
    if ( CRatingsControl::_NeedToTrackMouse(this, a2) )
      *((_QWORD *)this + 37) = SetTimer(a2, 1uLL, 0x64u, 0LL);
  }
}
