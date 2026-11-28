/*
 * XREFs of IPSecReleaseWriteLockHashTable @ 0x1C0247494
 * Callers:
 *     IPSecInitiateTransportKeying @ 0x1C017E148 (IPSecInitiateTransportKeying.c)
 *     IPSecInitiateTunnelKeying @ 0x1C017E318 (IPSecInitiateTunnelKeying.c)
 *     IPSecExpireInboundDeleteOutboundSaHndlr @ 0x1C0186DE0 (IPSecExpireInboundDeleteOutboundSaHndlr.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C00A05F0 (WfpReleaseFastWriteLock.c)
 */

void __fastcall IPSecReleaseWriteLockHashTable(struct _LOCK_STATE_EX *a1)
{
  WfpReleaseFastWriteLock(&gIPsecHashtableLock, a1);
}
