/*
 * XREFs of IppFindInterfaceByLuid @ 0x1C00984F0
 * Callers:
 *     IppGetAllBestRouteParameters @ 0x1C002C77C (IppGetAllBestRouteParameters.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0081C1C (IppProcessPhysicalInterfaceRequest.c)
 *     IppFindInterfaceForThread @ 0x1C0098498 (IppFindInterfaceForThread.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C0151010 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IpIpsProviderAttachToInterface @ 0x1C016C8F0 (IpIpsProviderAttachToInterface.c)
 *     IpIpsProviderDetachFromInterface @ 0x1C016D000 (IpIpsProviderDetachFromInterface.c)
 *     IppGetNextProxyNeighbor @ 0x1C01728BC (IppGetNextProxyNeighbor.c)
 *     Ipv4SetAllPathParameters @ 0x1C018B140 (Ipv4SetAllPathParameters.c)
 *     Ipv6GetAllPotentialRouters @ 0x1C0191610 (Ipv6GetAllPotentialRouters.c)
 *     Ipv6SetAllPotentialRouters @ 0x1C01919E0 (Ipv6SetAllPotentialRouters.c)
 *     Ipv6SetAllPathParameters @ 0x1C0194B30 (Ipv6SetAllPathParameters.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C002C198 (RtlAcquireReadLockAtDpcLevel.c)
 */

volatile signed __int32 *__fastcall IppFindInterfaceByLuid(__int64 a1, _QWORD *a2)
{
  KIRQL v4; // si
  _QWORD *i; // r8
  volatile signed __int32 *v6; // rbx

  v4 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a1 + 19856));
  for ( i = *(_QWORD **)(a1 + 19872); i != (_QWORD *)(a1 + 19872); i = (_QWORD *)*i )
  {
    v6 = (volatile signed __int32 *)(i - 20);
    if ( *a2 == *(i - 18) )
    {
      _InterlockedIncrement(v6 + 38);
      goto LABEL_6;
    }
  }
  v6 = 0LL;
LABEL_6:
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 19864));
  KeLowerIrql(v4);
  return v6;
}
