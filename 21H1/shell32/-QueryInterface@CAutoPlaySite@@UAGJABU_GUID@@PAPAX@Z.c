/*
 * XREFs of ?QueryInterface@CAutoPlaySite@@UAGJABU_GUID@@PAPAX@Z @ 0x69B50800
 * Callers:
 *     ?QueryInterface@CAutoPlaySite@@W3AGJABU_GUID@@PAPAX@Z @ 0x699ADD40 (-QueryInterface@CAutoPlaySite@@W3AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CAutoPlaySite::QueryInterface(CAutoPlaySite *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CAutoPlaySite::QueryInterface'::`2'::qit, riid, ppv);
}
