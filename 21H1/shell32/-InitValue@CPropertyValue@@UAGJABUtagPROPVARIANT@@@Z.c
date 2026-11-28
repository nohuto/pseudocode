/*
 * XREFs of ?InitValue@CPropertyValue@@UAGJABUtagPROPVARIANT@@@Z @ 0x69A20E40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CPropertyValue::InitValue(CPropertyValue *this, PROPVARIANT *pvarSrc)
{
  return PropVariantCopy((PROPVARIANT *)((char *)this + 8), pvarSrc);
}
