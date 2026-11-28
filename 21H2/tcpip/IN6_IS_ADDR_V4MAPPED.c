/*
 * XREFs of IN6_IS_ADDR_V4MAPPED @ 0x1C00877D8
 * Callers:
 *     TcpIoControlEndpoint @ 0x1C00297A0 (TcpIoControlEndpoint.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0029C80 (TcpBindEndpointRequestInspectComplete.c)
 *     InetResolveSockAddrToAf @ 0x1C0035A94 (InetResolveSockAddrToAf.c)
 *     InetResolveSockAddrToRemoteAddressAndAf @ 0x1C0035BF4 (InetResolveSockAddrToRemoteAddressAndAf.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C0063EE0 (TcpResolveConnectRequestToPathAndAf.c)
 *     RscLibExIsNBLFitForCoalescing @ 0x1C0078DB0 (RscLibExIsNBLFitForCoalescing.c)
 *     INETADDR_ISV4MAPPED @ 0x1C007B6CC (INETADDR_ISV4MAPPED.c)
 *     TcpCreateAndConnectTcb @ 0x1C00837A8 (TcpCreateAndConnectTcb.c)
 *     IppEvaluateSortInformationEx @ 0x1C00A354C (IppEvaluateSortInformationEx.c)
 *     InetResolveSockAddrPairToPathAndAf @ 0x1C00F582C (InetResolveSockAddrPairToPathAndAf.c)
 *     TcpBindEndpointWorkQueueRoutine @ 0x1C0111810 (TcpBindEndpointWorkQueueRoutine.c)
 *     NetioAllocateAndGetIbftTable @ 0x1C0132920 (NetioAllocateAndGetIbftTable.c)
 *     WfpAlepQuerySecurity @ 0x1C0134878 (WfpAlepQuerySecurity.c)
 *     IppConfigureIscsiTargetAndDefaultRoutes @ 0x1C0156840 (IppConfigureIscsiTargetAndDefaultRoutes.c)
 *     Ipv4pConfigureIscsiRoutes @ 0x1C018F6F8 (Ipv4pConfigureIscsiRoutes.c)
 *     Ipv6pConfigureIscsiInterface @ 0x1C01989B4 (Ipv6pConfigureIscsiInterface.c)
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
