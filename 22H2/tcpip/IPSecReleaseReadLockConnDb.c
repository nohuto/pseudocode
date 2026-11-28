/*
 * XREFs of IPSecReleaseReadLockConnDb @ 0x1C02446C8
 * Callers:
 *     IPSecGetNsConnectionEntryFromEndpointHeaderSafe @ 0x1C0181F8C (IPSecGetNsConnectionEntryFromEndpointHeaderSafe.c)
 *     IpSecAleCheckAndTakeOwnerShipExtensibleContext @ 0x1C01820B8 (IpSecAleCheckAndTakeOwnerShipExtensibleContext.c)
 *     IpSecAleDestroyExtensibleContext @ 0x1C0182178 (IpSecAleDestroyExtensibleContext.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0012610 (WfpReleaseFastWriteLock.c)
 */

void __fastcall IPSecReleaseReadLockConnDb(struct _LOCK_STATE_EX *a1)
{
  WfpReleaseFastWriteLock(&gNsConnDbLock, a1);
}
