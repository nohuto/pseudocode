/*
 * XREFs of InetInspectSocketOption @ 0x1C0002A04
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C0061970 (TcpSetSockOptTcb.c)
 *     UdpSetSockOptEndpoint @ 0x1C0063914 (UdpSetSockOptEndpoint.c)
 *     TcpSetSockOptEndpoint @ 0x1C00641D8 (TcpSetSockOptEndpoint.c)
 *     RawSetSockOptEndpoint @ 0x1C00876D4 (RawSetSockOptEndpoint.c)
 *     TcpSetSockOptListener @ 0x1C010B8F0 (TcpSetSockOptListener.c)
 * Callees:
 *     WfpAleProcessSocketOption @ 0x1C0002A9C (WfpAleProcessSocketOption.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C00F14FC (McTemplateK0ppqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall InetInspectSocketOption(
        __int64 a1,
        KSPIN_LOCK *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  char v9; // si
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v13; // [rsp+40h] [rbp-38h] BYREF

  v9 = (char)a2;
  v10 = WfpAleProcessSocketOption(a2, a6, a7, a8);
  v11 = v10;
  if ( dword_1C01FECA4 == 1 && (byte_1C0206C4B & 0x10) != 0 )
    McTemplateK0ppqqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&INET_INSPECT,
      (unsigned int)&v13,
      a1,
      v9,
      19,
      v10 >= 0,
      v10,
      a1,
      0LL);
  return v11;
}
