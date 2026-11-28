/*
 * XREFs of ?QueryInterface@CTryHarderFactory@@UAGJABU_GUID@@PAPAX@Z @ 0x69A8BB90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CTryHarderFactory::QueryInterface(CTryHarderFactory *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CTryHarderFactory::QueryInterface'::`2'::qit, riid, ppv);
}
