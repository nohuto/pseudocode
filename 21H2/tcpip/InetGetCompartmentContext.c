/*
 * XREFs of InetGetCompartmentContext @ 0x1C008252C
 * Callers:
 *     TcpCloseTcbWorkQueueRoutine @ 0x1C00056F0 (TcpCloseTcbWorkQueueRoutine.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C001B210 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpCreateListenerInspectComplete @ 0x1C001B520 (TcpCreateListenerInspectComplete.c)
 *     TcpCloseTcb @ 0x1C0021650 (TcpCloseTcb.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0029C80 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C002A250 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpBindEndpointInspectComplete @ 0x1C002B610 (TcpBindEndpointInspectComplete.c)
 *     TcpResolveConnectRequestToPorts @ 0x1C0063CAC (TcpResolveConnectRequestToPorts.c)
 *     TcpTcbInheritPortFromEndpoint @ 0x1C0063D80 (TcpTcbInheritPortFromEndpoint.c)
 *     UdpBindEndpointInspectComplete @ 0x1C0085D70 (UdpBindEndpointInspectComplete.c)
 *     TcpNlClientAddLocalAddress @ 0x1C0096D10 (TcpNlClientAddLocalAddress.c)
 *     TcpNlClientDeleteLocalAddress @ 0x1C00975B0 (TcpNlClientDeleteLocalAddress.c)
 *     TcpCloseListenerWorkQueueRoutine @ 0x1C009B580 (TcpCloseListenerWorkQueueRoutine.c)
 *     UdpReceiveControlMessages @ 0x1C00A17B8 (UdpReceiveControlMessages.c)
 *     TcpGetPortPoolInCurrentCompartment @ 0x1C00F8D00 (TcpGetPortPoolInCurrentCompartment.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C010562C (TcpResolveModifiedConnectRequestToPorts.c)
 *     TcpSelectWildcardPort @ 0x1C0105B10 (TcpSelectWildcardPort.c)
 *     TcpUnbindListenerWorkQueueRoutine @ 0x1C010BF60 (TcpUnbindListenerWorkQueueRoutine.c)
 *     TcpCleanupSynTcb @ 0x1C010F9B0 (TcpCleanupSynTcb.c)
 *     TcpCreateSynTcb @ 0x1C010FF94 (TcpCreateSynTcb.c)
 *     TcpCleanupTimeWaitTcb @ 0x1C0111080 (TcpCleanupTimeWaitTcb.c)
 *     TcpPortReservationWorkQueueRoutine @ 0x1C0111F60 (TcpPortReservationWorkQueueRoutine.c)
 *     UdpGetPortPoolInCurrentCompartment @ 0x1C011B070 (UdpGetPortPoolInCurrentCompartment.c)
 *     UdpCloseEndpointWorkQueueRoutine @ 0x1C011BD80 (UdpCloseEndpointWorkQueueRoutine.c)
 *     UdpPortReservationWorkQueueRoutine @ 0x1C011C800 (UdpPortReservationWorkQueueRoutine.c)
 * Callees:
 *     RtlAcquireScalableReadLock @ 0x1C0030964 (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x1C00317D0 (RtlReleaseScalableReadLock.c)
 *     InetGetCompartmentUnderLock @ 0x1C01BA5F8 (InetGetCompartmentUnderLock.c)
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
