/*
 * XREFs of IPSecReleaseLockItomIf @ 0x1C00EF564
 * Callers:
 *     TcpSetSockOptListener @ 0x1C010B8F0 (TcpSetSockOptListener.c)
 *     IPSecAttemptOffload @ 0x1C024D268 (IPSecAttemptOffload.c)
 *     IPSecRebalanceOffloadedSas @ 0x1C024E170 (IPSecRebalanceOffloadedSas.c)
 *     IPsecInsertInSaList @ 0x1C024E9DC (IPsecInsertInSaList.c)
 *     IPsecOffloadIfCapacity @ 0x1C024EB14 (IPsecOffloadIfCapacity.c)
 *     IPsecRemoveFromSaList @ 0x1C024EB90 (IPsecRemoveFromSaList.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecReleaseLockItomIf(__int64 a1, struct _KLOCK_QUEUE_HANDLE *a2)
{
  KeReleaseInStackQueuedSpinLock(a2);
}
