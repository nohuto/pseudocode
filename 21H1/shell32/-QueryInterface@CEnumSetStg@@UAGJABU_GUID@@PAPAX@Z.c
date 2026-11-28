/*
 * XREFs of ?QueryInterface@CEnumSetStg@@UAGJABU_GUID@@PAPAX@Z @ 0x69BAB540
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CEnumSetStg::QueryInterface(CEnumSetStg *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CEnumSetStg::QueryInterface'::`2'::qit, riid, ppv);
}
