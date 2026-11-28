/*
 * XREFs of ?QueryInterface@CQueueItem@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B22A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CQueueItem::QueryInterface(int a1, IID *a2, void **a3)
{
  return CQueueItem::QueryInterface((CQueueItem *)(a1 - 4), a2, a3);
}
