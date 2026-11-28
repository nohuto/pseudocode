/*
 * XREFs of ?_OnOuterSize@CMVPEditControl@@AAEXPAUHWND__@@IHH@Z @ 0x69B3D85D
 * Callers:
 *     ?_OuterWindowProc@CMVPEditControl@@AAEJPAUHWND__@@IIJ@Z @ 0x69B3DA49 (-_OuterWindowProc@CMVPEditControl@@AAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CMVPEditControl::_OnOuterSize(CMVPEditControl *this, HWND a2, unsigned int a3, int a4, int cy)
{
  HWND v5; // eax

  if ( !a3 )
  {
    v5 = (HWND)*((_DWORD *)this + 54);
    if ( v5 )
      SetWindowPos(v5, 0, 0, 0, a4, cy, 0x14u);
  }
}
