/*
 * XREFs of ?QueryInterface@CPublishedMessage@@W7AGJABU_GUID@@PAPAX@Z @ 0x699B2A80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CPublishedMessage::QueryInterface(int a1, IID *a2, void **a3)
{
  return CPublishedMessage::QueryInterface((CPublishedMessage *)(a1 - 8), a2, a3);
}
