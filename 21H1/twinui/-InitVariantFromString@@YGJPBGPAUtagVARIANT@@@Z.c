/*
 * XREFs of ?InitVariantFromString@@YGJPBGPAUtagVARIANT@@@Z @ 0x1024091A
 * Callers:
 *     ?GetPropertyValue@BadgeWindowAccessibility@@UAGJHPAUtagVARIANT@@@Z @ 0x102407F0 (-GetPropertyValue@BadgeWindowAccessibility@@UAGJHPAUtagVARIANT@@@Z.c)
 *     ?RaiseNamePropertyChangedEvent@BadgeWindowAccessibility@@AAEJXZ @ 0x10240977 (-RaiseNamePropertyChangedEvent@BadgeWindowAccessibility@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

int __fastcall InitVariantFromString(const OLECHAR *a1, VARIANTARG *a2)
{
  BSTR v4; // eax
  int v5; // esi

  a2->vt = 8;
  v4 = SysAllocString(a1);
  a2->lVal = (LONG)v4;
  if ( v4 )
    return 0;
  v5 = a1 != 0 ? -2147024882 : -2147024809;
  VariantInit(a2);
  return v5;
}
