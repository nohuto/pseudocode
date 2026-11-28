/*
 * XREFs of ?QueryInterface@CPublishedItem@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699B2A40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CPublishedItem::QueryInterface(int a1, IID *a2, void **a3)
{
  return CPublishedItem::QueryInterface((CPublishedItem *)(a1 - 16), a2, a3);
}
