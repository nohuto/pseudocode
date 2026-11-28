/*
 * XREFs of ?get_accState@CSHAccessibleBase@@UAGJUtagVARIANT@@PAU2@@Z @ 0x69CB2400
 * Callers:
 *     <none>
 * Callees:
 *     ?_ValidateAccChild@CSHAccessibleBase@@IAEJPAUtagVARIANT@@@Z @ 0x69CB1DFE (-_ValidateAccChild@CSHAccessibleBase@@IAEJPAUtagVARIANT@@@Z.c)
 */

HRESULT __stdcall CSHAccessibleBase::get_accState(CSHAccessibleBase *this, struct tagVARIANT a2, VARIANTARG *pvarg)
{
  VARIANTARG *v3; // esi
  HRESULT result; // eax

  v3 = pvarg;
  VariantInit(pvarg);
  result = CSHAccessibleBase::_ValidateAccChild(this, &a2);
  if ( result >= 0 )
  {
    if ( a2.lVal )
    {
      return -2147352573;
    }
    else
    {
      v3->vt = 3;
      result = 0;
      v3->lVal = 256;
    }
  }
  return result;
}
