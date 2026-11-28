/*
 * XREFs of RtlAcquireReadLockAtDpcLevel @ 0x1C002C198
 * Callers:
 *     TcpBeginTcbSend @ 0x1C00087E0 (TcpBeginTcbSend.c)
 *     TcpListenerReceive @ 0x1C0013430 (TcpListenerReceive.c)
 *     UdpDeliverDatagrams @ 0x1C0020B00 (UdpDeliverDatagrams.c)
 *     UdpSendMessages @ 0x1C0022DA0 (UdpSendMessages.c)
 *     TcpGetAndReadLockPartitionAtDpcLevel @ 0x1C0025A8C (TcpGetAndReadLockPartitionAtDpcLevel.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1C0025C20 (IpFlcReceivePreValidatedPackets.c)
 *     IppGetNextInterface @ 0x1C002A8AC (IppGetNextInterface.c)
 *     IppFindSubInterfaceByLuid @ 0x1C002A970 (IppFindSubInterfaceByLuid.c)
 *     Ipv6EnumerateAllPaths @ 0x1C002ABA0 (Ipv6EnumerateAllPaths.c)
 *     IppFindBestSourceAddressOnHost @ 0x1C002BE4C (IppFindBestSourceAddressOnHost.c)
 *     IppFindAddressOnInterfaceEx @ 0x1C003007C (IppFindAddressOnInterfaceEx.c)
 *     IppProcessSessionState @ 0x1C0036A08 (IppProcessSessionState.c)
 *     IppFindOrCreatePath @ 0x1C0040600 (IppFindOrCreatePath.c)
 *     IppGetNeighborReachability @ 0x1C00477F4 (IppGetNeighborReachability.c)
 *     IppFindOrCreateNeighborWithoutTypeAtDpc @ 0x1C005E14C (IppFindOrCreateNeighborWithoutTypeAtDpc.c)
 *     IppFillNeighborParameters @ 0x1C005F4E4 (IppFillNeighborParameters.c)
 *     IppFindNeighbor @ 0x1C005F6C0 (IppFindNeighbor.c)
 *     IppFindDefaultInterfaceForZone @ 0x1C00617F8 (IppFindDefaultInterfaceForZone.c)
 *     TcpSetSendNblOobInfo @ 0x1C00657E8 (TcpSetSendNblOobInfo.c)
 *     TcpTcbHeaderSend @ 0x1C006B700 (TcpTcbHeaderSend.c)
 *     TcpMatchReceive @ 0x1C006EA10 (TcpMatchReceive.c)
 *     IpEnumerateAllInterfaces @ 0x1C007D260 (IpEnumerateAllInterfaces.c)
 *     IppFindAddressInScopeEx @ 0x1C0084ED4 (IppFindAddressInScopeEx.c)
 *     IppNotifyInterfaceChangeToNlClients @ 0x1C0085474 (IppNotifyInterfaceChangeToNlClients.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C008BD64 (IppCommitSetAllInterfaceParameters.c)
 *     RawDeliverDatagrams @ 0x1C0092AA4 (RawDeliverDatagrams.c)
 *     RawCloseEndpoint @ 0x1C00951C8 (RawCloseEndpoint.c)
 *     IppFindInterfaceByLuid @ 0x1C00984F0 (IppFindInterfaceByLuid.c)
 *     UdpReceiveControlMessages @ 0x1C009F758 (UdpReceiveControlMessages.c)
 *     InetLookupPortEndpoint @ 0x1C009FDF0 (InetLookupPortEndpoint.c)
 *     TcpUpdateIsnGenerator @ 0x1C010BEC4 (TcpUpdateIsnGenerator.c)
 *     EQoSCompareNetPolicyPriority @ 0x1C0141028 (EQoSCompareNetPolicyPriority.c)
 *     EQoSQueryActiveStoreNetPolicy @ 0x1C01424D4 (EQoSQueryActiveStoreNetPolicy.c)
 *     EQoSQueryAllActiveStoreNetPolicies @ 0x1C01426A0 (EQoSQueryAllActiveStoreNetPolicies.c)
 *     EQoSpReturnUrlPolicy @ 0x1C01448CC (EQoSpReturnUrlPolicy.c)
 *     EQoSGetQoSProfileFlowHandle @ 0x1C0148F88 (EQoSGetQoSProfileFlowHandle.c)
 *     EQoSUpdateQoSProfile @ 0x1C01492C8 (EQoSUpdateQoSProfile.c)
 *     EQoSpCreateQoSFlow @ 0x1C0149528 (EQoSpCreateQoSFlow.c)
 *     EQoSPolicyFindExactMatch @ 0x1C0149900 (EQoSPolicyFindExactMatch.c)
 *     EQoSPolicyUDPPartialMatch @ 0x1C0149AF4 (EQoSPolicyUDPPartialMatch.c)
 *     IppFindSubInterfaceByIndexUnderLock @ 0x1C0150C84 (IppFindSubInterfaceByIndexUnderLock.c)
 *     IppGetInterfaceList @ 0x1C015F080 (IppGetInterfaceList.c)
 *     IppForwardMulticastPackets @ 0x1C017443C (IppForwardMulticastPackets.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1C0189D34 (Icmpv4HandleRouterAdvertisement.c)
 *     FlpAcceptPacket @ 0x1C01BF9DC (FlpAcceptPacket.c)
 *     FlpSplitNetBufferListChainByIsolationId @ 0x1C01BFDD0 (FlpSplitNetBufferListChainByIsolationId.c)
 * Callees:
 *     <none>
 */

void __fastcall RtlAcquireReadLockAtDpcLevel(volatile signed __int32 *SpinLock)
{
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement(SpinLock + 2);
  if ( !KeTestSpinLock((PKSPIN_LOCK)SpinLock) )
  {
    _InterlockedDecrement(SpinLock + 2);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock, &LockHandle);
    _InterlockedIncrement(SpinLock + 2);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
}
