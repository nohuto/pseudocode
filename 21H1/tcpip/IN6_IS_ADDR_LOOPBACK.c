/*
 * XREFs of IN6_IS_ADDR_LOOPBACK @ 0x1C006182C
 * Callers:
 *     IN6_UNCANONICALIZE_SCOPE_ID @ 0x1C0007210 (IN6_UNCANONICALIZE_SCOPE_ID.c)
 *     IppEvaluateSortInformation @ 0x1C00269FC (IppEvaluateSortInformation.c)
 *     TcpShutdownTcb @ 0x1C005F680 (TcpShutdownTcb.c)
 *     TcpIoControlTcb @ 0x1C0063440 (TcpIoControlTcb.c)
 *     UdpIoControlEndpoint @ 0x1C0064914 (UdpIoControlEndpoint.c)
 *     TcpIoControlEndpoint @ 0x1C0064E30 (TcpIoControlEndpoint.c)
 *     IppHandleNeighborSolicitation @ 0x1C0070B10 (IppHandleNeighborSolicitation.c)
 *     INET_IS_ADDR_LOOPBACK @ 0x1C008EE04 (INET_IS_ADDR_LOOPBACK.c)
 *     INETADDR_ISLOOPBACK @ 0x1C0136DA8 (INETADDR_ISLOOPBACK.c)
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
