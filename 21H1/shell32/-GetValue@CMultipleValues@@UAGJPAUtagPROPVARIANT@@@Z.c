/*
 * XREFs of ?GetValue@CMultipleValues@@UAGJPAUtagPROPVARIANT@@@Z @ 0x698BE6D0
 * Callers:
 *     ?IUnknown_GetPropVariant@@YGJPAUIUnknown@@PAUtagPROPVARIANT@@@Z @ 0x698BE32B (-IUnknown_GetPropVariant@@YGJPAUIUnknown@@PAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?InitPropVariantFromPropVariantDSA@@YGJPAV?$CDSA@UtagPROPVARIANT@@@@PAUtagPROPVARIANT@@@Z @ 0x69A20C15 (-InitPropVariantFromPropVariantDSA@@YGJPAV-$CDSA@UtagPROPVARIANT@@@@PAUtagPROPVARIANT@@@Z.c)
 */

HRESULT __stdcall CMultipleValues::GetValue(PROPVARIANT *this, PROPVARIANT *pvarDest)
{
  HRESULT result; // eax
  bool v3; // sf
  HRESULT v4; // [esp+8h] [ebp-4h]

  pvarDest->vt = 0;
  if ( !LOBYTE(this[3].decVal.Hi32) )
    return PropVariantCopy(pvarDest, this + 2);
  result = InitPropVariantFromPropVariantDSA(&this[3], pvarDest);
  v4 = result;
  if ( result >= 0 )
  {
    PropVariantClear(this + 2);
    v3 = PropVariantCopy(this + 2, pvarDest) < 0;
    result = v4;
    if ( !v3 )
      LOBYTE(this[3].decVal.Hi32) = 0;
  }
  return result;
}
