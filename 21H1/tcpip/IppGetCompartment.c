/*
 * XREFs of IppGetCompartment @ 0x1C007C968
 * Callers:
 *     IpNlpReferenceLocalAddress @ 0x1C007C5E0 (IpNlpReferenceLocalAddress.c)
 *     IppFindInterfaceByRequest @ 0x1C0090DDC (IppFindInterfaceByRequest.c)
 *     IppProcessHeaderIncludeHeader @ 0x1C015E2E0 (IppProcessHeaderIncludeHeader.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C018DB34 (Ipv4SetEchoRequestCreate.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C01971F4 (Ipv6SetEchoRequestCreate.c)
 * Callees:
 *     IppFindCompartmentById @ 0x1C002A4DC (IppFindCompartmentById.c)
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
