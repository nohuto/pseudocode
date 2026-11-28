/*
 * XREFs of RtlAcquireScalableReadLock @ 0x1C0030964
 * Callers:
 *     TcpCloseTcbWorkQueueRoutine @ 0x1C00056F0 (TcpCloseTcbWorkQueueRoutine.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C0007E30 (TcpPeriodicTimeoutHandler.c)
 *     TcpMatchReceive @ 0x1C000D820 (TcpMatchReceive.c)
 *     WfpAleAcquireEndpoint @ 0x1C00193C4 (WfpAleAcquireEndpoint.c)
 *     TcpCloseEndpointWorkQueueRoutine @ 0x1C00198E0 (TcpCloseEndpointWorkQueueRoutine.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0019BA0 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     TcpCreateTimeWaitTcb @ 0x1C0020794 (TcpCreateTimeWaitTcb.c)
 *     TcpCloseTcb @ 0x1C0021650 (TcpCloseTcb.c)
 *     UdpCloseEndpoint @ 0x1C0024708 (UdpCloseEndpoint.c)
 *     TcpSetSockOptEndpoint @ 0x1C0028B48 (TcpSetSockOptEndpoint.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0029C80 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C002A250 (UdpBindEndpointRequestInspectComplete.c)
 *     IppFillPathInformation @ 0x1C003C9F0 (IppFillPathInformation.c)
 *     TcpCreateAndAcceptTcb @ 0x1C004CDE0 (TcpCreateAndAcceptTcb.c)
 *     TcpTcbInheritPortFromEndpoint @ 0x1C0063D80 (TcpTcbInheritPortFromEndpoint.c)
 *     UdpReceiveDatagrams @ 0x1C0073D10 (UdpReceiveDatagrams.c)
 *     InetGetCompartmentContext @ 0x1C008252C (InetGetCompartmentContext.c)
 *     Ipv6GetAllRouterInformation @ 0x1C0085440 (Ipv6GetAllRouterInformation.c)
 *     IppFindUnicastRoute @ 0x1C0092974 (IppFindUnicastRoute.c)
 *     IppDetectGatewayReachability @ 0x1C0096340 (IppDetectGatewayReachability.c)
 *     IppGetRouteKey @ 0x1C00A3E04 (IppGetRouteKey.c)
 *     IppFindPath @ 0x1C00A570C (IppFindPath.c)
 *     IppFillPathRod @ 0x1C0157374 (IppFillPathRod.c)
 *     IppFindNextHopInForwardPathSet @ 0x1C01576AC (IppFindNextHopInForwardPathSet.c)
 *     IppGetNeighborFromPath @ 0x1C0158508 (IppGetNeighborFromPath.c)
 *     IppGetNextRoute @ 0x1C01585E0 (IppGetNextRoute.c)
 *     IppGetRouteFromPath @ 0x1C01587C4 (IppGetRouteFromPath.c)
 *     IppProtocolRouteRundown @ 0x1C0159FF0 (IppProtocolRouteRundown.c)
 *     Icmpv4SendRouterAdvertisementOnSubInterface @ 0x1C018BEAC (Icmpv4SendRouterAdvertisementOnSubInterface.c)
 *     InetCreateOrReferenceCompartmentById @ 0x1C01BA3C0 (InetCreateOrReferenceCompartmentById.c)
 *     InetIsCompartmentAvailable @ 0x1C01BA6A8 (InetIsCompartmentAvailable.c)
 * Callees:
 *     RtlAcquireScalableReadLockAtDpcLevel @ 0x1C0031778 (RtlAcquireScalableReadLockAtDpcLevel.c)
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
