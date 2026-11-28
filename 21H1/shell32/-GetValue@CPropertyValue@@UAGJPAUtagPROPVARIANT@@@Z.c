/*
 * XREFs of ?GetValue@CPropertyValue@@UAGJPAUtagPROPVARIANT@@@Z @ 0x698BE5B0
 * Callers:
 *     ?GetDisplayText@CPropertyControlBase@@UAGJPAPAG@Z @ 0x698BD6D0 (-GetDisplayText@CPropertyControlBase@@UAGJPAPAG@Z.c)
 *     ?IUnknown_GetPropVariant@@YGJPAUIUnknown@@PAUtagPROPVARIANT@@@Z @ 0x698BE32B (-IUnknown_GetPropVariant@@YGJPAUIUnknown@@PAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CPropertyValue::GetValue(CPropertyValue *this, PROPVARIANT *pvarDest)
{
  return PropVariantCopy(pvarDest, (const PROPVARIANT *)((char *)this + 8));
}
