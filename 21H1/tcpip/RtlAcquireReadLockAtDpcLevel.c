/*
 * XREFs of RtlAcquireReadLockAtDpcLevel @ 0x1C002A388
 * Callers:
 *     TcpSetSendNblOobInfo @ 0x1C000BD8C (TcpSetSendNblOobInfo.c)
 *     TcpTcbHeaderSend @ 0x1C0011590 (TcpTcbHeaderSend.c)
 *     TcpMatchReceive @ 0x1C0014600 (TcpMatchReceive.c)
 *     IppNotifyInterfaceChangeToNlClients @ 0x1C00212F0 (IppNotifyInterfaceChangeToNlClients.c)
 *     UdpSendMessages @ 0x1C0021780 (UdpSendMessages.c)
 *     TcpGetAndReadLockPartitionAtDpcLevel @ 0x1C0023C9C (TcpGetAndReadLockPartitionAtDpcLevel.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1C0023E30 (IpFlcReceivePreValidatedPackets.c)
 *     IppGetNextInterface @ 0x1C0028A9C (IppGetNextInterface.c)
 *     IppFindSubInterfaceByLuid @ 0x1C0028B60 (IppFindSubInterfaceByLuid.c)
 *     Ipv6EnumerateAllPaths @ 0x1C0028D90 (Ipv6EnumerateAllPaths.c)
 *     IppFindBestSourceAddressOnHost @ 0x1C002A03C (IppFindBestSourceAddressOnHost.c)
 *     IppFindAddressOnInterfaceEx @ 0x1C002E26C (IppFindAddressOnInterfaceEx.c)
 *     IppProcessSessionState @ 0x1C0033778 (IppProcessSessionState.c)
 *     IppFindOrCreatePath @ 0x1C003C420 (IppFindOrCreatePath.c)
 *     TcpListenerReceive @ 0x1C0043B20 (TcpListenerReceive.c)
 *     UdpDeliverDatagrams @ 0x1C004D130 (UdpDeliverDatagrams.c)
 *     TcpBeginTcbSend @ 0x1C00558B0 (TcpBeginTcbSend.c)
 *     IppFindOrCreateNeighborWithoutTypeAtDpc @ 0x1C006CAB4 (IppFindOrCreateNeighborWithoutTypeAtDpc.c)
 *     IppFillNeighborParameters @ 0x1C006DDCC (IppFillNeighborParameters.c)
 *     IppFindNeighbor @ 0x1C006DFA8 (IppFindNeighbor.c)
 *     IppFindDefaultInterfaceForZone @ 0x1C006FD48 (IppFindDefaultInterfaceForZone.c)
 *     IpEnumerateAllInterfaces @ 0x1C0074150 (IpEnumerateAllInterfaces.c)
 *     IppFindAddressInScopeEx @ 0x1C007C78C (IppFindAddressInScopeEx.c)
 *     IppGetNeighborReachability @ 0x1C007CE24 (IppGetNeighborReachability.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C0082714 (IppCommitSetAllInterfaceParameters.c)
 *     RawDeliverDatagrams @ 0x1C0089444 (RawDeliverDatagrams.c)
 *     RawCloseEndpoint @ 0x1C008BA08 (RawCloseEndpoint.c)
 *     IppFindInterfaceByLuid @ 0x1C008EC80 (IppFindInterfaceByLuid.c)
 *     UdpReceiveControlMessages @ 0x1C0095448 (UdpReceiveControlMessages.c)
 *     InetLookupPortEndpoint @ 0x1C0095AE0 (InetLookupPortEndpoint.c)
 *     TcpUpdateIsnGenerator @ 0x1C010D8C4 (TcpUpdateIsnGenerator.c)
 *     EQoSCompareNetPolicyPriority @ 0x1C0142AFC (EQoSCompareNetPolicyPriority.c)
 *     EQoSQueryActiveStoreNetPolicy @ 0x1C0143FA8 (EQoSQueryActiveStoreNetPolicy.c)
 *     EQoSQueryAllActiveStoreNetPolicies @ 0x1C0144174 (EQoSQueryAllActiveStoreNetPolicies.c)
 *     EQoSpReturnUrlPolicy @ 0x1C014639C (EQoSpReturnUrlPolicy.c)
 *     EQoSGetQoSProfileFlowHandle @ 0x1C014AA58 (EQoSGetQoSProfileFlowHandle.c)
 *     EQoSUpdateQoSProfile @ 0x1C014AD98 (EQoSUpdateQoSProfile.c)
 *     EQoSpCreateQoSFlow @ 0x1C014AFF8 (EQoSpCreateQoSFlow.c)
 *     EQoSPolicyFindExactMatch @ 0x1C014B3D0 (EQoSPolicyFindExactMatch.c)
 *     EQoSPolicyUDPPartialMatch @ 0x1C014B5C4 (EQoSPolicyUDPPartialMatch.c)
 *     IppFindSubInterfaceByIndexUnderLock @ 0x1C015274C (IppFindSubInterfaceByIndexUnderLock.c)
 *     IppGetInterfaceList @ 0x1C0160A60 (IppGetInterfaceList.c)
 *     IppForwardMulticastPackets @ 0x1C0175E1C (IppForwardMulticastPackets.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1C018B704 (Icmpv4HandleRouterAdvertisement.c)
 *     FlpAcceptPacket @ 0x1C01C10BC (FlpAcceptPacket.c)
 *     FlpSplitNetBufferListChainByIsolationId @ 0x1C01C14B0 (FlpSplitNetBufferListChainByIsolationId.c)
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
