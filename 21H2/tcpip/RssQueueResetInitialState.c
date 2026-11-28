/*
 * XREFs of RssQueueResetInitialState @ 0x1C0258A20
 * Callers:
 *     RssBindingWorkQueueRoutine @ 0x1C022A730 (RssBindingWorkQueueRoutine.c)
 *     RssControlAddInterface @ 0x1C0234390 (RssControlAddInterface.c)
 *     RssDeleteBinding @ 0x1C0234ED4 (RssDeleteBinding.c)
 * Callees:
 *     RssQueueGlobalWorkItemUnderLock @ 0x1C02589E4 (RssQueueGlobalWorkItemUnderLock.c)
 */

void RssQueueResetInitialState()
{
  KIRQL v0; // al
  KIRQL v1; // bl

  v0 = KeAcquireSpinLockRaiseToDpc(&RssReassignmentLock);
  RssGlobalWorkItem |= 2u;
  v1 = v0;
  RssQueueGlobalWorkItemUnderLock();
  KeReleaseSpinLock(&RssReassignmentLock, v1);
}
