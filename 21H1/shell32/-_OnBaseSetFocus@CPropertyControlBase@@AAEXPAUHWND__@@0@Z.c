/*
 * XREFs of ?_OnBaseSetFocus@CPropertyControlBase@@AAEXPAUHWND__@@0@Z @ 0x69BE82BD
 * Callers:
 *     ?v_BaseWindowProc@CPropertyControlBase@@MAEJPAUHWND__@@IIJ@Z @ 0x69BE8730 (-v_BaseWindowProc@CPropertyControlBase@@MAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?_SetDesiredState@CPropertyControlBase@@AAEXHH@Z @ 0x69BE8480 (-_SetDesiredState@CPropertyControlBase@@AAEXHH@Z.c)
 */

void __thiscall CPropertyControlBase::_OnBaseSetFocus(CPropertyControlBase *this, HWND hWndParent, HWND hWnd)
{
  if ( (*((_BYTE *)this + 80) & 2) == 0 && !*((_DWORD *)this + 13) )
  {
    CPropertyControlBase::_SetDesiredState(this, 12, 12);
    if ( !IsChild(hWndParent, hWnd) && hWnd != *((HWND *)this + 16) )
      IUnknown_OnFocusChangeIS(*((_DWORD *)this + 1), (char *)this + 32, 1);
  }
}
