/*
 * XREFs of INETADDR_SETSOCKADDR @ 0x1C00071AC
 * Callers:
 *     InetSetSockAddr @ 0x1C0007168 (InetSetSockAddr.c)
 *     TcpShutdownTimeWaitTcb @ 0x1C000CE7C (TcpShutdownTimeWaitTcb.c)
 *     TcpMatchReceive @ 0x1C0014600 (TcpMatchReceive.c)
 *     TcpTcbReceive @ 0x1C00155F0 (TcpTcbReceive.c)
 *     TcpTcbCarefulDatagram @ 0x1C001AB90 (TcpTcbCarefulDatagram.c)
 *     IppLoopbackEnqueue @ 0x1C0037CB0 (IppLoopbackEnqueue.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C0042EA0 (TcpCreateAndAcceptTcbComplete.c)
 *     UdpReceiveDatagrams @ 0x1C004BDF0 (UdpReceiveDatagrams.c)
 *     UdpInspectDatagramAndCreateMessageIndications @ 0x1C004DB40 (UdpInspectDatagramAndCreateMessageIndications.c)
 *     InetInspectReceiveDiscard @ 0x1C004E968 (InetInspectReceiveDiscard.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C005BF80 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     WfpAlepDeleteEntryFromTable @ 0x1C005D340 (WfpAlepDeleteEntryFromTable.c)
 *     UdpCloseEndpoint @ 0x1C005DEA8 (UdpCloseEndpoint.c)
 *     TcpShutdownTcb @ 0x1C005F680 (TcpShutdownTcb.c)
 *     UdpIoControlEndpoint @ 0x1C0064914 (UdpIoControlEndpoint.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0068B88 (WfpAleInsertRemoteEndpoint.c)
 *     LogEtwIcmpMessage @ 0x1C006C688 (LogEtwIcmpMessage.c)
 *     Icmpv6ReceiveDatagrams @ 0x1C006E0C0 (Icmpv6ReceiveDatagrams.c)
 *     IppTraceNeighborChangeNotificationEvent @ 0x1C00703B0 (IppTraceNeighborChangeNotificationEvent.c)
 *     IppTraceAddressChangeNotificationEvent @ 0x1C00834C4 (IppTraceAddressChangeNotificationEvent.c)
 *     IppCreateLocalAddress @ 0x1C00851FC (IppCreateLocalAddress.c)
 *     FillAddressEntry @ 0x1C0088F0C (FillAddressEntry.c)
 *     UdpConnectRedirect @ 0x1C008F7FC (UdpConnectRedirect.c)
 *     TcpLogPacketDiscard @ 0x1C0098B44 (TcpLogPacketDiscard.c)
 *     TcpConnectionRundown @ 0x1C00F68FC (TcpConnectionRundown.c)
 *     TcpEnumerateBoundEndpoints @ 0x1C00F757C (TcpEnumerateBoundEndpoints.c)
 *     TcpEnumerateConnections @ 0x1C00F79B8 (TcpEnumerateConnections.c)
 *     TcpEnumerateListeners @ 0x1C00F8244 (TcpEnumerateListeners.c)
 *     TcpRemoveTcbTuple @ 0x1C0104F60 (TcpRemoveTcbTuple.c)
 *     TcpSelectWildcardPort @ 0x1C0105DFC (TcpSelectWildcardPort.c)
 *     TcpTraceConnectionSummary @ 0x1C0107D48 (TcpTraceConnectionSummary.c)
 *     ProcessConnectedUdpRedirect @ 0x1C012198C (ProcessConnectedUdpRedirect.c)
 *     ProcessRedirectLayerForNonNativeTCP @ 0x1C01233E8 (ProcessRedirectLayerForNonNativeTCP.c)
 *     AleTerminateTcpConnection @ 0x1C0131688 (AleTerminateTcpConnection.c)
 *     IppTraceDisconnectInterface @ 0x1C0154C84 (IppTraceDisconnectInterface.c)
 *     IppGetAddressesFromRoute @ 0x1C01584F4 (IppGetAddressesFromRoute.c)
 *     IppLogRouteBlockedEvent @ 0x1C0158E10 (IppLogRouteBlockedEvent.c)
 *     IppLogRouteLookupEvent @ 0x1C0159368 (IppLogRouteLookupEvent.c)
 *     IppLogRouteSelectionEvent @ 0x1C0159664 (IppLogRouteSelectionEvent.c)
 *     IppLogSourceConstraint @ 0x1C015995C (IppLogSourceConstraint.c)
 *     IppLogSrcAddrLookupEvent @ 0x1C0159AB8 (IppLogSrcAddrLookupEvent.c)
 *     IppTraceNeighborDiscovery @ 0x1C0162D6C (IppTraceNeighborDiscovery.c)
 *     IppTraceNeighborState @ 0x1C0162EBC (IppTraceNeighborState.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C0166224 (IppRemoveLocalAddressUnderLock.c)
 *     IppTraceDadStateChangeEvent @ 0x1C0166C14 (IppTraceDadStateChangeEvent.c)
 *     IppTraceWolAddress @ 0x1C0166D0C (IppTraceWolAddress.c)
 *     IppTraceWolContext @ 0x1C0166E08 (IppTraceWolContext.c)
 *     IppTraceSourceAddressSelection @ 0x1C0179580 (IppTraceSourceAddressSelection.c)
 *     LogEtwIcmpDrop @ 0x1C017CAB8 (LogEtwIcmpDrop.c)
 * Callees:
 *     IN6_UNCANONICALIZE_SCOPE_ID @ 0x1C0007210 (IN6_UNCANONICALIZE_SCOPE_ID.c)
 */

__int64 __fastcall INETADDR_SETSOCKADDR(__int16 a1, __int64 a2, __int128 *a3, int a4, __int16 a5)
{
  _OWORD *v5; // r10
  int v6; // eax
  __int64 result; // rax
  __int128 v8; // xmm0

  v5 = (_OWORD *)(a2 + 8);
  if ( a1 == 23 )
  {
    *(_DWORD *)(a2 + 4) = 0;
    *(_WORD *)a2 = 23;
    *(_WORD *)(a2 + 2) = a5;
    v8 = *a3;
    *(_DWORD *)(a2 + 24) = a4;
    *v5 = v8;
    return IN6_UNCANONICALIZE_SCOPE_ID(a2 + 8);
  }
  else
  {
    v6 = *(_DWORD *)a3;
    *(_WORD *)a2 = 2;
    *(_DWORD *)(a2 + 4) = v6;
    result = 0LL;
    *(_WORD *)(a2 + 2) = a5;
    *(_QWORD *)v5 = 0LL;
  }
  return result;
}
