/*
 * XREFs of ?SetUndispatchable@CQueueItem@@UAGJXZ @ 0x699735A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CQueueItem::SetUndispatchable(CQueueItem *this)
{
  *((_BYTE *)this + 8) = 0;
  return 0;
}
