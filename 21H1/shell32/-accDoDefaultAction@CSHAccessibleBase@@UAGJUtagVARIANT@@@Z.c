/*
 * XREFs of ?accDoDefaultAction@CSHAccessibleBase@@UAGJUtagVARIANT@@@Z @ 0x69CB1E80
 * Callers:
 *     <none>
 * Callees:
 *     ?_ValidateAccChild@CSHAccessibleBase@@IAEJPAUtagVARIANT@@@Z @ 0x69CB1DFE (-_ValidateAccChild@CSHAccessibleBase@@IAEJPAUtagVARIANT@@@Z.c)
 */

HRESULT __stdcall CSHAccessibleBase::accDoDefaultAction(CSHAccessibleBase *this, struct tagVARIANT a2)
{
  HRESULT result; // eax

  result = CSHAccessibleBase::_ValidateAccChild(this, &a2);
  if ( result >= 0 )
    return -2147352573;
  return result;
}
