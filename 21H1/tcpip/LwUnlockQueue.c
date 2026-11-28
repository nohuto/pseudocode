/*
 * XREFs of LwUnlockQueue @ 0x1C012C890
 * Callers:
 *     LwDequeueAll @ 0x1C012C520 (LwDequeueAll.c)
 *     LwEnqueueEx @ 0x1C012C5AC (LwEnqueueEx.c)
 *     LwWorker @ 0x1C012C8C4 (LwWorker.c)
 *     IPsecProcessAllBatchingQueuesForCurrentProcessor @ 0x1C017F69C (IPsecProcessAllBatchingQueuesForCurrentProcessor.c)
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
