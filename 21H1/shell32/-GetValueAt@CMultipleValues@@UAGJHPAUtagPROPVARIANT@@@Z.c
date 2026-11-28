/*
 * XREFs of ?GetValueAt@CMultipleValues@@UAGJHPAUtagPROPVARIANT@@@Z @ 0x69A209A0
 * Callers:
 *     <none>
 * Callees:
 *     ?PropVariantToPropVariantDSA@@YGJABUtagPROPVARIANT@@PAV?$CDSA@UtagPROPVARIANT@@@@@Z @ 0x698A726A (-PropVariantToPropVariantDSA@@YGJABUtagPROPVARIANT@@PAV-$CDSA@UtagPROPVARIANT@@@@@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 */

HRESULT __stdcall CMultipleValues::GetValueAt(CMultipleValues *this, int i, PROPVARIANT *pvarDest)
{
  HRESULT v3; // esi
  const PROPVARIANT *ItemPtr; // eax

  v3 = 0;
  if ( !*((_DWORD *)this + 12) )
    v3 = PropVariantToPropVariantDSA((PROPVARIANT *)this + 2, (HDSA *)this + 12);
  if ( v3 >= 0 )
  {
    v3 = -2147467259;
    ItemPtr = (const PROPVARIANT *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 12), i);
    if ( ItemPtr )
      return PropVariantCopy(pvarDest, ItemPtr);
  }
  return v3;
}
