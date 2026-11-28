/*
 * XREFs of IPSecReleaseReadLockHashTable @ 0x1C0247474
 * Callers:
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1C005FC70 (IpSecLookupApplicableOverheadToTcpConnection.c)
 *     IPsecSaOnConnectionOffloaded @ 0x1C017DCB0 (IPsecSaOnConnectionOffloaded.c)
 *     IPsecAddRecvPacketToBatchingQueue @ 0x1C017E7A0 (IPsecAddRecvPacketToBatchingQueue.c)
 *     IPsecTransformClearTextPacket @ 0x1C0180DE0 (IPsecTransformClearTextPacket.c)
 * Callees:
 *     WfpReleaseFastReadLock @ 0x1C0066B60 (WfpReleaseFastReadLock.c)
 */

void __fastcall IPSecReleaseReadLockHashTable(struct _LOCK_STATE_EX *a1)
{
  WfpReleaseFastReadLock(&gIPsecHashtableLock, a1);
}
