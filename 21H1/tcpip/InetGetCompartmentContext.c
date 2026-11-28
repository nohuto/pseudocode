/*
 * XREFs of InetGetCompartmentContext @ 0x1C007EA90
 * Callers:
 *     TcpCloseTcbWorkQueueRoutine @ 0x1C000D150 (TcpCloseTcbWorkQueueRoutine.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C0020B30 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpCreateListenerInspectComplete @ 0x1C0020E40 (TcpCreateListenerInspectComplete.c)
 *     TcpResolveConnectRequestToPorts @ 0x1C005B9EC (TcpResolveConnectRequestToPorts.c)
 *     TcpTcbInheritPortFromEndpoint @ 0x1C005BAC0 (TcpTcbInheritPortFromEndpoint.c)
 *     TcpCloseTcb @ 0x1C005ECC0 (TcpCloseTcb.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0065310 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C00658E0 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpBindEndpointInspectComplete @ 0x1C0066C80 (TcpBindEndpointInspectComplete.c)
 *     UdpBindEndpointInspectComplete @ 0x1C007C3C0 (UdpBindEndpointInspectComplete.c)
 *     TcpNlClientAddLocalAddress @ 0x1C008B6A0 (TcpNlClientAddLocalAddress.c)
 *     TcpNlClientDeleteLocalAddress @ 0x1C008BF40 (TcpNlClientDeleteLocalAddress.c)
 *     TcpCloseListenerWorkQueueRoutine @ 0x1C008FE60 (TcpCloseListenerWorkQueueRoutine.c)
 *     UdpReceiveControlMessages @ 0x1C0095448 (UdpReceiveControlMessages.c)
 *     TcpGetPortPoolInCurrentCompartment @ 0x1C00F8D40 (TcpGetPortPoolInCurrentCompartment.c)
 *     TcpRemoveTcbTuple @ 0x1C0104F60 (TcpRemoveTcbTuple.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C0105918 (TcpResolveModifiedConnectRequestToPorts.c)
 *     TcpSelectWildcardPort @ 0x1C0105DFC (TcpSelectWildcardPort.c)
 *     TcpUnbindListenerWorkQueueRoutine @ 0x1C010C240 (TcpUnbindListenerWorkQueueRoutine.c)
 *     TcpCleanupSynTcb @ 0x1C010FC90 (TcpCleanupSynTcb.c)
 *     TcpCreateSynTcb @ 0x1C0110274 (TcpCreateSynTcb.c)
 *     TcpCleanupTimeWaitTcb @ 0x1C0111430 (TcpCleanupTimeWaitTcb.c)
 *     TcpPortReservationWorkQueueRoutine @ 0x1C01122F0 (TcpPortReservationWorkQueueRoutine.c)
 *     UdpGetPortPoolInCurrentCompartment @ 0x1C011B400 (UdpGetPortPoolInCurrentCompartment.c)
 *     UdpCloseEndpointWorkQueueRoutine @ 0x1C011C110 (UdpCloseEndpointWorkQueueRoutine.c)
 *     UdpPortReservationWorkQueueRoutine @ 0x1C011CB70 (UdpPortReservationWorkQueueRoutine.c)
 * Callees:
 *     RtlAcquireScalableReadLock @ 0x1C006B6F4 (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x1C006C198 (RtlReleaseScalableReadLock.c)
 *     InetGetCompartmentUnderLock @ 0x1C01B9F54 (InetGetCompartmentUnderLock.c)
 */

__int64 __fastcall InetGetCompartmentContext(KSPIN_LOCK *a1, unsigned int a2)
{
  __int64 CompartmentUnderLock; // rdi
  unsigned int v6; // [rsp+30h] [rbp+8h] BYREF
  KIRQL v7; // [rsp+38h] [rbp+10h] BYREF

  v6 = 0;
  v7 = 0;
  if ( a2 == 1 )
  {
    CompartmentUnderLock = a1[41];
  }
  else
  {
    RtlAcquireScalableReadLock(a1, &v6, &v7);
    CompartmentUnderLock = InetGetCompartmentUnderLock(a1, a2, 0LL);
    RtlReleaseScalableReadLock((__int64)a1, v6, v7);
  }
  return *(_QWORD *)(CompartmentUnderLock + 32);
}
