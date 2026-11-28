/*
 * XREFs of ?Show@CAutoComplete@@UAGJH@Z @ 0x69BA11A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_HideDropDown@CAutoComplete@@IAEXXZ @ 0x698C1B31 (-_HideDropDown@CAutoComplete@@IAEXXZ.c)
 *     ?_RemoveCompletion@CAutoComplete@@IAEXXZ @ 0x698EED9D (-_RemoveCompletion@CAutoComplete@@IAEXXZ.c)
 *     ?_ShowDropDown@CAutoComplete@@IAEXXZ @ 0x69BA29DE (-_ShowDropDown@CAutoComplete@@IAEXXZ.c)
 */

int __stdcall CAutoComplete::Show(CAutoComplete *this, int a2)
{
  CAutoComplete *v2; // esi

  v2 = (CAutoComplete *)((char *)this - 28);
  CAutoComplete::_RemoveCompletion((CAutoComplete *)((char *)this - 28));
  if ( *((_DWORD *)this + 286) && IsWindowVisible(*((HWND *)this + 286)) && !a2 )
  {
    CAutoComplete::_HideDropDown(v2);
  }
  else if ( *((_DWORD *)this + 286) && !IsWindowVisible(*((HWND *)this + 286)) && a2 )
  {
    CAutoComplete::_ShowDropDown(v2);
  }
  return 0;
}
