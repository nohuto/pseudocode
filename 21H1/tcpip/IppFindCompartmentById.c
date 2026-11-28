/*
 * XREFs of IppFindCompartmentById @ 0x1C002A4DC
 * Callers:
 *     WfpGetProfileIdFromPacketInbound @ 0x1C0028C74 (WfpGetProfileIdFromPacketInbound.c)
 *     IpNlpQuerySessionInfo @ 0x1C0075940 (IpNlpQuerySessionInfo.c)
 *     IppGetCompartment @ 0x1C007C968 (IppGetCompartment.c)
 *     IppInspectReferenceLocalAddress @ 0x1C0090D24 (IppInspectReferenceLocalAddress.c)
 *     IpGetAllSortedAddressParameters @ 0x1C0096CF0 (IpGetAllSortedAddressParameters.c)
 *     IppCreateSortedAddressPairsEx @ 0x1C0096DD4 (IppCreateSortedAddressPairsEx.c)
 *     IppInspectFindInterfaceByIndex @ 0x1C0152924 (IppInspectFindInterfaceByIndex.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C0152AE0 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IpInvalidatePathCachedInformation @ 0x1C0156028 (IpInvalidatePathCachedInformation.c)
 *     IppInspectBuildHeaders @ 0x1C015D800 (IppInspectBuildHeaders.c)
 *     IppInspectInjectRawSend @ 0x1C015DC90 (IppInspectInjectRawSend.c)
 *     IppInspectInjectTlSend @ 0x1C015DDF0 (IppInspectInjectTlSend.c)
 *     IppGetForwardInjectionParameters @ 0x1C015F550 (IppGetForwardInjectionParameters.c)
 *     IppInspectInjectReceiveEx @ 0x1C015FF50 (IppInspectInjectReceiveEx.c)
 *     IppAddOrDeletePersistentRoutes @ 0x1C0163DEC (IppAddOrDeletePersistentRoutes.c)
 *     IpSetAllCompartmentForwardingParameters @ 0x1C0168A50 (IpSetAllCompartmentForwardingParameters.c)
 *     IppValidateSetAllCompartmentParameters @ 0x1C0169C40 (IppValidateSetAllCompartmentParameters.c)
 *     IpIpsProviderFindNextHop @ 0x1C016EC90 (IpIpsProviderFindNextHop.c)
 *     IpIpsProviderQueryAddressInformation @ 0x1C016F450 (IpIpsProviderQueryAddressInformation.c)
 *     IpIpsProviderQueryInterfaceInformation @ 0x1C016F620 (IpIpsProviderQueryInterfaceInformation.c)
 *     IpIpsProviderSendIcmpError @ 0x1C016FAE0 (IpIpsProviderSendIcmpError.c)
 *     IpIpsProviderSetInterfaceContext @ 0x1C016FE40 (IpIpsProviderSetInterfaceContext.c)
 *     IppIpsL2ForwardPackets @ 0x1C0171848 (IppIpsL2ForwardPackets.c)
 *     IppCommitSetAllMfeParameters @ 0x1C0175250 (IppCommitSetAllMfeParameters.c)
 *     IppGetAllMulticastForwardingParameters @ 0x1C01761A0 (IppGetAllMulticastForwardingParameters.c)
 *     IppValidateMfeKey @ 0x1C0176D28 (IppValidateMfeKey.c)
 *     IppValidateSetAllMfeParameters @ 0x1C0176DA8 (IppValidateSetAllMfeParameters.c)
 *     Ipv4SetAllPathParameters @ 0x1C018CB10 (Ipv4SetAllPathParameters.c)
 *     Ipv4SetAllRouteParameters @ 0x1C018CE80 (Ipv4SetAllRouteParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C01964E0 (Ipv6SetAllPathParameters.c)
 * Callees:
 *     IppFindCompartmentByIdUnderLock @ 0x1C002A57C (IppFindCompartmentByIdUnderLock.c)
 */

__int64 __fastcall IppFindCompartmentById(__int64 a1, unsigned int a2)
{
  __int64 v2; // rsi
  unsigned int ThreadObjectCompartmentId; // edi
  KIRQL v4; // bp
  __int64 CompartmentByIdUnderLock; // rax
  __int64 v6; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = a1 + 17720;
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
