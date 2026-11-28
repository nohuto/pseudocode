/*
 * XREFs of IN6_IS_ADDR_LOOPBACK @ 0x1C0052E14
 * Callers:
 *     IppEvaluateSortInformation @ 0x1C002880C (IppEvaluateSortInformation.c)
 *     IN6_UNCANONICALIZE_SCOPE_ID @ 0x1C0049B84 (IN6_UNCANONICALIZE_SCOPE_ID.c)
 *     TcpShutdownTcb @ 0x1C004F2F0 (TcpShutdownTcb.c)
 *     TcpIoControlTcb @ 0x1C0054A30 (TcpIoControlTcb.c)
 *     UdpIoControlEndpoint @ 0x1C0055F04 (UdpIoControlEndpoint.c)
 *     TcpIoControlEndpoint @ 0x1C0056420 (TcpIoControlEndpoint.c)
 *     IppHandleNeighborSolicitation @ 0x1C00625C0 (IppHandleNeighborSolicitation.c)
 *     INET_IS_ADDR_LOOPBACK @ 0x1C0098674 (INET_IS_ADDR_LOOPBACK.c)
 *     INETADDR_ISLOOPBACK @ 0x1C0135198 (INETADDR_ISLOOPBACK.c)
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall IN6_IS_ADDR_LOOPBACK(const IN6_ADDR *a)
{
  BOOLEAN result; // al

  result = 0;
  if ( !a->u.Word[0]
    && !a->u.Word[1]
    && !a->u.Word[2]
    && !a->u.Word[3]
    && !a->u.Word[4]
    && !a->u.Word[5]
    && !a->u.Word[6]
    && a->u.Word[7] == 256 )
  {
    return 1;
  }
  return result;
}
