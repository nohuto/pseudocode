/*
 * XREFs of InetSetSockAddr @ 0x1C001CBBC
 * Callers:
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C001A928 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpIoControlTcb @ 0x1C0027DB0 (TcpIoControlTcb.c)
 *     RawIoControlEndpoint @ 0x1C009316C (RawIoControlEndpoint.c)
 *     RawBeginMessageIndication @ 0x1C0094BD8 (RawBeginMessageIndication.c)
 *     TcpGetSockOptTcb @ 0x1C009EF80 (TcpGetSockOptTcb.c)
 *     UdpReceiveControlMessages @ 0x1C00A17B8 (UdpReceiveControlMessages.c)
 *     TcpInspectConnectionOnListener @ 0x1C010AE54 (TcpInspectConnectionOnListener.c)
 *     TcpIoControlListener @ 0x1C010B084 (TcpIoControlListener.c)
 *     UdpEnumerateEndpoints @ 0x1C011ADF8 (UdpEnumerateEndpoints.c)
 * Callees:
 *     IN6ADDR_SETV4MAPPED @ 0x1C0001E58 (IN6ADDR_SETV4MAPPED.c)
 *     INETADDR_SETSOCKADDR @ 0x1C001CC00 (INETADDR_SETSOCKADDR.c)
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
