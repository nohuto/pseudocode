/*
 * XREFs of RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C015A8E8
 * Callers:
 *     IppTimeout @ 0x1C0032DE0 (IppTimeout.c)
 *     IppPathSetTimeout @ 0x1C0033634 (IppPathSetTimeout.c)
 *     IppHandleNeighborAdvertisement @ 0x1C00603E8 (IppHandleNeighborAdvertisement.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x1C0097DC0 (IppCommitSetAllLocalAddressParameters.c)
 *     Ipv6pRouterDnsGetNextExpirationTick @ 0x1C00A6610 (Ipv6pRouterDnsGetNextExpirationTick.c)
 *     Ipv6pRouterDnsTimeout @ 0x1C00A66A8 (Ipv6pRouterDnsTimeout.c)
 *     IppCreateForwardPath @ 0x1C01553F4 (IppCreateForwardPath.c)
 *     IppFindNextHopInForwardPathSet @ 0x1C0155E3C (IppFindNextHopInForwardPathSet.c)
 *     IppAddAutoConfiguredRoutesForAddress @ 0x1C01621F4 (IppAddAutoConfiguredRoutesForAddress.c)
 *     IppDeleteAutoConfiguredRoutesForAddress @ 0x1C01634E0 (IppDeleteAutoConfiguredRoutesForAddress.c)
 *     Ipv4SetAllRouteParameters @ 0x1C018B4B0 (Ipv4SetAllRouteParameters.c)
 *     Ipv6SetAllRouteParameters @ 0x1C0194EA0 (Ipv6SetAllRouteParameters.c)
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
