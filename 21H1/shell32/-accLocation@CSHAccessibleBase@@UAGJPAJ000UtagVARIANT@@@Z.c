/*
 * XREFs of ?accLocation@CSHAccessibleBase@@UAGJPAJ000UtagVARIANT@@@Z @ 0x69CB1F50
 * Callers:
 *     <none>
 * Callees:
 *     ?_ValidateAccChild@CSHAccessibleBase@@IAEJPAUtagVARIANT@@@Z @ 0x69CB1DFE (-_ValidateAccChild@CSHAccessibleBase@@IAEJPAUtagVARIANT@@@Z.c)
 */

HRESULT __stdcall CSHAccessibleBase::accLocation(
        CSHAccessibleBase *this,
        int *a2,
        int *a3,
        int *a4,
        int *a5,
        struct tagVARIANT a6)
{
  HRESULT result; // eax

  *a2 = 0;
  *a3 = 0;
  *a4 = 0;
  *a5 = 0;
  result = CSHAccessibleBase::_ValidateAccChild(this, &a6);
  if ( result >= 0 )
    return -2147352573;
  return result;
}
