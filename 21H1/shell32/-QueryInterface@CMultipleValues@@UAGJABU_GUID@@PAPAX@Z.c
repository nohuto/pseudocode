/*
 * XREFs of ?QueryInterface@CMultipleValues@@UAGJABU_GUID@@PAPAX@Z @ 0x698BE700
 * Callers:
 *     ?IUnknown_GetPropVariant@@YGJPAUIUnknown@@PAUtagPROPVARIANT@@@Z @ 0x698BE32B (-IUnknown_GetPropVariant@@YGJPAUIUnknown@@PAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CMultipleValues::QueryInterface(CMultipleValues *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CMultipleValues::QueryInterface'::`2'::qit, riid, ppv);
}
