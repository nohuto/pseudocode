/*
 * XREFs of INETADDR_SETSOCKADDR @ 0x1C0049B20
 * Callers:
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C00104A0 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C001ACB0 (TcpCreateAndAcceptTcbComplete.c)
 *     UdpReceiveDatagrams @ 0x1C001F7C0 (UdpReceiveDatagrams.c)
 *     UdpInspectDatagramAndCreateMessageIndications @ 0x1C0021510 (UdpInspectDatagramAndCreateMessageIndications.c)
 *     InetInspectReceiveDiscard @ 0x1C00224DC (InetInspectReceiveDiscard.c)
 *     IppLoopbackEnqueue @ 0x1C003AEF0 (IppLoopbackEnqueue.c)
 *     InetSetSockAddr @ 0x1C0049ADC (InetSetSockAddr.c)
 *     TcpShutdownTimeWaitTcb @ 0x1C004E060 (TcpShutdownTimeWaitTcb.c)
 *     TcpRemoveTcbTuple @ 0x1C005116C (TcpRemoveTcbTuple.c)
 *     UdpCloseEndpoint @ 0x1C0051398 (UdpCloseEndpoint.c)
 *     UdpIoControlEndpoint @ 0x1C0055F04 (UdpIoControlEndpoint.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0059E74 (WfpAleInsertRemoteEndpoint.c)
 *     LogEtwIcmpMessage @ 0x1C005DD20 (LogEtwIcmpMessage.c)
 *     Icmpv6ReceiveDatagrams @ 0x1C005F7D0 (Icmpv6ReceiveDatagrams.c)
 *     IppTraceNeighborChangeNotificationEvent @ 0x1C0061E60 (IppTraceNeighborChangeNotificationEvent.c)
 *     TcpMatchReceive @ 0x1C006EA10 (TcpMatchReceive.c)
 *     TcpTcbReceive @ 0x1C006FA00 (TcpTcbReceive.c)
 *     WfpAlepDeleteEntryFromTable @ 0x1C007BD40 (WfpAlepDeleteEntryFromTable.c)
 *     IppTraceAddressChangeNotificationEvent @ 0x1C008CB14 (IppTraceAddressChangeNotificationEvent.c)
 *     IppCreateLocalAddress @ 0x1C008E84C (IppCreateLocalAddress.c)
 *     FillAddressEntry @ 0x1C009256C (FillAddressEntry.c)
 *     UdpConnectRedirect @ 0x1C009906C (UdpConnectRedirect.c)
 *     TcpLogPacketDiscard @ 0x1C00A2E54 (TcpLogPacketDiscard.c)
 *     TcpConnectionRundown @ 0x1C00F518C (TcpConnectionRundown.c)
 *     TcpEnumerateBoundEndpoints @ 0x1C00F5E1C (TcpEnumerateBoundEndpoints.c)
 *     TcpEnumerateConnections @ 0x1C00F6258 (TcpEnumerateConnections.c)
 *     TcpEnumerateListeners @ 0x1C00F6AE4 (TcpEnumerateListeners.c)
 *     TcpSelectWildcardPort @ 0x1C01043F0 (TcpSelectWildcardPort.c)
 *     TcpTraceConnectionSummary @ 0x1C0106348 (TcpTraceConnectionSummary.c)
 *     ProcessConnectedUdpRedirect @ 0x1C011FF08 (ProcessConnectedUdpRedirect.c)
 *     ProcessRedirectLayerForNonNativeTCP @ 0x1C0121964 (ProcessRedirectLayerForNonNativeTCP.c)
 *     AleTerminateTcpConnection @ 0x1C012FBC8 (AleTerminateTcpConnection.c)
 *     IppTraceDisconnectInterface @ 0x1C01531D4 (IppTraceDisconnectInterface.c)
 *     IppGetAddressesFromRoute @ 0x1C0156A94 (IppGetAddressesFromRoute.c)
 *     IppLogRouteBlockedEvent @ 0x1C01573C4 (IppLogRouteBlockedEvent.c)
 *     IppLogRouteLookupEvent @ 0x1C015791C (IppLogRouteLookupEvent.c)
 *     IppLogRouteSelectionEvent @ 0x1C0157C18 (IppLogRouteSelectionEvent.c)
 *     IppLogSourceConstraint @ 0x1C0157F10 (IppLogSourceConstraint.c)
 *     IppLogSrcAddrLookupEvent @ 0x1C015806C (IppLogSrcAddrLookupEvent.c)
 *     IppTraceNeighborDiscovery @ 0x1C016138C (IppTraceNeighborDiscovery.c)
 *     IppTraceNeighborState @ 0x1C01614DC (IppTraceNeighborState.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C0164914 (IppRemoveLocalAddressUnderLock.c)
 *     IppTraceDadStateChangeEvent @ 0x1C0165304 (IppTraceDadStateChangeEvent.c)
 *     IppTraceWolAddress @ 0x1C01653FC (IppTraceWolAddress.c)
 *     IppTraceWolContext @ 0x1C01654F8 (IppTraceWolContext.c)
 *     IppTraceSourceAddressSelection @ 0x1C0177BB0 (IppTraceSourceAddressSelection.c)
 *     LogEtwIcmpDrop @ 0x1C017B138 (LogEtwIcmpDrop.c)
 * Callees:
 *     IN6_UNCANONICALIZE_SCOPE_ID @ 0x1C0049B84 (IN6_UNCANONICALIZE_SCOPE_ID.c)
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
