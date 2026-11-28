/*
 * XREFs of INET_IS_ADDR_LOOPBACK @ 0x1C008EE04
 * Callers:
 *     IppGetAllBestRouteParameters @ 0x1C002A96C (IppGetAllBestRouteParameters.c)
 *     IppValidateSetAllRouteParameters @ 0x1C002FC64 (IppValidateSetAllRouteParameters.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C007A030 (IppProcessPhysicalInterfaceRequest.c)
 *     IppCanonicalizeScopeId @ 0x1C007C8AC (IppCanonicalizeScopeId.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1C008E7D4 (IppValidateSetAllLocalAddressParameters.c)
 *     IppGetExternalScopeId @ 0x1C008ED84 (IppGetExternalScopeId.c)
 *     TcpFindAndReferenceLocalDestinationAddress @ 0x1C010355C (TcpFindAndReferenceLocalDestinationAddress.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C0162A30 (IppSetAllNeighborParametersHelper.c)
 *     IppRedirectPath @ 0x1C016D190 (IppRedirectPath.c)
 *     IpSetAllProxyNeighborParameters @ 0x1C0173E10 (IpSetAllProxyNeighborParameters.c)
 *     IppIsInvalidSourceAddressStrict @ 0x1C0176534 (IppIsInvalidSourceAddressStrict.c)
 * Callees:
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C006182C (IN6_IS_ADDR_LOOPBACK.c)
 */

BOOLEAN __fastcall INET_IS_ADDR_LOOPBACK(__int16 a1, const IN6_ADDR *a2)
{
  if ( a1 == 23 )
    return IN6_IS_ADDR_LOOPBACK(a2);
  else
    return a2->u.Byte[0] == 127;
}
