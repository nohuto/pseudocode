/*
 * XREFs of ?QueryInterface@CQueueItem@@UAGJABU_GUID@@PAPAX@Z @ 0x69C1C140
 * Callers:
 *     ?QueryInterface@CQueueItem@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B22A0 (-QueryInterface@CQueueItem@@W3AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CQueueItem::QueryInterface(CQueueItem *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CQueueItem::QueryInterface'::`2'::qit, riid, ppv);
}
