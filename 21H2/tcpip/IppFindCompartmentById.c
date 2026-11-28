/*
 * XREFs of IppFindCompartmentById @ 0x1C003D19C
 * Callers:
 *     IppGetCompartment @ 0x1C00364A8 (IppGetCompartment.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C003B934 (WfpGetProfileIdFromPacketInbound.c)
 *     IpNlpQuerySessionInfo @ 0x1C007FD10 (IpNlpQuerySessionInfo.c)
 *     IppInspectReferenceLocalAddress @ 0x1C009C3B4 (IppInspectReferenceLocalAddress.c)
 *     IpGetAllSortedAddressParameters @ 0x1C00A3060 (IpGetAllSortedAddressParameters.c)
 *     IppCreateSortedAddressPairsEx @ 0x1C00A3168 (IppCreateSortedAddressPairsEx.c)
 *     IppInspectFindInterfaceByIndex @ 0x1C01526C4 (IppInspectFindInterfaceByIndex.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C0152880 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IpInvalidatePathCachedInformation @ 0x1C0155E38 (IpInvalidatePathCachedInformation.c)
 *     IppInspectBuildHeaders @ 0x1C015D690 (IppInspectBuildHeaders.c)
 *     IppInspectInjectRawSend @ 0x1C015DB20 (IppInspectInjectRawSend.c)
 *     IppInspectInjectTlSend @ 0x1C015DC80 (IppInspectInjectTlSend.c)
 *     IppGetForwardInjectionParameters @ 0x1C015F3DC (IppGetForwardInjectionParameters.c)
 *     IppInspectInjectReceiveEx @ 0x1C015FDE0 (IppInspectInjectReceiveEx.c)
 *     IppAddOrDeletePersistentRoutes @ 0x1C0163C7C (IppAddOrDeletePersistentRoutes.c)
 *     IpSetAllCompartmentForwardingParameters @ 0x1C01689F0 (IpSetAllCompartmentForwardingParameters.c)
 *     IppValidateSetAllCompartmentParameters @ 0x1C0169BE0 (IppValidateSetAllCompartmentParameters.c)
 *     IpIpsProviderFindNextHop @ 0x1C016EAD0 (IpIpsProviderFindNextHop.c)
 *     IpIpsProviderQueryAddressInformation @ 0x1C016F2C0 (IpIpsProviderQueryAddressInformation.c)
 *     IpIpsProviderQueryInterfaceInformation @ 0x1C016F490 (IpIpsProviderQueryInterfaceInformation.c)
 *     IpIpsProviderSendIcmpError @ 0x1C016F950 (IpIpsProviderSendIcmpError.c)
 *     IpIpsProviderSetInterfaceContext @ 0x1C016FCB0 (IpIpsProviderSetInterfaceContext.c)
 *     IppIpsL2ForwardPackets @ 0x1C01716C8 (IppIpsL2ForwardPackets.c)
 *     IppCommitSetAllMfeParameters @ 0x1C01750E0 (IppCommitSetAllMfeParameters.c)
 *     IppGetAllMulticastForwardingParameters @ 0x1C0176030 (IppGetAllMulticastForwardingParameters.c)
 *     IppValidateMfeKey @ 0x1C0176BB8 (IppValidateMfeKey.c)
 *     IppValidateSetAllMfeParameters @ 0x1C0176C38 (IppValidateSetAllMfeParameters.c)
 *     Ipv4SetAllPathParameters @ 0x1C018CBC0 (Ipv4SetAllPathParameters.c)
 *     Ipv4SetAllRouteParameters @ 0x1C018CF30 (Ipv4SetAllRouteParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C01965B0 (Ipv6SetAllPathParameters.c)
 * Callees:
 *     IppFindCompartmentByIdUnderLock @ 0x1C003D23C (IppFindCompartmentByIdUnderLock.c)
 */

__int64 __fastcall IppFindCompartmentById(__int64 a1, unsigned int a2)
{
  __int64 v2; // rsi
  unsigned int ThreadObjectCompartmentId; // edi
  KIRQL v4; // bp
  __int64 CompartmentByIdUnderLock; // rax
  __int64 v6; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = a1 + 19824;
  ThreadObjectCompartmentId = a2;
  if ( !a2 )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v4 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)(v2 + 24));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v2 + 16)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v2 + 24));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v2 + 16), &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 24));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  CompartmentByIdUnderLock = IppFindCompartmentByIdUnderLock(v2, ThreadObjectCompartmentId);
  _InterlockedDecrement((volatile signed __int32 *)(v2 + 24));
  v6 = CompartmentByIdUnderLock;
  KeLowerIrql(v4);
  return v6;
}
