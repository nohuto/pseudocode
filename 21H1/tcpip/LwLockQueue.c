/*
 * XREFs of LwLockQueue @ 0x1C012C7D4
 * Callers:
 *     LwDequeueAll @ 0x1C012C520 (LwDequeueAll.c)
 *     LwEnqueueEx @ 0x1C012C5AC (LwEnqueueEx.c)
 *     LwWorker @ 0x1C012C8C4 (LwWorker.c)
 *     IPsecProcessAllBatchingQueuesForCurrentProcessor @ 0x1C017F69C (IPsecProcessAllBatchingQueuesForCurrentProcessor.c)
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
