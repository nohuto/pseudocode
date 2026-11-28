/*
 * XREFs of ?get_accHelpTopic@CSHAccessibleBase@@UAGJPAPAGUtagVARIANT@@PAJ@Z @ 0x69CB22A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ValidateAccChild@CSHAccessibleBase@@IAEJPAUtagVARIANT@@@Z @ 0x69CB1DFE (-_ValidateAccChild@CSHAccessibleBase@@IAEJPAUtagVARIANT@@@Z.c)
 */

HRESULT __stdcall CSHAccessibleBase::get_accHelpTopic(
        CSHAccessibleBase *this,
        unsigned __int16 **a2,
        struct tagVARIANT a3,
        int *a4)
{
  HRESULT result; // eax

  *a2 = 0;
  *a4 = -1;
  result = CSHAccessibleBase::_ValidateAccChild(this, &a3);
  if ( result >= 0 )
    return -2147352573;
  return result;
}
