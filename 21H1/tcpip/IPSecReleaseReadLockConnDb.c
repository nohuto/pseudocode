/*
 * XREFs of IPSecReleaseReadLockConnDb @ 0x1C02446B8
 * Callers:
 *     IPSecGetNsConnectionEntryFromEndpointHeaderSafe @ 0x1C01838AC (IPSecGetNsConnectionEntryFromEndpointHeaderSafe.c)
 *     IpSecAleCheckAndTakeOwnerShipExtensibleContext @ 0x1C01839D8 (IpSecAleCheckAndTakeOwnerShipExtensibleContext.c)
 *     IpSecAleDestroyExtensibleContext @ 0x1C0183A98 (IpSecAleDestroyExtensibleContext.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0003CC0 (WfpReleaseFastWriteLock.c)
 */

void __fastcall IPSecReleaseReadLockConnDb(struct _LOCK_STATE_EX *a1)
{
  WfpReleaseFastWriteLock(&gNsConnDbLock, a1);
}
