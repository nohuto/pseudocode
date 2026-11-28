/*
 * XREFs of IN6_IS_ADDR_V4MAPPED @ 0x1C007D9E8
 * Callers:
 *     INETADDR_ISV4MAPPED @ 0x1C002307C (INETADDR_ISV4MAPPED.c)
 *     InetResolveSockAddrToAf @ 0x1C0023428 (InetResolveSockAddrToAf.c)
 *     InetResolveSockAddrToRemoteAddressAndAf @ 0x1C0023588 (InetResolveSockAddrToRemoteAddressAndAf.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C005BC20 (TcpResolveConnectRequestToPathAndAf.c)
 *     TcpIoControlEndpoint @ 0x1C0064E30 (TcpIoControlEndpoint.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0065310 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpCreateAndConnectTcb @ 0x1C00684A8 (TcpCreateAndConnectTcb.c)
 *     RscLibExIsNBLFitForCoalescing @ 0x1C0072010 (RscLibExIsNBLFitForCoalescing.c)
 *     IppEvaluateSortInformationEx @ 0x1C00971B8 (IppEvaluateSortInformationEx.c)
 *     InetResolveSockAddrPairToPathAndAf @ 0x1C00F587C (InetResolveSockAddrPairToPathAndAf.c)
 *     TcpBindEndpointWorkQueueRoutine @ 0x1C0111BA0 (TcpBindEndpointWorkQueueRoutine.c)
 *     NetioAllocateAndGetIbftTable @ 0x1C0132AE4 (NetioAllocateAndGetIbftTable.c)
 *     WfpAlepQuerySecurity @ 0x1C0134B28 (WfpAlepQuerySecurity.c)
 *     IppConfigureIscsiTargetAndDefaultRoutes @ 0x1C0156A30 (IppConfigureIscsiTargetAndDefaultRoutes.c)
 *     Ipv4pConfigureIscsiRoutes @ 0x1C018F648 (Ipv4pConfigureIscsiRoutes.c)
 *     Ipv6pConfigureIscsiInterface @ 0x1C01989A4 (Ipv6pConfigureIscsiInterface.c)
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall IN6_IS_ADDR_V4MAPPED(const IN6_ADDR *a)
{
  BOOLEAN result; // al

  result = 0;
  if ( !a->u.Word[0] && !a->u.Word[1] && !a->u.Word[2] && !a->u.Word[3] && !a->u.Word[4] && a->u.Word[5] == 0xFFFF )
    return 1;
  return result;
}
