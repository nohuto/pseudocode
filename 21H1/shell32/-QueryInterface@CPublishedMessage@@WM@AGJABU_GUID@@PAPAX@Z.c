/*
 * XREFs of ?QueryInterface@CPublishedMessage@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699B2A90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CPublishedMessage::QueryInterface(int a1, IID *a2, void **a3)
{
  return CPublishedMessage::QueryInterface((CPublishedMessage *)(a1 - 12), a2, a3);
}
