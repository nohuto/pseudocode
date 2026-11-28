/*
 * XREFs of RtlAcquireScalableReadLock @ 0x1C005C9C4
 * Callers:
 *     TcpTcbInheritPortFromEndpoint @ 0x1C000F830 (TcpTcbInheritPortFromEndpoint.c)
 *     UdpReceiveDatagrams @ 0x1C001F7C0 (UdpReceiveDatagrams.c)
 *     IppFillPathInformation @ 0x1C002BB40 (IppFillPathInformation.c)
 *     TcpCreateAndAcceptTcb @ 0x1C003BFD0 (TcpCreateAndAcceptTcb.c)
 *     WfpAleAcquireEndpoint @ 0x1C00464F4 (WfpAleAcquireEndpoint.c)
 *     TcpCloseEndpointWorkQueueRoutine @ 0x1C0046A60 (TcpCloseEndpointWorkQueueRoutine.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0046D20 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     TcpCreateTimeWaitTcb @ 0x1C004D6B4 (TcpCreateTimeWaitTcb.c)
 *     TcpCloseTcb @ 0x1C004E570 (TcpCloseTcb.c)
 *     UdpCloseEndpoint @ 0x1C0051398 (UdpCloseEndpoint.c)
 *     TcpSetSockOptEndpoint @ 0x1C00557C8 (TcpSetSockOptEndpoint.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0056900 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C0056ED0 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpCloseTcbWorkQueueRoutine @ 0x1C00668E0 (TcpCloseTcbWorkQueueRoutine.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C0069020 (TcpPeriodicTimeoutHandler.c)
 *     TcpMatchReceive @ 0x1C006EA10 (TcpMatchReceive.c)
 *     InetGetCompartmentContext @ 0x1C008126C (InetGetCompartmentContext.c)
 *     Ipv6GetAllRouterInformation @ 0x1C0083F20 (Ipv6GetAllRouterInformation.c)
 *     IppFindUnicastRoute @ 0x1C0090AC4 (IppFindUnicastRoute.c)
 *     IppDetectGatewayReachability @ 0x1C0094490 (IppDetectGatewayReachability.c)
 *     IppGetRouteKey @ 0x1C00A1D80 (IppGetRouteKey.c)
 *     IppFindPath @ 0x1C00A368C (IppFindPath.c)
 *     IppFillPathRod @ 0x1C0155B04 (IppFillPathRod.c)
 *     IppFindNextHopInForwardPathSet @ 0x1C0155E3C (IppFindNextHopInForwardPathSet.c)
 *     IppGetNeighborFromPath @ 0x1C0156C98 (IppGetNeighborFromPath.c)
 *     IppGetNextRoute @ 0x1C0156D70 (IppGetNextRoute.c)
 *     IppGetRouteFromPath @ 0x1C0156F54 (IppGetRouteFromPath.c)
 *     IppProtocolRouteRundown @ 0x1C0158780 (IppProtocolRouteRundown.c)
 *     Icmpv4SendRouterAdvertisementOnSubInterface @ 0x1C018A42C (Icmpv4SendRouterAdvertisementOnSubInterface.c)
 *     InetCreateOrReferenceCompartmentById @ 0x1C01B863C (InetCreateOrReferenceCompartmentById.c)
 *     InetIsCompartmentAvailable @ 0x1C01B8924 (InetIsCompartmentAvailable.c)
 * Callees:
 *     RtlAcquireScalableReadLockAtDpcLevel @ 0x1C005D7D8 (RtlAcquireScalableReadLockAtDpcLevel.c)
 */

__int64 __fastcall RtlAcquireScalableReadLock(PKSPIN_LOCK SpinLock, _DWORD *a2, KIRQL *a3)
{
  KIRQL v6; // al
  int LockArray_high; // edx

  v6 = KfRaiseIrql(2u);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  *a3 = v6;
  *a2 = LockArray_high;
  return RtlAcquireScalableReadLockAtDpcLevel(SpinLock);
}
