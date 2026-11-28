/*
 * XREFs of IppFindInterfaceByLuid @ 0x1C008EC80
 * Callers:
 *     IppGetAllBestRouteParameters @ 0x1C002A96C (IppGetAllBestRouteParameters.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C007A030 (IppProcessPhysicalInterfaceRequest.c)
 *     IppFindInterfaceForThread @ 0x1C008EC28 (IppFindInterfaceForThread.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C0152AE0 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IpIpsProviderAttachToInterface @ 0x1C016E320 (IpIpsProviderAttachToInterface.c)
 *     IpIpsProviderDetachFromInterface @ 0x1C016EA30 (IpIpsProviderDetachFromInterface.c)
 *     IppGetNextProxyNeighbor @ 0x1C017429C (IppGetNextProxyNeighbor.c)
 *     Ipv4SetAllPathParameters @ 0x1C018CB10 (Ipv4SetAllPathParameters.c)
 *     Ipv6GetAllPotentialRouters @ 0x1C0192F60 (Ipv6GetAllPotentialRouters.c)
 *     Ipv6SetAllPotentialRouters @ 0x1C0193330 (Ipv6SetAllPotentialRouters.c)
 *     Ipv6SetAllPathParameters @ 0x1C01964E0 (Ipv6SetAllPathParameters.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C002A388 (RtlAcquireReadLockAtDpcLevel.c)
 */

volatile signed __int32 *__fastcall IppFindInterfaceByLuid(__int64 a1, _QWORD *a2)
{
  KIRQL v4; // si
  _QWORD *i; // r8
  volatile signed __int32 *v6; // rbx

  v4 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a1 + 17752));
  for ( i = *(_QWORD **)(a1 + 17768); i != (_QWORD *)(a1 + 17768); i = (_QWORD *)*i )
  {
    v6 = (volatile signed __int32 *)(i - 20);
    if ( *a2 == *(i - 18) )
    {
      _InterlockedIncrement(v6 + 38);
      goto LABEL_6;
    }
  }
  v6 = 0LL;
LABEL_6:
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 17760));
  KeLowerIrql(v4);
  return v6;
}
