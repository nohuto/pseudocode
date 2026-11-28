/*
 * XREFs of ?_OnFocus@CCalendarControl@@AAEXH@Z @ 0x69A22A89
 * Callers:
 *     ?_OnNotify@CCalendarControl@@AAEJPAUtagNMHDR@@PAH@Z @ 0x69A22B57 (-_OnNotify@CCalendarControl@@AAEJPAUtagNMHDR@@PAH@Z.c)
 *     ?s_SubclassProc@CCalendarControl@@CGJPAUHWND__@@IIJIK@Z @ 0x69A23110 (-s_SubclassProc@CCalendarControl@@CGJPAUHWND__@@IIJIK@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CCalendarControl::_OnFocus(CCalendarControl *this, int a2)
{
  bool v2; // zf

  v2 = *((_DWORD *)this + 61) == 0;
  *((_DWORD *)this + 62) = a2;
  if ( !v2 )
    IUnknown_OnFocusChangeIS(*((_DWORD *)this + 1), (char *)this + 32, a2);
}
