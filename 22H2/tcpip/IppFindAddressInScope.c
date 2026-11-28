/*
 * XREFs of IppFindAddressInScope @ 0x1C0084EA8
 * Callers:
 *     IppGetInterfaceIndexFromSocketOption @ 0x1C0027354 (IppGetInterfaceIndexFromSocketOption.c)
 *     IppGetAllBestRouteParameters @ 0x1C002C77C (IppGetAllBestRouteParameters.c)
 *     IppFindNextHopAtDpc @ 0x1C002EC30 (IppFindNextHopAtDpc.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0081C1C (IppProcessPhysicalInterfaceRequest.c)
 *     IppFindLocalAddress @ 0x1C0084E48 (IppFindLocalAddress.c)
 *     IpNlpValidateLocalAddress @ 0x1C00873C0 (IpNlpValidateLocalAddress.c)
 *     IpInvalidatePathCachedInformation @ 0x1C01545C8 (IpInvalidatePathCachedInformation.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C005C760 (IppDereferenceLocalAddress.c)
 *     IppFindAddressInScopeEx @ 0x1C0084ED4 (IppFindAddressInScopeEx.c)
 */

__int64 IppFindAddressInScope()
{
  __int64 result; // rax

  result = IppFindAddressInScopeEx();
  if ( result && *(_DWORD *)(result + 24) == 1 && *(int *)(result + 104) < 3 )
  {
    IppDereferenceLocalAddress(result);
    return 0LL;
  }
  return result;
}
