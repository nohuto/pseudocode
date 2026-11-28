/*
 * XREFs of ?accSelect@CSHAccessibleBase@@UAGJJUtagVARIANT@@@Z @ 0x69CB2060
 * Callers:
 *     <none>
 * Callees:
 *     ?_ValidateAccChild@CSHAccessibleBase@@IAEJPAUtagVARIANT@@@Z @ 0x69CB1DFE (-_ValidateAccChild@CSHAccessibleBase@@IAEJPAUtagVARIANT@@@Z.c)
 */

HRESULT __stdcall CSHAccessibleBase::accSelect(CSHAccessibleBase *this, int a2, struct tagVARIANT a3)
{
  HRESULT result; // eax

  result = CSHAccessibleBase::_ValidateAccChild(this, &a3);
  if ( result >= 0 )
    return -2147352573;
  return result;
}
