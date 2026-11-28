/*
 * XREFs of ?GetCount@CMultipleValues@@UAGJPAH@Z @ 0x1030B410
 * Callers:
 *     <none>
 * Callees:
 *     ?PropVariantToPropVariantDSA@@YGJABUtagPROPVARIANT@@PAV?$CDSA@UtagPROPVARIANT@@@@@Z @ 0x1030E3D9 (-PropVariantToPropVariantDSA@@YGJABUtagPROPVARIANT@@PAV-$CDSA@UtagPROPVARIANT@@@@@Z.c)
 */

int __stdcall CMultipleValues::GetCount(PROPVARIANT *this, int *a2)
{
  int v2; // esi
  int **v3; // edi
  int result; // eax

  v2 = 0;
  v3 = (int **)&this[3];
  *a2 = 0;
  result = 0;
  if ( *(_DWORD *)&this[3].vt || (result = PropVariantToPropVariantDSA(this + 2), result >= 0) )
  {
    if ( *v3 )
      v2 = **v3;
    *a2 = v2;
  }
  return result;
}
