/*
 * XREFs of ?QueryInterface@CInstClassFactory@@UAGJABU_GUID@@PAPAX@Z @ 0x69A1E020
 * Callers:
 *     ?QueryInterface@CInstClassFactory@@W3AGJABU_GUID@@PAPAX@Z @ 0x699A84C0 (-QueryInterface@CInstClassFactory@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CInstClassFactory@@W7AGJABU_GUID@@PAPAX@Z @ 0x699A84D0 (-QueryInterface@CInstClassFactory@@W7AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CInstClassFactory::QueryInterface(CInstClassFactory *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CInstClassFactory::QueryInterface'::`2'::qit, riid, ppv);
}
