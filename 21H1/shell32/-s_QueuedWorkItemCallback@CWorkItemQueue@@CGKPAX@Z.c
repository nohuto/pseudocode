/*
 * XREFs of ?s_QueuedWorkItemCallback@CWorkItemQueue@@CGKPAX@Z @ 0x69CF9150
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CWorkItemQueue@@QAEKXZ @ 0x69CF7F05 (-Release@CWorkItemQueue@@QAEKXZ.c)
 *     ?_QueuedWorkItemCallback@CWorkItemQueue@@AAEJXZ @ 0x69CF8C34 (-_QueuedWorkItemCallback@CWorkItemQueue@@AAEJXZ.c)
 */

HRESULT __stdcall CWorkItemQueue::s_QueuedWorkItemCallback(CWorkItemQueue *a1)
{
  HRESULT v1; // esi

  v1 = CWorkItemQueue::_QueuedWorkItemCallback(a1);
  CWorkItemQueue::Release(a1);
  return v1;
}
