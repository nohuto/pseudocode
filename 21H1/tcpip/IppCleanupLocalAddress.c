/*
 * XREFs of IppCleanupLocalAddress @ 0x1C007E848
 * Callers:
 *     IpFlcReceivePreValidatedPackets @ 0x1C0023E30 (IpFlcReceivePreValidatedPackets.c)
 *     IppEvaluateSortInformation @ 0x1C00269FC (IppEvaluateSortInformation.c)
 *     IppEnumerateInterfaceAddresses @ 0x1C0028230 (IppEnumerateInterfaceAddresses.c)
 *     Ipv6EnumerateAllPaths @ 0x1C0028D90 (Ipv6EnumerateAllPaths.c)
 *     Ipv4EnumerateAllPaths @ 0x1C0029330 (Ipv4EnumerateAllPaths.c)
 *     IppFindNextHopAtDpc @ 0x1C002CE20 (IppFindNextHopAtDpc.c)
 *     IppFreePacket @ 0x1C0037980 (IppFreePacket.c)
 *     TcpCreateAndAcceptTcb @ 0x1C0038D90 (TcpCreateAndAcceptTcb.c)
 *     IppFindOrCreatePath @ 0x1C003C420 (IppFindOrCreatePath.c)
 *     IppJoinPath @ 0x1C003D3E0 (IppJoinPath.c)
 *     IppDereferenceLocalAddress @ 0x1C006B490 (IppDereferenceLocalAddress.c)
 *     IpNlpDereferenceNextHop @ 0x1C006B500 (IpNlpDereferenceNextHop.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C006B5A0 (IppDereferenceLocalMulticastAddress.c)
 *     IppSetNextHopInPathUnderLock @ 0x1C006B818 (IppSetNextHopInPathUnderLock.c)
 *     IpNlpDereferenceLocalAddress @ 0x1C007C510 (IpNlpDereferenceLocalAddress.c)
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C008D6E4 (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     IppFindOrCreateLocalAddress @ 0x1C01651D8 (IppFindOrCreateLocalAddress.c)
 *     IppRundownAddressPrimitive @ 0x1C0166998 (IppRundownAddressPrimitive.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C00281CC (IppDereferenceInterface.c)
 *     IppDereferenceLocalAddress @ 0x1C006B490 (IppDereferenceLocalAddress.c)
 *     CarFreeCacheAwareReference @ 0x1C007E8B0 (CarFreeCacheAwareReference.c)
 *     IppDereferenceLocalAddressIdentifier @ 0x1C007E8EC (IppDereferenceLocalAddressIdentifier.c)
 */

__int64 __fastcall IppCleanupLocalAddress(__int64 a1)
{
  _QWORD *v2; // rdi
  __int64 v4; // rcx

  v2 = *(_QWORD **)(a1 + 8);
  if ( *(_BYTE *)(a1 + 60) == 69 )
  {
    v4 = *(_QWORD *)(a1 + 160);
    if ( v4 )
      IppDereferenceLocalAddress(v4);
  }
  IppDereferenceLocalAddressIdentifier(*v2, *(_QWORD *)(a1 + 16));
  CarFreeCacheAwareReference(*(PVOID *)(a1 + 32));
  FsbFree(a1);
  return IppDereferenceInterface(v2);
}
