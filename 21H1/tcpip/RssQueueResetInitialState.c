/*
 * XREFs of RssQueueResetInitialState @ 0x1C0257A20
 * Callers:
 *     RssBindingWorkQueueRoutine @ 0x1C0229790 (RssBindingWorkQueueRoutine.c)
 *     RssControlAddInterface @ 0x1C0233270 (RssControlAddInterface.c)
 *     RssDeleteBinding @ 0x1C0233DB4 (RssDeleteBinding.c)
 * Callees:
 *     RssQueueGlobalWorkItemUnderLock @ 0x1C02579E4 (RssQueueGlobalWorkItemUnderLock.c)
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
