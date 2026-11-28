/*
 * XREFs of IPSecAcquireReadLockHashTable @ 0x1C02461A0
 * Callers:
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1C000B8B0 (IpSecLookupApplicableOverheadToTcpConnection.c)
 *     IPsecSaOnConnectionOffloaded @ 0x1C017C370 (IPsecSaOnConnectionOffloaded.c)
 *     IPsecAddRecvPacketToBatchingQueue @ 0x1C017CE60 (IPsecAddRecvPacketToBatchingQueue.c)
 *     IPsecTransformClearTextPacket @ 0x1C017F390 (IPsecTransformClearTextPacket.c)
 * Callees:
 *     WfpAcquireFastReadLock @ 0x1C0012780 (WfpAcquireFastReadLock.c)
 */

void __fastcall IPSecAcquireReadLockHashTable(struct _LOCK_STATE_EX *a1)
{
  WfpAcquireFastReadLock(&gIPsecHashtableLock, a1);
}
