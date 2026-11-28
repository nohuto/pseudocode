/*
 * XREFs of ?get_accDescription@CSHAccessibleBase@@UAGJUtagVARIANT@@PAPAG@Z @ 0x69CB2170
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_ValidateAccChild@CSHAccessibleBase@@IAEJPAUtagVARIANT@@@Z @ 0x69CB1DFE (-_ValidateAccChild@CSHAccessibleBase@@IAEJPAUtagVARIANT@@@Z.c)
 */

HRESULT __stdcall CSHAccessibleBase::get_accDescription(
        CSHAccessibleBase *this,
        struct tagVARIANT a2,
        unsigned __int16 **a3)
{
  unsigned __int16 **v3; // esi
  HRESULT result; // eax

  v3 = a3;
  *a3 = 0;
  result = CSHAccessibleBase::_ValidateAccChild(this, &a2);
  if ( result >= 0 )
  {
    if ( a2.lVal )
      return -2147352573;
    else
      return (*(int (__thiscall **)(CSHAccessibleBase *, unsigned __int16 **))(*(_DWORD *)this + 124))(this, v3);
  }
  return result;
}
