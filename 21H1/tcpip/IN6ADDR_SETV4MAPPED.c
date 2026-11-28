/*
 * XREFs of IN6ADDR_SETV4MAPPED @ 0x1C0001E58
 * Callers:
 *     InetSetSockAddr @ 0x1C0007168 (InetSetSockAddr.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C005BC20 (TcpResolveConnectRequestToPathAndAf.c)
 *     TcpIoControlTcb @ 0x1C0063440 (TcpIoControlTcb.c)
 *     UdpIoControlEndpoint @ 0x1C0064914 (UdpIoControlEndpoint.c)
 *     TcpIoControlEndpoint @ 0x1C0064E30 (TcpIoControlEndpoint.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0065310 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpResolveModifiedConnectRequestToPathAndAf @ 0x1C01051CC (TcpResolveModifiedConnectRequestToPathAndAf.c)
 * Callees:
 *     IN4_UNCANONICALIZE_SCOPE_ID @ 0x1C0009A44 (IN4_UNCANONICALIZE_SCOPE_ID.c)
 */

void __fastcall IN6ADDR_SETV4MAPPED(__int64 a1, const IN_ADDR *a2, int a3, __int16 a4)
{
  *(_DWORD *)(a1 + 4) = 0;
  *(_WORD *)a1 = 23;
  *(_WORD *)(a1 + 2) = a4;
  *(IN6_ADDR *)(a1 + 8) = in6addr_v4mappedprefix;
  *(_BYTE *)(a1 + 20) = a2->S_un.S_un_b.s_b1;
  *(_BYTE *)(a1 + 21) = a2->S_un.S_un_b.s_b2;
  *(_BYTE *)(a1 + 22) = a2->S_un.S_un_b.s_b3;
  *(_BYTE *)(a1 + 23) = a2->S_un.S_un_b.s_b4;
  *(_DWORD *)(a1 + 24) = a3;
  IN4_UNCANONICALIZE_SCOPE_ID(a2, (SCOPE_ID *)(a1 + 24));
}
