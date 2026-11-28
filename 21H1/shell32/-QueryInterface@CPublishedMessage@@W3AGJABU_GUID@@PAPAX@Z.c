/*
 * XREFs of ?QueryInterface@CPublishedMessage@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B2A70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CPublishedMessage::QueryInterface(int a1, IID *a2, void **a3)
{
  return CPublishedMessage::QueryInterface((CPublishedMessage *)(a1 - 4), a2, a3);
}
