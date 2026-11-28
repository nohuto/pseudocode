/*
 * XREFs of IPSecAcquireLockItomIf @ 0x1C0183D84
 * Callers:
 *     IPSecAttemptOffload @ 0x1C024E318 (IPSecAttemptOffload.c)
 *     IPSecRebalanceOffloadedSas @ 0x1C024F220 (IPSecRebalanceOffloadedSas.c)
 *     IPsecInsertInSaList @ 0x1C024FA8C (IPsecInsertInSaList.c)
 *     IPsecOffloadIfCapacity @ 0x1C024FBC4 (IPsecOffloadIfCapacity.c)
 *     IPsecRemoveFromSaList @ 0x1C024FC40 (IPsecRemoveFromSaList.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecAcquireLockItomIf(__int64 a1, struct _KLOCK_QUEUE_HANDLE *a2)
{
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 16), a2);
}
