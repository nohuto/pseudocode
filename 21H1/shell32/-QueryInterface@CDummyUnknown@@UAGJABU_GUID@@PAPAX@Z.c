/*
 * XREFs of ?QueryInterface@CDummyUnknown@@UAGJABU_GUID@@PAPAX@Z @ 0x69A2AD70
 * Callers:
 *     ?QueryInterface@CDummyUnknown@@W3AGJABU_GUID@@PAPAX@Z @ 0x699A8C40 (-QueryInterface@CDummyUnknown@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CDummyUnknown@@W7AGJABU_GUID@@PAPAX@Z @ 0x699A8C50 (-QueryInterface@CDummyUnknown@@W7AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CDummyUnknown::QueryInterface(CDummyUnknown *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CDummyUnknown::QueryInterface'::`2'::qit, riid, ppv);
}
