/*
 * XREFs of ?_OnBaseMouseLeave@CPropertyControlBase@@AAEXPAUHWND__@@@Z @ 0x69BE806F
 * Callers:
 *     ?v_BaseWindowProc@CPropertyControlBase@@MAEJPAUHWND__@@IIJ@Z @ 0x69BE8730 (-v_BaseWindowProc@CPropertyControlBase@@MAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?_SetDesiredState@CPropertyControlBase@@AAEXHH@Z @ 0x69BE8480 (-_SetDesiredState@CPropertyControlBase@@AAEXHH@Z.c)
 */

void __thiscall CPropertyControlBase::_OnBaseMouseLeave(CPropertyControlBase *this, HWND a2)
{
  *((_DWORD *)this + 35) = 0;
  if ( !*((_DWORD *)this + 32) && !*((_DWORD *)this + 16) )
    CPropertyControlBase::_SetDesiredState(this, 0, 2);
}
