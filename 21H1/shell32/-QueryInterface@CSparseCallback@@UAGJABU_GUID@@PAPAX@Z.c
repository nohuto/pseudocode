/*
 * XREFs of ?QueryInterface@CSparseCallback@@UAGJABU_GUID@@PAPAX@Z @ 0x69962430
 * Callers:
 *     ?QueryInterface@CSparseCallback@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AAA60 (-QueryInterface@CSparseCallback@@W3AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CSparseCallback::QueryInterface(CSparseCallback *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CSparseCallback::QueryInterface'::`2'::qit, riid, ppv);
}
