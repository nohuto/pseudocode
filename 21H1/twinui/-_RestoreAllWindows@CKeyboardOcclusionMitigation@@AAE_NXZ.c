/*
 * XREFs of ?_RestoreAllWindows@CKeyboardOcclusionMitigation@@AAE_NXZ @ 0x102AEE94
 * Callers:
 *     ?InputHostShowing@CKeyboardOcclusionMitigation@@UAGJPAUHWND__@@PAUtagRECT@@W4IHM_DISPLAY_MODE@@11@Z @ 0x10141640 (-InputHostShowing@CKeyboardOcclusionMitigation@@UAGJPAUHWND__@@PAUtagRECT@@W4IHM_DISPLAY_MODE@@1.c)
 *     ?InputHostHiding@CKeyboardOcclusionMitigation@@UAGJPAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x102AE560 (-InputHostHiding@CKeyboardOcclusionMitigation@@UAGJPAUHWND__@@W4IHM_DISPLAY_MODE@@@Z.c)
 * Callees:
 *     ?_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AAE_NI_N@Z @ 0x101420B7 (-_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AAE_NI_N@Z.c)
 */

int __thiscall CKeyboardOcclusionMitigation::_RestoreAllWindows(CKeyboardOcclusionMitigation *this)
{
  unsigned __int8 v2; // bl
  int v3; // eax

  v2 = 0;
  while ( 1 )
  {
    v3 = *((_DWORD *)this + 16);
    if ( !v3 )
      break;
    if ( CKeyboardOcclusionMitigation::_RestorePreviousWindowState(this, v3 - 1, 0) )
      v2 = 1;
  }
  return v2;
}
