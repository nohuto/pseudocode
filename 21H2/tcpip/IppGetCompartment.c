/*
 * XREFs of IppGetCompartment @ 0x1C00364A8
 * Callers:
 *     IpNlpReferenceLocalAddress @ 0x1C00364D0 (IpNlpReferenceLocalAddress.c)
 *     IppFindInterfaceByRequest @ 0x1C009C440 (IppFindInterfaceByRequest.c)
 *     IppProcessHeaderIncludeHeader @ 0x1C015E16C (IppProcessHeaderIncludeHeader.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C018DBE4 (Ipv4SetEchoRequestCreate.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C0197214 (Ipv6SetEchoRequestCreate.c)
 * Callees:
 *     IppFindCompartmentById @ 0x1C003D19C (IppFindCompartmentById.c)
 */

__int64 __fastcall IppGetCompartment(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_QWORD *)a2;
  if ( !*(_QWORD *)a2 )
    return IppFindCompartmentById(a1, *(unsigned int *)(a2 + 8));
  _InterlockedIncrement((volatile signed __int32 *)(result + 32));
  return result;
}
