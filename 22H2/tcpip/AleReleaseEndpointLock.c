/*
 * XREFs of AleReleaseEndpointLock @ 0x1C0045764
 * Callers:
 *     Ipv6pUninitializeRouterContext @ 0x1C0002460 (Ipv6pUninitializeRouterContext.c)
 *     TlShimOptionalReauthorizeConnection @ 0x1C00196F0 (TlShimOptionalReauthorizeConnection.c)
 *     IppInspectLocalDatagramsOut @ 0x1C00376E0 (IppInspectLocalDatagramsOut.c)
 *     WfpAlepSetPeerTarget @ 0x1C0045424 (WfpAlepSetPeerTarget.c)
 *     TcpCloseTcb @ 0x1C004E570 (TcpCloseTcb.c)
 *     TcpCloseTcbWorkQueueRoutine @ 0x1C00668E0 (TcpCloseTcbWorkQueueRoutine.c)
 *     InetInspectReceiveTcpDatagram @ 0x1C00720B0 (InetInspectReceiveTcpDatagram.c)
 *     AleEdgeIFsIsProfileCrossing @ 0x1C0089CCC (AleEdgeIFsIsProfileCrossing.c)
 *     TcpSetSockOptListener @ 0x1C0109EF0 (TcpSetSockOptListener.c)
 *     AleEdgeIFsUpdateOriginalProfileId @ 0x1C013CA48 (AleEdgeIFsUpdateOriginalProfileId.c)
 *     IPSecAttemptOffload @ 0x1C024D288 (IPSecAttemptOffload.c)
 *     IPSecRebalanceOffloadedSas @ 0x1C024E190 (IPSecRebalanceOffloadedSas.c)
 *     IPsecInsertInSaList @ 0x1C024E9FC (IPsecInsertInSaList.c)
 *     IPsecOffloadIfCapacity @ 0x1C024EB34 (IPsecOffloadIfCapacity.c)
 *     IPsecRemoveFromSaList @ 0x1C024EBB0 (IPsecRemoveFromSaList.c)
 * Callees:
 *     <none>
 */

void __fastcall AleReleaseEndpointLock(__int64 a1, struct _KLOCK_QUEUE_HANDLE *a2)
{
  KeReleaseInStackQueuedSpinLock(a2);
}
