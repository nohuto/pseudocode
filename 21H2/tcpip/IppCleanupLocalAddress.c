/*
 * XREFs of IppCleanupLocalAddress @ 0x1C0088784
 * Callers:
 *     IppDereferenceLocalAddress @ 0x1C0030704 (IppDereferenceLocalAddress.c)
 *     IpNlpDereferenceNextHop @ 0x1C0030770 (IpNlpDereferenceNextHop.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C0030810 (IppDereferenceLocalMulticastAddress.c)
 *     IppSetNextHopInPathUnderLock @ 0x1C0030A88 (IppSetNextHopInPathUnderLock.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1C0036770 (IpFlcReceivePreValidatedPackets.c)
 *     IppEvaluateSortInformation @ 0x1C00396BC (IppEvaluateSortInformation.c)
 *     IppEnumerateInterfaceAddresses @ 0x1C003AEF0 (IppEnumerateInterfaceAddresses.c)
 *     Ipv6EnumerateAllPaths @ 0x1C003BA50 (Ipv6EnumerateAllPaths.c)
 *     Ipv4EnumerateAllPaths @ 0x1C003BFF0 (Ipv4EnumerateAllPaths.c)
 *     IppFindNextHopAtDpc @ 0x1C003FC60 (IppFindNextHopAtDpc.c)
 *     IppFreePacket @ 0x1C004B670 (IppFreePacket.c)
 *     TcpCreateAndAcceptTcb @ 0x1C004CDE0 (TcpCreateAndAcceptTcb.c)
 *     IppFindOrCreatePath @ 0x1C0051410 (IppFindOrCreatePath.c)
 *     IppJoinPath @ 0x1C00523D0 (IppJoinPath.c)
 *     IpNlpDereferenceLocalAddress @ 0x1C0086060 (IpNlpDereferenceLocalAddress.c)
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C0098E10 (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     IppFindOrCreateLocalAddress @ 0x1C0165134 (IppFindOrCreateLocalAddress.c)
 *     IppRundownAddressPrimitive @ 0x1C01668F8 (IppRundownAddressPrimitive.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0030704 (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x1C003AE8C (IppDereferenceInterface.c)
 *     CarFreeCacheAwareReference @ 0x1C00887EC (CarFreeCacheAwareReference.c)
 *     IppDereferenceLocalAddressIdentifier @ 0x1C0088828 (IppDereferenceLocalAddressIdentifier.c)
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
