/*
 * XREFs of LwLockQueue @ 0x1C012C574
 * Callers:
 *     LwDequeueAll @ 0x1C012C2C8 (LwDequeueAll.c)
 *     LwEnqueueEx @ 0x1C012C34C (LwEnqueueEx.c)
 *     LwWorker @ 0x1C012C664 (LwWorker.c)
 *     IPsecProcessAllBatchingQueuesForCurrentProcessor @ 0x1C017F79C (IPsecProcessAllBatchingQueuesForCurrentProcessor.c)
 * Callees:
 *     <none>
 */

KIRQL __fastcall LwLockQueue(__int64 a1, char a2)
{
  KSPIN_LOCK *v2; // rcx

  v2 = (KSPIN_LOCK *)(a1 + 24);
  if ( !a2 )
    return KeAcquireSpinLockRaiseToDpc(v2);
  KeAcquireSpinLockAtDpcLevel(v2);
  return 2;
}
