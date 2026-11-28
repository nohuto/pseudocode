/*
 * XREFs of RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C015C158
 * Callers:
 *     IppHandleNeighborAdvertisement @ 0x1C0034388 (IppHandleNeighborAdvertisement.c)
 *     IppTimeout @ 0x1C0043BF0 (IppTimeout.c)
 *     IppPathSetTimeout @ 0x1C0044444 (IppPathSetTimeout.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x1C0099C70 (IppCommitSetAllLocalAddressParameters.c)
 *     Ipv6pRouterDnsGetNextExpirationTick @ 0x1C00A9B90 (Ipv6pRouterDnsGetNextExpirationTick.c)
 *     Ipv6pRouterDnsTimeout @ 0x1C00A9C28 (Ipv6pRouterDnsTimeout.c)
 *     IppCreateForwardPath @ 0x1C0156C64 (IppCreateForwardPath.c)
 *     IppFindNextHopInForwardPathSet @ 0x1C01576AC (IppFindNextHopInForwardPathSet.c)
 *     IppAddAutoConfiguredRoutesForAddress @ 0x1C0163A64 (IppAddAutoConfiguredRoutesForAddress.c)
 *     IppDeleteAutoConfiguredRoutesForAddress @ 0x1C0164D50 (IppDeleteAutoConfiguredRoutesForAddress.c)
 *     Ipv4SetAllRouteParameters @ 0x1C018CF30 (Ipv4SetAllRouteParameters.c)
 *     Ipv6SetAllRouteParameters @ 0x1C0196920 (Ipv6SetAllRouteParameters.c)
 * Callees:
 *     <none>
 */

void __fastcall RtlAcquireScalableWriteLockAtDpcLevel(__int64 a1, struct _KLOCK_QUEUE_HANDLE *a2)
{
  int v3; // r8d
  _DWORD *v4; // rdx

  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)a1, a2);
  v3 = 0;
  if ( *(int *)(a1 + 8) >= 0 )
  {
    v4 = (_DWORD *)(a1 + 64);
    do
    {
      while ( *v4 )
        ;
      ++v3;
      v4 += 16;
    }
    while ( v3 <= *(_DWORD *)(a1 + 8) );
  }
}
