/*
 * XREFs of IpIpsAcquireClientRundownProtection @ 0x1C016C878
 * Callers:
 *     IpIpsProviderClonePacket @ 0x1C016CB60 (IpIpsProviderClonePacket.c)
 *     IpIpsProviderFindNextHop @ 0x1C016D260 (IpIpsProviderFindNextHop.c)
 *     IpIpsProviderReferenceNextHop @ 0x1C016DE90 (IpIpsProviderReferenceNextHop.c)
 *     IpIpsProviderSetInterfaceContext @ 0x1C016E440 (IpIpsProviderSetInterfaceContext.c)
 *     IppInsertIpsClientToServiceChain @ 0x1C016F9A0 (IppInsertIpsClientToServiceChain.c)
 * Callees:
 *     <none>
 */

char __fastcall IpIpsAcquireClientRundownProtection(__int64 a1)
{
  char v1; // bl

  if ( !a1 )
    return 0;
  v1 = 1;
  if ( !ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 72), 1u) )
    return 0;
  return v1;
}
