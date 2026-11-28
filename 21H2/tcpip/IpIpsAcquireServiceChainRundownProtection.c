/*
 * XREFs of IpIpsAcquireServiceChainRundownProtection @ 0x1C015FA50
 * Callers:
 *     IppLbIndicatePacketsToIpsServiceChain @ 0x1C016C7A4 (IppLbIndicatePacketsToIpsServiceChain.c)
 *     IpIpsProviderQueryNextHopInformation @ 0x1C016F5F0 (IpIpsProviderQueryNextHopInformation.c)
 *     IpIpsProviderSetInterfaceContext @ 0x1C016FCB0 (IpIpsProviderSetInterfaceContext.c)
 *     IppInjectIpsPackets @ 0x1C0170F7C (IppInjectIpsPackets.c)
 * Callees:
 *     <none>
 */

char __fastcall IpIpsAcquireServiceChainRundownProtection(__int64 a1)
{
  char v1; // bl

  if ( !a1 )
    return 0;
  if ( *(_BYTE *)(a1 + 40) )
    return 0;
  v1 = 1;
  if ( !ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 16), 1u) )
    return 0;
  return v1;
}
