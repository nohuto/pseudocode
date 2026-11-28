/*
 * XREFs of ?QueryInterface@CCallbackPropertyBag@@UAGJABU_GUID@@PAPAX@Z @ 0x698BA940
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CCallbackPropertyBag::QueryInterface(CCallbackPropertyBag *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CCallbackPropertyBag::QueryInterface'::`2'::qit, riid, ppv);
}
