/*
 * XREFs of ?AppendValue@CMultipleValues@@UAGJABUtagPROPVARIANT@@@Z @ 0x69A20060
 * Callers:
 *     <none>
 * Callees:
 *     ?PropVariantToPropVariantDSA@@YGJABUtagPROPVARIANT@@PAV?$CDSA@UtagPROPVARIANT@@@@@Z @ 0x698A726A (-PropVariantToPropVariantDSA@@YGJABUtagPROPVARIANT@@PAV-$CDSA@UtagPROPVARIANT@@@@@Z.c)
 *     ?InsertValue@CMultipleValues@@UAGJHABUtagPROPVARIANT@@@Z @ 0x69A20F20 (-InsertValue@CMultipleValues@@UAGJHABUtagPROPVARIANT@@@Z.c)
 */

HRESULT __stdcall CMultipleValues::AppendValue(PROPVARIANT *this, PROPVARIANT *pvarSrc)
{
  int v2; // esi
  int **v3; // edi
  HRESULT result; // eax

  v2 = 0;
  v3 = (int **)&this[3];
  result = 0;
  if ( !*(_DWORD *)&this[3].vt )
    result = PropVariantToPropVariantDSA(this + 2, (HDSA *)&this[3]);
  if ( result >= 0 )
  {
    if ( *v3 )
      v2 = **v3;
    return CMultipleValues::InsertValue((CMultipleValues *)this, v2, pvarSrc);
  }
  return result;
}
