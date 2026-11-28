/*
 * XREFs of LwUnlockQueue @ 0x1C012ADD0
 * Callers:
 *     LwDequeueAll @ 0x1C012AA5C (LwDequeueAll.c)
 *     LwEnqueueEx @ 0x1C012AAEC (LwEnqueueEx.c)
 *     LwWorker @ 0x1C012AE04 (LwWorker.c)
 *     IPsecProcessAllBatchingQueuesForCurrentProcessor @ 0x1C017DD7C (IPsecProcessAllBatchingQueuesForCurrentProcessor.c)
 * Callees:
 *     <none>
 */

void __fastcall LwUnlockQueue(__int64 a1, KIRQL a2)
{
  KSPIN_LOCK *v2; // rcx

  v2 = (KSPIN_LOCK *)(a1 + 24);
  if ( a2 == 2 )
    KeReleaseSpinLockFromDpcLevel(v2);
  else
    KeReleaseSpinLock(v2, a2);
}
