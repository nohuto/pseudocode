/*
 * XREFs of INET_IS_ADDR_LOOPBACK @ 0x1C009A524
 * Callers:
 *     IppCanonicalizeScopeId @ 0x1C00365F8 (IppCanonicalizeScopeId.c)
 *     IppGetAllBestRouteParameters @ 0x1C003D62C (IppGetAllBestRouteParameters.c)
 *     IppValidateSetAllRouteParameters @ 0x1C00428C0 (IppValidateSetAllRouteParameters.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0082EDC (IppProcessPhysicalInterfaceRequest.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1C0099EF4 (IppValidateSetAllLocalAddressParameters.c)
 *     IppGetExternalScopeId @ 0x1C009A4A4 (IppGetExternalScopeId.c)
 *     TcpFindAndReferenceLocalDestinationAddress @ 0x1C010354C (TcpFindAndReferenceLocalDestinationAddress.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C01628C0 (IppSetAllNeighborParametersHelper.c)
 *     IppRedirectPath @ 0x1C016D120 (IppRedirectPath.c)
 *     IpSetAllProxyNeighborParameters @ 0x1C0173CA0 (IpSetAllProxyNeighborParameters.c)
 *     IppIsInvalidSourceAddressStrict @ 0x1C01763C4 (IppIsInvalidSourceAddressStrict.c)
 * Callees:
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C0026194 (IN6_IS_ADDR_LOOPBACK.c)
 */

BOOLEAN __fastcall INET_IS_ADDR_LOOPBACK(__int16 a1, const IN6_ADDR *a2)
{
  if ( a1 == 23 )
    return IN6_IS_ADDR_LOOPBACK(a2);
  else
    return a2->u.Byte[0] == 127;
}
