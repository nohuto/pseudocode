/*
 * XREFs of LwUnlockQueue @ 0x1C012C630
 * Callers:
 *     LwDequeueAll @ 0x1C012C2C8 (LwDequeueAll.c)
 *     LwEnqueueEx @ 0x1C012C34C (LwEnqueueEx.c)
 *     LwWorker @ 0x1C012C664 (LwWorker.c)
 *     IPsecProcessAllBatchingQueuesForCurrentProcessor @ 0x1C017F79C (IPsecProcessAllBatchingQueuesForCurrentProcessor.c)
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
