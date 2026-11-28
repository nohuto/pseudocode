/*
 * XREFs of ?_OnBaseKillFocus@CPropertyControlBase@@AAEXPAUHWND__@@0@Z @ 0x69BE800F
 * Callers:
 *     ?v_BaseWindowProc@CPropertyControlBase@@MAEJPAUHWND__@@IIJ@Z @ 0x69BE8730 (-v_BaseWindowProc@CPropertyControlBase@@MAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?_SetDesiredState@CPropertyControlBase@@AAEXHH@Z @ 0x69BE8480 (-_SetDesiredState@CPropertyControlBase@@AAEXHH@Z.c)
 */

void __thiscall CPropertyControlBase::_OnBaseKillFocus(CPropertyControlBase *this, HWND hWndParent, HWND hWnd)
{
  CPropertyControlBase::_SetDesiredState(this, 0, 8);
  if ( !IsChild(hWndParent, hWnd) && hWnd != *((HWND *)this + 16) )
  {
    InvalidateRect(hWndParent, 0, 1);
    CPropertyControlBase::_SetDesiredState(this, 0, 4);
    if ( !*((_DWORD *)this + 13) )
      IUnknown_OnFocusChangeIS(*((_DWORD *)this + 1), (char *)this + 32, 0);
  }
}
