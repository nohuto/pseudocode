/*
 * XREFs of IpSecAleDestroyExtensibleContext @ 0x1C0183BDC
 * Callers:
 *     WfpAlepEndpointCleanup @ 0x1C0025970 (WfpAlepEndpointCleanup.c)
 *     WfpAleFreeRemoteEndpoint @ 0x1C00850E0 (WfpAleFreeRemoteEndpoint.c)
 *     WfpAleFreeAleIpsecContext @ 0x1C012F1F0 (WfpAleFreeAleIpsecContext.c)
 *     WfpAleTransferAleIpsecContext @ 0x1C012F55C (WfpAleTransferAleIpsecContext.c)
 *     IPsecDestroyAleDiscardState @ 0x1C017EB4C (IPsecDestroyAleDiscardState.c)
 * Callees:
 *     IPSecAcquireWriteLockConnDb @ 0x1C0244E78 (IPSecAcquireWriteLockConnDb.c)
 *     IPSecDerefNsConnEntryAleOwnership @ 0x1C024507C (IPSecDerefNsConnEntryAleOwnership.c)
 *     IPSecReleaseWriteLockConnDb @ 0x1C0245718 (IPSecReleaseWriteLockConnDb.c)
 */

__int64 __fastcall IpSecAleDestroyExtensibleContext(__int64 *a1)
{
  __int16 v3; // [rsp+30h] [rbp+8h] BYREF
  char v4; // [rsp+32h] [rbp+Ah]
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  v4 = 0;
  v5 = *a1;
  IPSecAcquireWriteLockConnDb(&v3);
  IPSecDerefNsConnEntryAleOwnership(&v5);
  *a1 = 0LL;
  return IPSecReleaseWriteLockConnDb(&v3);
}
