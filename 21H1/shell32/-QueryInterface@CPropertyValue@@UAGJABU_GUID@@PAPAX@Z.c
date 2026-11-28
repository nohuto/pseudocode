/*
 * XREFs of ?QueryInterface@CPropertyValue@@UAGJABU_GUID@@PAPAX@Z @ 0x698BF090
 * Callers:
 *     ?IUnknown_GetPropVariant@@YGJPAUIUnknown@@PAUtagPROPVARIANT@@@Z @ 0x698BE32B (-IUnknown_GetPropVariant@@YGJPAUIUnknown@@PAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CPropertyValue::QueryInterface(CPropertyValue *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CPropertyValue::QueryInterface'::`2'::qit, riid, ppv);
}
