/*
 * XREFs of IppDeleteAdaptiveTableEntry @ 0x1C0093800
 * Callers:
 *     IpFlcReceivePreValidatedPackets @ 0x1C0025C20 (IpFlcReceivePreValidatedPackets.c)
 *     IppEnumerateInterfaceAddresses @ 0x1C002A040 (IppEnumerateInterfaceAddresses.c)
 *     Ipv4EnumerateAllPaths @ 0x1C002B140 (Ipv4EnumerateAllPaths.c)
 *     IppFreePacket @ 0x1C003A860 (IppFreePacket.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C005C870 (IppDereferenceLocalMulticastAddress.c)
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C0096F60 (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C0164914 (IppRemoveLocalAddressUnderLock.c)
 *     IppRemoveLocalEphemeralAddressUnderLock @ 0x1C0164C54 (IppRemoveLocalEphemeralAddressUnderLock.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppDeleteAdaptiveTableEntry(__int64 a1, __int64 *a2)
{
  __int64 result; // rax
  __int64 *v4; // rcx

  if ( *(_QWORD *)(a1 + 8) )
  {
    result = *a2;
    if ( *(__int64 **)(*a2 + 8) != a2 || (v4 = (__int64 *)a2[1], (__int64 *)*v4 != a2) )
      __fastfail(3u);
    *v4 = result;
    *(_QWORD *)(result + 8) = v4;
  }
  else
  {
    result = RtlDeleteElementGenericTableBasicAvl(*(_QWORD *)a1, a2);
  }
  --*(_DWORD *)(a1 + 16);
  return result;
}
