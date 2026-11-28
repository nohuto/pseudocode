/*
 * XREFs of ?HasValue@CMultipleValues@@UAGJABUtagPROPVARIANT@@PAH@Z @ 0x1030CB60
 * Callers:
 *     ?DeleteValue@CMultipleValues@@UAGJABUtagPROPVARIANT@@@Z @ 0x1030A1C0 (-DeleteValue@CMultipleValues@@UAGJABUtagPROPVARIANT@@@Z.c)
 *     ?InsertValue@CMultipleValues@@UAGJHABUtagPROPVARIANT@@@Z @ 0x1030D320 (-InsertValue@CMultipleValues@@UAGJHABUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     _DSA_GetItemPtr@8 @ 0x101235D0 (_DSA_GetItemPtr@8.c)
 *     ?PropVariantToPropVariantDSA@@YGJABUtagPROPVARIANT@@PAV?$CDSA@UtagPROPVARIANT@@@@@Z @ 0x1030E3D9 (-PropVariantToPropVariantDSA@@YGJABUtagPROPVARIANT@@PAV-$CDSA@UtagPROPVARIANT@@@@@Z.c)
 */

int __stdcall CMultipleValues::HasValue(PROPVARIANT *this, PROPVARIANT *propvar1, int *a3)
{
  int v3; // esi
  struct _DSA **v4; // ebx
  int v5; // edi
  struct _DSA *v6; // eax
  int v7; // ecx
  const PROPVARIANT *ItemPtr; // eax

  v3 = 0;
  v4 = (struct _DSA **)&this[3];
  if ( !*(_DWORD *)&this[3].vt )
    v3 = PropVariantToPropVariantDSA(this + 2);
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
