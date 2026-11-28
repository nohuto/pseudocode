/*
 * XREFs of ?DeleteValue@CMultipleValues@@UAGJABUtagPROPVARIANT@@@Z @ 0x69A20620
 * Callers:
 *     <none>
 * Callees:
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     _DSA_DeleteItem@8 @ 0x69959520 (_DSA_DeleteItem@8.c)
 *     ?HasValue@CMultipleValues@@UAGJABUtagPROPVARIANT@@PAH@Z @ 0x69A209F0 (-HasValue@CMultipleValues@@UAGJABUtagPROPVARIANT@@PAH@Z.c)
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
