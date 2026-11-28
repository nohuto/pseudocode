/*
 * XREFs of ?InsertValue@CMultipleValues@@UAGJHABUtagPROPVARIANT@@@Z @ 0x1030D320
 * Callers:
 *     ?AppendValue@CMultipleValues@@UAGJABUtagPROPVARIANT@@@Z @ 0x10309000 (-AppendValue@CMultipleValues@@UAGJABUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     _DSA_InsertItem@12 @ 0x1010C590 (_DSA_InsertItem@12.c)
 *     ?HasValue@CMultipleValues@@UAGJABUtagPROPVARIANT@@PAH@Z @ 0x1030CB60 (-HasValue@CMultipleValues@@UAGJABUtagPROPVARIANT@@PAH@Z.c)
 */

int __stdcall CMultipleValues::InsertValue(CMultipleValues *this, int i, PROPVARIANT *pvarSrc)
{
  int HasValue; // esi
  PROPVARIANT pvarDest; // [esp+10h] [ebp-10h] BYREF

  HasValue = 1;
  if ( pvarSrc->vt )
  {
    HasValue = CMultipleValues::HasValue((PROPVARIANT *)this, pvarSrc, 0);
    if ( HasValue == 1 )
    {
      HasValue = PropVariantCopy(&pvarDest, pvarSrc);
      if ( HasValue >= 0 )
      {
        if ( g_pfn_DSA_InsertItem(*((HDSA *)this + 12), i, &pvarDest) == -1 )
        {
          HasValue = -2147024882;
        }
        else
        {
          HasValue = 0;
          *((_BYTE *)this + 52) = 1;
          pvarDest.vt = 0;
        }
        PropVariantClear(&pvarDest);
      }
    }
  }
  return HasValue;
}
