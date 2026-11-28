/*
 * XREFs of RtlAcquireReadLockAtDpcLevel @ 0x1C003D048
 * Callers:
 *     TcpSetSendNblOobInfo @ 0x1C00045F8 (TcpSetSendNblOobInfo.c)
 *     TcpTcbHeaderSend @ 0x1C000A510 (TcpTcbHeaderSend.c)
 *     TcpMatchReceive @ 0x1C000D820 (TcpMatchReceive.c)
 *     IppGetNeighborReachability @ 0x1C001A8D0 (IppGetNeighborReachability.c)
 *     IppFindOrCreateNeighborWithoutTypeAtDpc @ 0x1C00320EC (IppFindOrCreateNeighborWithoutTypeAtDpc.c)
 *     IppFillNeighborParameters @ 0x1C0033484 (IppFillNeighborParameters.c)
 *     IppFindNeighbor @ 0x1C0033660 (IppFindNeighbor.c)
 *     TcpGetAndReadLockPartitionAtDpcLevel @ 0x1C0036308 (TcpGetAndReadLockPartitionAtDpcLevel.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1C0036770 (IpFlcReceivePreValidatedPackets.c)
 *     IppFindAddressInScopeEx @ 0x1C0037EA4 (IppFindAddressInScopeEx.c)
 *     IppFindAddressOnInterfaceEx @ 0x1C0037FC4 (IppFindAddressOnInterfaceEx.c)
 *     IppGetNextInterface @ 0x1C003B75C (IppGetNextInterface.c)
 *     IppFindSubInterfaceByLuid @ 0x1C003B820 (IppFindSubInterfaceByLuid.c)
 *     Ipv6EnumerateAllPaths @ 0x1C003BA50 (Ipv6EnumerateAllPaths.c)
 *     IppFindBestSourceAddressOnHost @ 0x1C003CCFC (IppFindBestSourceAddressOnHost.c)
 *     IppProcessSessionState @ 0x1C0047818 (IppProcessSessionState.c)
 *     IppFindOrCreatePath @ 0x1C0051410 (IppFindOrCreatePath.c)
 *     TcpBeginTcbSend @ 0x1C005CBA0 (TcpBeginTcbSend.c)
 *     TcpListenerReceive @ 0x1C0067980 (TcpListenerReceive.c)
 *     UdpDeliverDatagrams @ 0x1C0075050 (UdpDeliverDatagrams.c)
 *     UdpSendMessages @ 0x1C0079600 (UdpSendMessages.c)
 *     IpEnumerateAllInterfaces @ 0x1C007D0B0 (IpEnumerateAllInterfaces.c)
 *     IppNotifyInterfaceChangeToNlClients @ 0x1C0086A74 (IppNotifyInterfaceChangeToNlClients.c)
 *     IppFindDefaultInterfaceForZone @ 0x1C0088550 (IppFindDefaultInterfaceForZone.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C008DC14 (IppCommitSetAllInterfaceParameters.c)
 *     RawDeliverDatagrams @ 0x1C0094954 (RawDeliverDatagrams.c)
 *     RawCloseEndpoint @ 0x1C0097078 (RawCloseEndpoint.c)
 *     IppFindInterfaceByLuid @ 0x1C009A3A0 (IppFindInterfaceByLuid.c)
 *     UdpReceiveControlMessages @ 0x1C00A17B8 (UdpReceiveControlMessages.c)
 *     InetLookupPortEndpoint @ 0x1C00A1E50 (InetLookupPortEndpoint.c)
 *     TcpUpdateIsnGenerator @ 0x1C010D5E4 (TcpUpdateIsnGenerator.c)
 *     EQoSCompareNetPolicyPriority @ 0x1C0142868 (EQoSCompareNetPolicyPriority.c)
 *     EQoSQueryActiveStoreNetPolicy @ 0x1C0143D24 (EQoSQueryActiveStoreNetPolicy.c)
 *     EQoSQueryAllActiveStoreNetPolicies @ 0x1C0143EF0 (EQoSQueryAllActiveStoreNetPolicies.c)
 *     EQoSpReturnUrlPolicy @ 0x1C014611C (EQoSpReturnUrlPolicy.c)
 *     EQoSGetQoSProfileFlowHandle @ 0x1C014A7F4 (EQoSGetQoSProfileFlowHandle.c)
 *     EQoSUpdateQoSProfile @ 0x1C014AB34 (EQoSUpdateQoSProfile.c)
 *     EQoSpCreateQoSFlow @ 0x1C014AD94 (EQoSpCreateQoSFlow.c)
 *     EQoSPolicyFindExactMatch @ 0x1C014B16C (EQoSPolicyFindExactMatch.c)
 *     EQoSPolicyUDPPartialMatch @ 0x1C014B360 (EQoSPolicyUDPPartialMatch.c)
 *     IppFindSubInterfaceByIndexUnderLock @ 0x1C01524F4 (IppFindSubInterfaceByIndexUnderLock.c)
 *     IppGetInterfaceList @ 0x1C01608F0 (IppGetInterfaceList.c)
 *     IppForwardMulticastPackets @ 0x1C0175CAC (IppForwardMulticastPackets.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1C018B7B4 (Icmpv4HandleRouterAdvertisement.c)
 *     FlpAcceptPacket @ 0x1C01C170C (FlpAcceptPacket.c)
 *     FlpSplitNetBufferListChainByIsolationId @ 0x1C01C1B00 (FlpSplitNetBufferListChainByIsolationId.c)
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
