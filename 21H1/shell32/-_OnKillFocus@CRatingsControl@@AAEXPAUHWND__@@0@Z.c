/*
 * XREFs of ?_OnKillFocus@CRatingsControl@@AAEXPAUHWND__@@0@Z @ 0x69BBB053
 * Callers:
 *     ?_EditWindowProc@CRatingsControl@@AAEJPAUHWND__@@IIJ@Z @ 0x69BBAADA (-_EditWindowProc@CRatingsControl@@AAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?_SetDesiredState@CRatingsControl@@AAEXHH@Z @ 0x69BBB3FE (-_SetDesiredState@CRatingsControl@@AAEXHH@Z.c)
 */

void __thiscall CRatingsControl::_OnKillFocus(CRatingsControl *this, HWND a2, HWND a3)
{
  *((_DWORD *)this + 47) = 0;
  CRatingsControl::_SetDesiredState(this, 0, 4);
  if ( !*((_DWORD *)this + 21) )
    IUnknown_OnFocusChangeIS(*((_DWORD *)this + 10), (char *)this + 24, 0);
}
