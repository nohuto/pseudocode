/*
 * XREFs of ?GetValueAt@CMultipleValues@@UAGJHPAUtagPROPVARIANT@@@Z @ 0x1030C3A0
 * Callers:
 *     <none>
 * Callees:
 *     _DSA_GetItemPtr@8 @ 0x101235D0 (_DSA_GetItemPtr@8.c)
 *     ?PropVariantToPropVariantDSA@@YGJABUtagPROPVARIANT@@PAV?$CDSA@UtagPROPVARIANT@@@@@Z @ 0x1030E3D9 (-PropVariantToPropVariantDSA@@YGJABUtagPROPVARIANT@@PAV-$CDSA@UtagPROPVARIANT@@@@@Z.c)
 */

HRESULT __stdcall CMultipleValues::GetValueAt(CMultipleValues *this, int i, PROPVARIANT *pvarDest)
{
  int v3; // esi
  const PROPVARIANT *ItemPtr; // eax

  v3 = 0;
  if ( !*((_DWORD *)this + 12) )
    v3 = PropVariantToPropVariantDSA((PROPVARIANT *)this + 2);
  if ( v3 >= 0 )
  {
    v3 = -2147467259;
    ItemPtr = (const PROPVARIANT *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 12), i);
    if ( ItemPtr )
      return PropVariantCopy(pvarDest, ItemPtr);
  }
  return v3;
}
