/*
 * XREFs of ?DeleteValue@CMultipleValues@@UAGJABUtagPROPVARIANT@@@Z @ 0x1030A1C0
 * Callers:
 *     <none>
 * Callees:
 *     _DSA_GetItemPtr@8 @ 0x101235D0 (_DSA_GetItemPtr@8.c)
 *     ?HasValue@CMultipleValues@@UAGJABUtagPROPVARIANT@@PAH@Z @ 0x1030CB60 (-HasValue@CMultipleValues@@UAGJABUtagPROPVARIANT@@PAH@Z.c)
 *     _DSA_DeleteItem@8 @ 0x103D7E50 (_DSA_DeleteItem@8.c)
 */

int __stdcall CMultipleValues::DeleteValue(HDSA *this, PROPVARIANT *propvar1)
{
  int HasValue; // esi
  PROPVARIANT *ItemPtr; // eax
  int i; // [esp+8h] [ebp-4h] BYREF

  HasValue = CMultipleValues::HasValue((CMultipleValues *)this, propvar1, &i);
  if ( !HasValue )
  {
    HasValue = -2147467259;
    ItemPtr = (PROPVARIANT *)g_pfn_DSA_GetItemPtr(this[12], i);
    if ( ItemPtr )
    {
      PropVariantClear(ItemPtr);
      if ( DSA_DeleteItem(this[12], i) )
      {
        *((_BYTE *)this + 52) = 1;
        HasValue = 0;
      }
    }
  }
  return HasValue != 1 ? HasValue : 0;
}
