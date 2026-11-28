/*
 * XREFs of ?Release@CQueueItem@@W3AGKXZ @ 0x699B22B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CQueueItem::Release(int a1)
{
  return CQueueItem::Release((CQueueItem *)(a1 - 4));
}
