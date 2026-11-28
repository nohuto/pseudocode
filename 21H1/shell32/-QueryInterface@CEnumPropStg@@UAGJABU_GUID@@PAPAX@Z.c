/*
 * XREFs of ?QueryInterface@CEnumPropStg@@UAGJABU_GUID@@PAPAX@Z @ 0x69BAB520
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CEnumPropStg::QueryInterface(CEnumPropStg *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CEnumPropStg::QueryInterface'::`2'::qit, riid, ppv);
}
