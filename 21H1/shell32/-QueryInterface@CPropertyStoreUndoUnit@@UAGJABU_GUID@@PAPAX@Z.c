/*
 * XREFs of ?QueryInterface@CPropertyStoreUndoUnit@@UAGJABU_GUID@@PAPAX@Z @ 0x69AB62D0
 * Callers:
 *     ?QueryInterface@CPropertyStoreUndoUnit@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AB620 (-QueryInterface@CPropertyStoreUndoUnit@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CPropertyStoreUndoUnit@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AB630 (-QueryInterface@CPropertyStoreUndoUnit@@W7AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CPropertyStoreUndoUnit::QueryInterface(CPropertyStoreUndoUnit *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CPropertyStoreUndoUnit::QueryInterface'::`2'::qit, riid, ppv);
}
