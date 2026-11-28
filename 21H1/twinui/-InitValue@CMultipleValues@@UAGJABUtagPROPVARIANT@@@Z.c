/*
 * XREFs of ?InitValue@CMultipleValues@@UAGJABUtagPROPVARIANT@@@Z @ 0x1030CE90
 * Callers:
 *     ?CMultipleValues_CreateInstance@@YGJPBUtagPROPVARIANT@@ABU_tagpropertykey@@ABU_GUID@@PAPAX@Z @ 0x10309096 (-CMultipleValues_CreateInstance@@YGJPBUtagPROPVARIANT@@ABU_tagpropertykey@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     _DSA_DestroyCallback@12 @ 0x103D7EB0 (_DSA_DestroyCallback@12.c)
 */

HRESULT __stdcall CMultipleValues::InitValue(CMultipleValues *this, PROPVARIANT *pvarSrc)
{
  if ( *((_DWORD *)this + 12) )
  {
    DSA_DestroyCallback(*((HDSA *)this + 12), CMultipleValues::s_ClearPropVariant, 0);
    *((_DWORD *)this + 12) = 0;
  }
  PropVariantClear((PROPVARIANT *)this + 2);
  return PropVariantCopy((PROPVARIANT *)this + 2, pvarSrc);
}
