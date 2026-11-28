/*
 * XREFs of ?InputHostShowing@CKeyboardOcclusionMitigation@@UAGJPAUHWND__@@PAUtagRECT@@W4IHM_DISPLAY_MODE@@11@Z @ 0x10141640
 * Callers:
 *     <none>
 * Callees:
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AAE_NPAUHWND__@@@Z @ 0x100BD527 (-_MitigateWindow@CKeyboardOcclusionMitigation@@AAE_NPAUHWND__@@@Z.c)
 *     ?_FindDisplacedWindow@CKeyboardOcclusionMitigation@@AAEIPAUHWND__@@@Z @ 0x100D9143 (-_FindDisplacedWindow@CKeyboardOcclusionMitigation@@AAEIPAUHWND__@@@Z.c)
 *     ?UpdateKeyboardRect@KeyboardState@CKeyboardOcclusionMitigation@@QAEXPBUtagRECT@@W4IHM_DISPLAY_MODE@@00@Z @ 0x10141E37 (-UpdateKeyboardRect@KeyboardState@CKeyboardOcclusionMitigation@@QAEXPBUtagRECT@@W4IHM_DISPLAY_MO.c)
 *     ?_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AAE_NI_N@Z @ 0x101420B7 (-_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AAE_NI_N@Z.c)
 *     ?_RestoreAllWindows@CKeyboardOcclusionMitigation@@AAE_NXZ @ 0x102AEE94 (-_RestoreAllWindows@CKeyboardOcclusionMitigation@@AAE_NXZ.c)
 */

int __stdcall CKeyboardOcclusionMitigation::InputHostShowing(int a1, HWND a2, RECT *lprc2, int a4, int a5, int a6)
{
  CKeyboardOcclusionMitigation *v6; // ecx
  unsigned int DisplacedWindow; // eax
  unsigned int v8; // esi

  CKeyboardOcclusionMitigation::KeyboardState::UpdateKeyboardRect(a1 + 48, lprc2, a4, a5, a6);
  v6 = (CKeyboardOcclusionMitigation *)(a1 - 28);
  if ( *(_DWORD *)(a1 + 48) )
  {
    DisplacedWindow = CKeyboardOcclusionMitigation::_FindDisplacedWindow(v6, a2);
    v8 = DisplacedWindow;
    if ( DisplacedWindow != -1 && !EqualRect((const RECT *)(*(_DWORD *)(a1 + 32) + 104 * DisplacedWindow + 44), lprc2) )
      CKeyboardOcclusionMitigation::_RestorePreviousWindowState((CKeyboardOcclusionMitigation *)(a1 - 28), v8, 1);
    CKeyboardOcclusionMitigation::_MitigateWindow((CKeyboardOcclusionMitigation *)(a1 - 28), a2);
  }
  else
  {
    CKeyboardOcclusionMitigation::_RestoreAllWindows(v6);
  }
  return 0;
}
