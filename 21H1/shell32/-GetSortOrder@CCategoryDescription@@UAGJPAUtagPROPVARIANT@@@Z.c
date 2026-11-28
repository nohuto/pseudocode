/*
 * XREFs of ?GetSortOrder@CCategoryDescription@@UAGJPAUtagPROPVARIANT@@@Z @ 0x69A81A70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CCategoryDescription::GetSortOrder(CCategoryDescription *this, PROPVARIANT *pvarDest)
{
  return PropVariantCopy(pvarDest, (const PROPVARIANT *)((char *)this + 40));
}
