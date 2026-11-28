/*
 * XREFs of INETADDR_SETSOCKADDR @ 0x1C001CC00
 * Callers:
 *     TcpMatchReceive @ 0x1C000D820 (TcpMatchReceive.c)
 *     TcpTcbReceive @ 0x1C000E810 (TcpTcbReceive.c)
 *     InetSetSockAddr @ 0x1C001CBBC (InetSetSockAddr.c)
 *     TcpShutdownTimeWaitTcb @ 0x1C0021140 (TcpShutdownTimeWaitTcb.c)
 *     TcpRemoveTcbTuple @ 0x1C00244DC (TcpRemoveTcbTuple.c)
 *     UdpCloseEndpoint @ 0x1C0024708 (UdpCloseEndpoint.c)
 *     UdpIoControlEndpoint @ 0x1C0029284 (UdpIoControlEndpoint.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C002D1F4 (WfpAleInsertRemoteEndpoint.c)
 *     LogEtwIcmpMessage @ 0x1C0031CC0 (LogEtwIcmpMessage.c)
 *     Icmpv6ReceiveDatagrams @ 0x1C0033770 (Icmpv6ReceiveDatagrams.c)
 *     IppLoopbackEnqueue @ 0x1C004BD00 (IppLoopbackEnqueue.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C00649F0 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C006F200 (TcpCreateAndAcceptTcbComplete.c)
 *     UdpReceiveDatagrams @ 0x1C0073D10 (UdpReceiveDatagrams.c)
 *     UdpInspectDatagramAndCreateMessageIndications @ 0x1C0075B70 (UdpInspectDatagramAndCreateMessageIndications.c)
 *     InetInspectReceiveDiscard @ 0x1C0076B3C (InetInspectReceiveDiscard.c)
 *     WfpAlepDeleteEntryFromTable @ 0x1C0078580 (WfpAlepDeleteEntryFromTable.c)
 *     IppTraceNeighborChangeNotificationEvent @ 0x1C007F73C (IppTraceNeighborChangeNotificationEvent.c)
 *     IppTraceAddressChangeNotificationEvent @ 0x1C008E9C4 (IppTraceAddressChangeNotificationEvent.c)
 *     IppCreateLocalAddress @ 0x1C00906FC (IppCreateLocalAddress.c)
 *     FillAddressEntry @ 0x1C009441C (FillAddressEntry.c)
 *     UdpConnectRedirect @ 0x1C009AF1C (UdpConnectRedirect.c)
 *     TcpLogPacketDiscard @ 0x1C00A4ED4 (TcpLogPacketDiscard.c)
 *     TcpConnectionRundown @ 0x1C00F68AC (TcpConnectionRundown.c)
 *     TcpEnumerateBoundEndpoints @ 0x1C00F753C (TcpEnumerateBoundEndpoints.c)
 *     TcpEnumerateConnections @ 0x1C00F7978 (TcpEnumerateConnections.c)
 *     TcpEnumerateListeners @ 0x1C00F8204 (TcpEnumerateListeners.c)
 *     TcpSelectWildcardPort @ 0x1C0105B10 (TcpSelectWildcardPort.c)
 *     TcpTraceConnectionSummary @ 0x1C0107A70 (TcpTraceConnectionSummary.c)
 *     ProcessConnectedUdpRedirect @ 0x1C0121678 (ProcessConnectedUdpRedirect.c)
 *     ProcessRedirectLayerForNonNativeTCP @ 0x1C01230D4 (ProcessRedirectLayerForNonNativeTCP.c)
 *     AleTerminateTcpConnection @ 0x1C01314C8 (AleTerminateTcpConnection.c)
 *     IppTraceDisconnectInterface @ 0x1C0154A44 (IppTraceDisconnectInterface.c)
 *     IppGetAddressesFromRoute @ 0x1C0158304 (IppGetAddressesFromRoute.c)
 *     IppLogRouteBlockedEvent @ 0x1C0158C34 (IppLogRouteBlockedEvent.c)
 *     IppLogRouteLookupEvent @ 0x1C015918C (IppLogRouteLookupEvent.c)
 *     IppLogRouteSelectionEvent @ 0x1C0159488 (IppLogRouteSelectionEvent.c)
 *     IppLogSourceConstraint @ 0x1C0159780 (IppLogSourceConstraint.c)
 *     IppLogSrcAddrLookupEvent @ 0x1C01598DC (IppLogSrcAddrLookupEvent.c)
 *     IppTraceNeighborDiscovery @ 0x1C0162BFC (IppTraceNeighborDiscovery.c)
 *     IppTraceNeighborState @ 0x1C0162D4C (IppTraceNeighborState.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C0166184 (IppRemoveLocalAddressUnderLock.c)
 *     IppTraceDadStateChangeEvent @ 0x1C0166B74 (IppTraceDadStateChangeEvent.c)
 *     IppTraceWolAddress @ 0x1C0166C6C (IppTraceWolAddress.c)
 *     IppTraceWolContext @ 0x1C0166D68 (IppTraceWolContext.c)
 *     IppTraceSourceAddressSelection @ 0x1C01794F0 (IppTraceSourceAddressSelection.c)
 *     LogEtwIcmpDrop @ 0x1C017CA78 (LogEtwIcmpDrop.c)
 * Callees:
 *     IN6_UNCANONICALIZE_SCOPE_ID @ 0x1C001CC64 (IN6_UNCANONICALIZE_SCOPE_ID.c)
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
