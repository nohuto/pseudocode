/*
 * XREFs of ?get_accKeyboardShortcut@CSHAccessibleBase@@UAGJUtagVARIANT@@PAPAG@Z @ 0x69CB2140
 * Callers:
 *     <none>
 * Callees:
 *     ?_ValidateAccChild@CSHAccessibleBase@@IAEJPAUtagVARIANT@@@Z @ 0x69CB1DFE (-_ValidateAccChild@CSHAccessibleBase@@IAEJPAUtagVARIANT@@@Z.c)
 */

HRESULT __stdcall CSHAccessibleBase::get_accKeyboardShortcut(
        CSHAccessibleBase *this,
        struct tagVARIANT a2,
        unsigned __int16 **a3)
{
  HRESULT result; // eax

  *a3 = 0;
  result = CSHAccessibleBase::_ValidateAccChild(this, &a2);
  if ( result >= 0 )
    return -2147352573;
  return result;
}
