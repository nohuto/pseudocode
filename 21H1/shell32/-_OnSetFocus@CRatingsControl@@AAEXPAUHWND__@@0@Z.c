/*
 * XREFs of ?_OnSetFocus@CRatingsControl@@AAEXPAUHWND__@@0@Z @ 0x69BBB2F2
 * Callers:
 *     ?_EditWindowProc@CRatingsControl@@AAEJPAUHWND__@@IIJ@Z @ 0x69BBAADA (-_EditWindowProc@CRatingsControl@@AAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?_SetDesiredState@CRatingsControl@@AAEXHH@Z @ 0x69BBB3FE (-_SetDesiredState@CRatingsControl@@AAEXHH@Z.c)
 */

void __thiscall CRatingsControl::_OnSetFocus(CRatingsControl *this, HWND a2, HWND a3)
{
  bool v4; // zf

  v4 = *((_DWORD *)this + 21) == 0;
  *((_DWORD *)this + 47) = 1;
  if ( v4 )
  {
    CRatingsControl::_SetDesiredState(this, 4, 4);
    IUnknown_OnFocusChangeIS(*((_DWORD *)this + 10), (char *)this + 24, 1);
  }
}
