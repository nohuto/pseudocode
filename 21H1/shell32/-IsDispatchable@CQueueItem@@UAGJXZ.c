/*
 * XREFs of ?IsDispatchable@CQueueItem@@UAGJXZ @ 0x69C1C0F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CQueueItem::IsDispatchable(CQueueItem *this)
{
  return *((_BYTE *)this + 8) == 0;
}
