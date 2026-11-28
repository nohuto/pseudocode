/*
 * XREFs of ?QueryInterface@CPublishedItem@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B2A20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CPublishedItem::QueryInterface(int a1, IID *a2, void **a3)
{
  return CPublishedItem::QueryInterface((CPublishedItem *)(a1 - 4), a2, a3);
}
