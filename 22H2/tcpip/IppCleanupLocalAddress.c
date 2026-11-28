/*
 * XREFs of IppCleanupLocalAddress @ 0x1C0087234
 * Callers:
 *     IpFlcReceivePreValidatedPackets @ 0x1C0025C20 (IpFlcReceivePreValidatedPackets.c)
 *     IppEvaluateSortInformation @ 0x1C002880C (IppEvaluateSortInformation.c)
 *     IppEnumerateInterfaceAddresses @ 0x1C002A040 (IppEnumerateInterfaceAddresses.c)
 *     Ipv6EnumerateAllPaths @ 0x1C002ABA0 (Ipv6EnumerateAllPaths.c)
 *     Ipv4EnumerateAllPaths @ 0x1C002B140 (Ipv4EnumerateAllPaths.c)
 *     IppFindNextHopAtDpc @ 0x1C002EC30 (IppFindNextHopAtDpc.c)
 *     IppFreePacket @ 0x1C003A860 (IppFreePacket.c)
 *     TcpCreateAndAcceptTcb @ 0x1C003BFD0 (TcpCreateAndAcceptTcb.c)
 *     IppFindOrCreatePath @ 0x1C0040600 (IppFindOrCreatePath.c)
 *     IppJoinPath @ 0x1C00415C0 (IppJoinPath.c)
 *     IppDereferenceLocalAddress @ 0x1C005C760 (IppDereferenceLocalAddress.c)
 *     IpNlpDereferenceNextHop @ 0x1C005C7D0 (IpNlpDereferenceNextHop.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C005C870 (IppDereferenceLocalMulticastAddress.c)
 *     IppSetNextHopInPathUnderLock @ 0x1C005CAE8 (IppSetNextHopInPathUnderLock.c)
 *     IpNlpDereferenceLocalAddress @ 0x1C0084B40 (IpNlpDereferenceLocalAddress.c)
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C0096F60 (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     IppFindOrCreateLocalAddress @ 0x1C01638C4 (IppFindOrCreateLocalAddress.c)
 *     IppRundownAddressPrimitive @ 0x1C0165088 (IppRundownAddressPrimitive.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C0029FDC (IppDereferenceInterface.c)
 *     IppDereferenceLocalAddress @ 0x1C005C760 (IppDereferenceLocalAddress.c)
 *     CarFreeCacheAwareReference @ 0x1C008729C (CarFreeCacheAwareReference.c)
 *     IppDereferenceLocalAddressIdentifier @ 0x1C00872D8 (IppDereferenceLocalAddressIdentifier.c)
 */

__int64 __fastcall IppCleanupLocalAddress(__int64 a1)
{
  _QWORD *v2; // rdi
  __int64 v4; // rcx

  v2 = *(_QWORD **)(a1 + 8);
  if ( *(_BYTE *)(a1 + 60) == 69 )
  {
    v4 = *(_QWORD *)(a1 + 168);
    if ( v4 )
      IppDereferenceLocalAddress(v4);
  }
  IppDereferenceLocalAddressIdentifier(*v2, *(_QWORD *)(a1 + 16));
  CarFreeCacheAwareReference(*(PVOID *)(a1 + 32));
  FsbFree(a1);
  return IppDereferenceInterface(v2);
}
