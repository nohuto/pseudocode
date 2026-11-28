/*
 * XREFs of ?Release@CQueueItem@@W7EAAKXZ @ 0x18015B330
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CQueueItem::Release(__int64 a1)
{
  return CQueueItem::Release((CQueueItem *)(a1 - 8));
}
