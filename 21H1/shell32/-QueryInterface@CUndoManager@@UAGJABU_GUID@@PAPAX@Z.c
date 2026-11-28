/*
 * XREFs of ?QueryInterface@CUndoManager@@UAGJABU_GUID@@PAPAX@Z @ 0x698DF870
 * Callers:
 *     ?QueryInterface@CUndoManager@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AC250 (-QueryInterface@CUndoManager@@W3AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CUndoManager::QueryInterface(CUndoManager *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CUndoManager::QueryInterface'::`2'::qit, riid, ppv);
}
