/*
 * XREFs of RtlAcquireScalableReadLock @ 0x1C006B6F4
 * Callers:
 *     WfpAleAcquireEndpoint @ 0x1C0003174 (WfpAleAcquireEndpoint.c)
 *     TcpCreateTimeWaitTcb @ 0x1C0009F58 (TcpCreateTimeWaitTcb.c)
 *     TcpShutdownTimeWaitTcb @ 0x1C000CE7C (TcpShutdownTimeWaitTcb.c)
 *     TcpCloseTcbWorkQueueRoutine @ 0x1C000D150 (TcpCloseTcbWorkQueueRoutine.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C000EEB0 (TcpPeriodicTimeoutHandler.c)
 *     TcpMatchReceive @ 0x1C0014600 (TcpMatchReceive.c)
 *     TcpTcbCarefulDatagram @ 0x1C001AB90 (TcpTcbCarefulDatagram.c)
 *     IppFillPathInformation @ 0x1C0029D30 (IppFillPathInformation.c)
 *     TcpCreateAndAcceptTcb @ 0x1C0038D90 (TcpCreateAndAcceptTcb.c)
 *     UdpReceiveDatagrams @ 0x1C004BDF0 (UdpReceiveDatagrams.c)
 *     TcpTcbInheritPortFromEndpoint @ 0x1C005BAC0 (TcpTcbInheritPortFromEndpoint.c)
 *     TcpCloseEndpointWorkQueueRoutine @ 0x1C005D6A0 (TcpCloseEndpointWorkQueueRoutine.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C005D960 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     UdpCloseEndpoint @ 0x1C005DEA8 (UdpCloseEndpoint.c)
 *     TcpCloseTcb @ 0x1C005ECC0 (TcpCloseTcb.c)
 *     TcpShutdownTcb @ 0x1C005F680 (TcpShutdownTcb.c)
 *     TcpSetSockOptEndpoint @ 0x1C00641D8 (TcpSetSockOptEndpoint.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0065310 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C00658E0 (UdpBindEndpointRequestInspectComplete.c)
 *     Ipv6GetAllRouterInformation @ 0x1C007B590 (Ipv6GetAllRouterInformation.c)
 *     InetGetCompartmentContext @ 0x1C007EA90 (InetGetCompartmentContext.c)
 *     IppFindUnicastRoute @ 0x1C0087474 (IppFindUnicastRoute.c)
 *     IppDetectGatewayReachability @ 0x1C008AE10 (IppDetectGatewayReachability.c)
 *     IppGetRouteKey @ 0x1C0097A70 (IppGetRouteKey.c)
 *     IppFindPath @ 0x1C00999AC (IppFindPath.c)
 *     IppFillPathRod @ 0x1C0157564 (IppFillPathRod.c)
 *     IppFindNextHopInForwardPathSet @ 0x1C015789C (IppFindNextHopInForwardPathSet.c)
 *     IppGetNeighborFromPath @ 0x1C01586F8 (IppGetNeighborFromPath.c)
 *     IppGetNextRoute @ 0x1C01587D0 (IppGetNextRoute.c)
 *     IppGetRouteFromPath @ 0x1C01589B4 (IppGetRouteFromPath.c)
 *     IppProtocolRouteRundown @ 0x1C015A1B4 (IppProtocolRouteRundown.c)
 *     Icmpv4SendRouterAdvertisementOnSubInterface @ 0x1C018BDFC (Icmpv4SendRouterAdvertisementOnSubInterface.c)
 *     InetCreateOrReferenceCompartmentById @ 0x1C01B9D1C (InetCreateOrReferenceCompartmentById.c)
 *     InetIsCompartmentAvailable @ 0x1C01BA004 (InetIsCompartmentAvailable.c)
 * Callees:
 *     RtlAcquireScalableReadLockAtDpcLevel @ 0x1C006C140 (RtlAcquireScalableReadLockAtDpcLevel.c)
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
