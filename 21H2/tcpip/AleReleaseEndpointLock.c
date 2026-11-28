/*
 * XREFs of AleReleaseEndpointLock @ 0x1C0056740
 * Callers:
 *     Ipv6pUninitializeRouterContext @ 0x1C0002460 (Ipv6pUninitializeRouterContext.c)
 *     TcpCloseTcbWorkQueueRoutine @ 0x1C00056F0 (TcpCloseTcbWorkQueueRoutine.c)
 *     InetInspectReceiveTcpDatagram @ 0x1C0010EC0 (InetInspectReceiveTcpDatagram.c)
 *     TcpCloseTcb @ 0x1C0021650 (TcpCloseTcb.c)
 *     IppInspectLocalDatagramsOut @ 0x1C00484F0 (IppInspectLocalDatagramsOut.c)
 *     WfpAlepSetPeerTarget @ 0x1C00563F4 (WfpAlepSetPeerTarget.c)
 *     TlShimOptionalReauthorizeConnection @ 0x1C006DC40 (TlShimOptionalReauthorizeConnection.c)
 *     AleEdgeIFsIsProfileCrossing @ 0x1C008B88C (AleEdgeIFsIsProfileCrossing.c)
 *     TcpSetSockOptListener @ 0x1C010B610 (TcpSetSockOptListener.c)
 *     WfpAlepDeletePeerTarget @ 0x1C01346E0 (WfpAlepDeletePeerTarget.c)
 *     AleEdgeIFsUpdateOriginalProfileId @ 0x1C013E498 (AleEdgeIFsUpdateOriginalProfileId.c)
 *     IPSecAttemptOffload @ 0x1C024E318 (IPSecAttemptOffload.c)
 *     IPSecRebalanceOffloadedSas @ 0x1C024F220 (IPSecRebalanceOffloadedSas.c)
 *     IPsecInsertInSaList @ 0x1C024FA8C (IPsecInsertInSaList.c)
 *     IPsecOffloadIfCapacity @ 0x1C024FBC4 (IPsecOffloadIfCapacity.c)
 *     IPsecRemoveFromSaList @ 0x1C024FC40 (IPsecRemoveFromSaList.c)
 * Callees:
 *     <none>
 */

void __fastcall AleReleaseEndpointLock(__int64 a1, struct _KLOCK_QUEUE_HANDLE *a2)
{
  KeReleaseInStackQueuedSpinLock(a2);
}
