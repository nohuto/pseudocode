/*
 * XREFs of ?HasValue@CMultipleValues@@UAGJABUtagPROPVARIANT@@PAH@Z @ 0x69A209F0
 * Callers:
 *     ?DeleteValue@CMultipleValues@@UAGJABUtagPROPVARIANT@@@Z @ 0x69A20620 (-DeleteValue@CMultipleValues@@UAGJABUtagPROPVARIANT@@@Z.c)
 *     ?InsertValue@CMultipleValues@@UAGJHABUtagPROPVARIANT@@@Z @ 0x69A20F20 (-InsertValue@CMultipleValues@@UAGJHABUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?PropVariantToPropVariantDSA@@YGJABUtagPROPVARIANT@@PAV?$CDSA@UtagPROPVARIANT@@@@@Z @ 0x698A726A (-PropVariantToPropVariantDSA@@YGJABUtagPROPVARIANT@@PAV-$CDSA@UtagPROPVARIANT@@@@@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 */

HRESULT __stdcall CMultipleValues::HasValue(PROPVARIANT *this, PROPVARIANT *propvar1, int *a3)
{
  HRESULT v3; // esi
  struct _DSA **v4; // ebx
  int v5; // edi
  struct _DSA *v6; // eax
  int v7; // ecx
  const PROPVARIANT *ItemPtr; // eax

  v3 = 0;
  v4 = (struct _DSA **)&this[3];
  if ( !*(_DWORD *)&this[3].vt )
    v3 = PropVariantToPropVariantDSA(this + 2, (HDSA *)&this[3]);
  if ( v3 >= 0 )
  {
    v3 = 1;
    v5 = 0;
    do
    {
      v6 = *v4;
      if ( *v4 )
        v7 = *(_DWORD *)v6;
      else
        v7 = 0;
      if ( v5 >= v7 )
        break;
      ItemPtr = (const PROPVARIANT *)g_pfn_DSA_GetItemPtr(v6, v5);
      if ( !PropVariantCompareEx(propvar1, ItemPtr, PVCU_DEFAULT, 4) )
      {
        v3 = 0;
        if ( a3 )
          *a3 = v5;
      }
      ++v5;
    }
    while ( v3 == 1 );
  }
  return v3;
}
