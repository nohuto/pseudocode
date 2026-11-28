/*
 * XREFs of ?QueryInterface@CCategorizerFactory@@UAGJABU_GUID@@PAPAX@Z @ 0x69A83620
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CCategorizerFactory::QueryInterface(CCategorizerFactory *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CCategorizerFactory::QueryInterface'::`2'::qit, riid, ppv);
}
