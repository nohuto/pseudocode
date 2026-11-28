/*
 * XREFs of IPSecAcquireLockSa @ 0x1C023B938
 * Callers:
 *     IPsecVerifyGuaranteeEncryptionForInboundPkt @ 0x1C017FB60 (IPsecVerifyGuaranteeEncryptionForInboundPkt.c)
 *     IPsecInsertProcessedNblToPerSaPacketQueue @ 0x1C0180658 (IPsecInsertProcessedNblToPerSaPacketQueue.c)
 *     IPSecInsertPacketToPacketBatchQueue @ 0x1C0181E1C (IPSecInsertPacketToPacketBatchQueue.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecAcquireLockSa(__int64 a1, struct _KLOCK_QUEUE_HANDLE *a2)
{
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 496), a2);
}
