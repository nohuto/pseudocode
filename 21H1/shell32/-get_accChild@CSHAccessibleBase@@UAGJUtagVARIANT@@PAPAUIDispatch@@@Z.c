/*
 * XREFs of ?get_accChild@CSHAccessibleBase@@UAGJUtagVARIANT@@PAPAUIDispatch@@@Z @ 0x69CB20E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ValidateAccChild@CSHAccessibleBase@@IAEJPAUtagVARIANT@@@Z @ 0x69CB1DFE (-_ValidateAccChild@CSHAccessibleBase@@IAEJPAUtagVARIANT@@@Z.c)
 */

HRESULT __stdcall CSHAccessibleBase::get_accChild(CSHAccessibleBase *this, struct tagVARIANT a2, struct IDispatch **a3)
{
  HRESULT result; // eax

  *a3 = 0;
  result = CSHAccessibleBase::_ValidateAccChild(this, &a2);
  if ( result >= 0 )
    return a2.lVal != 0 ? 1 : -2147024809;
  return result;
}
