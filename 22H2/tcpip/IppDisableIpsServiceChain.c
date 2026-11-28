/*
 * XREFs of IppDisableIpsServiceChain @ 0x1C016ED30
 * Callers:
 *     IpIpsProviderAttachToInterface @ 0x1C016C8F0 (IpIpsProviderAttachToInterface.c)
 *     IpIpsProviderDetachFromInterface @ 0x1C016D000 (IpIpsProviderDetachFromInterface.c)
 *     IppCleanupIpsServiceChain @ 0x1C016E88C (IppCleanupIpsServiceChain.c)
 *     IppInitializeIpsServiceChain @ 0x1C016F468 (IppInitializeIpsServiceChain.c)
 *     IppUpdateIpsServiceChainsForClient @ 0x1C01710C4 (IppUpdateIpsServiceChainsForClient.c)
 * Callees:
 *     <none>
 */

void __fastcall IppDisableIpsServiceChain(__int64 a1)
{
  if ( !*(_BYTE *)(a1 + 40) )
  {
    ExWaitForRundownProtectionReleaseCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 16));
    *(_BYTE *)(a1 + 40) = 1;
  }
}
