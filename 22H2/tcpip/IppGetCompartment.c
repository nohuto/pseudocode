/*
 * XREFs of IppGetCompartment @ 0x1C00850B0
 * Callers:
 *     IpNlpReferenceLocalAddress @ 0x1C0084D20 (IpNlpReferenceLocalAddress.c)
 *     IppFindInterfaceByRequest @ 0x1C009A590 (IppFindInterfaceByRequest.c)
 *     IppProcessHeaderIncludeHeader @ 0x1C015C8FC (IppProcessHeaderIncludeHeader.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C018C164 (Ipv4SetEchoRequestCreate.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C0195794 (Ipv6SetEchoRequestCreate.c)
 * Callees:
 *     IppFindCompartmentById @ 0x1C002C2EC (IppFindCompartmentById.c)
 */

__int64 __fastcall IppGetCompartment(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_QWORD *)a2;
  if ( !*(_QWORD *)a2 )
    return IppFindCompartmentById(a1, *(_DWORD *)(a2 + 8));
  _InterlockedIncrement((volatile signed __int32 *)(result + 32));
  return result;
}
