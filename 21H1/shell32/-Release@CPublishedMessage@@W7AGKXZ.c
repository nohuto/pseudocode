/*
 * XREFs of ?Release@CPublishedMessage@@W7AGKXZ @ 0x699B2B60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CPublishedMessage::Release(int a1)
{
  return CPublishedMessage::Release((CPublishedMessage *)(a1 - 8));
}
