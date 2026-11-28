/*
 * XREFs of ?AppendValue@CMultipleValues@@UAGJABUtagPROPVARIANT@@@Z @ 0x10309000
 * Callers:
 *     <none>
 * Callees:
 *     ?InsertValue@CMultipleValues@@UAGJHABUtagPROPVARIANT@@@Z @ 0x1030D320 (-InsertValue@CMultipleValues@@UAGJHABUtagPROPVARIANT@@@Z.c)
 *     ?PropVariantToPropVariantDSA@@YGJABUtagPROPVARIANT@@PAV?$CDSA@UtagPROPVARIANT@@@@@Z @ 0x1030E3D9 (-PropVariantToPropVariantDSA@@YGJABUtagPROPVARIANT@@PAV-$CDSA@UtagPROPVARIANT@@@@@Z.c)
 */

int __stdcall CMultipleValues::AppendValue(PROPVARIANT *this, PROPVARIANT *pvarSrc)
{
  int v2; // esi
  int **v3; // edi
  int result; // eax

  v2 = 0;
  v3 = (int **)&this[3];
  result = 0;
  if ( !*(_DWORD *)&this[3].vt )
    result = PropVariantToPropVariantDSA(this + 2);
  if ( result >= 0 )
  {
    if ( *v3 )
      v2 = **v3;
    return CMultipleValues::InsertValue((CMultipleValues *)this, v2, pvarSrc);
  }
  return result;
}
