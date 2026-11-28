/*
 * XREFs of InetSetSockAddr @ 0x1C0007168
 * Callers:
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00040F0 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpIoControlTcb @ 0x1C0063440 (TcpIoControlTcb.c)
 *     RawIoControlEndpoint @ 0x1C0087C6C (RawIoControlEndpoint.c)
 *     RawBeginMessageIndication @ 0x1C00896C8 (RawBeginMessageIndication.c)
 *     TcpGetSockOptTcb @ 0x1C00935E0 (TcpGetSockOptTcb.c)
 *     UdpReceiveControlMessages @ 0x1C0095448 (UdpReceiveControlMessages.c)
 *     TcpInspectConnectionOnListener @ 0x1C010B134 (TcpInspectConnectionOnListener.c)
 *     TcpIoControlListener @ 0x1C010B364 (TcpIoControlListener.c)
 *     UdpEnumerateEndpoints @ 0x1C011B188 (UdpEnumerateEndpoints.c)
 * Callees:
 *     IN6ADDR_SETV4MAPPED @ 0x1C0001E58 (IN6ADDR_SETV4MAPPED.c)
 *     INETADDR_SETSOCKADDR @ 0x1C00071AC (INETADDR_SETSOCKADDR.c)
 */

void __fastcall InetSetSockAddr(__int16 a1, char a2, __int64 a3, const IN_ADDR *a4, int a5, __int16 a6)
{
  if ( a1 != 23 )
    goto LABEL_4;
  if ( !a2 )
  {
    a1 = 23;
LABEL_4:
    INETADDR_SETSOCKADDR(a1, a3, (_DWORD)a4, a5, a6);
    return;
  }
  IN6ADDR_SETV4MAPPED(a3, a4, a5, a6);
}
