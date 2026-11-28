/*
 * XREFs of InetQueryPathInfoAf @ 0x1C007B740
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C00262E0 (TcpSetSockOptTcb.c)
 *     UdpGetSockOptEndpoint @ 0x1C003575C (UdpGetSockOptEndpoint.c)
 *     TcpGetTcbConnectionObject @ 0x1C0035CB8 (TcpGetTcbConnectionObject.c)
 *     TcpSegmentTcbSend @ 0x1C005E880 (TcpSegmentTcbSend.c)
 *     UdpSendMessages @ 0x1C0079600 (UdpSendMessages.c)
 *     TcpTryToEnterBHMode @ 0x1C0086E20 (TcpTryToEnterBHMode.c)
 *     RawSendMessagesOnPathCreation @ 0x1C0095C40 (RawSendMessagesOnPathCreation.c)
 *     UdpSetDestinationEndpoint @ 0x1C009A690 (UdpSetDestinationEndpoint.c)
 *     TcpGetSockOptTcb @ 0x1C009EF80 (TcpGetSockOptTcb.c)
 *     ExitBHMode @ 0x1C00A6FB4 (ExitBHMode.c)
 *     TcpComputeMssOption @ 0x1C00F67B4 (TcpComputeMssOption.c)
 *     TcpTcbQueryIpsecMtuAndRetransmit @ 0x1C010056C (TcpTcbQueryIpsecMtuAndRetransmit.c)
 *     RawGetSockOptEndpoint @ 0x1C011EBE0 (RawGetSockOptEndpoint.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall InetQueryPathInfoAf(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  __int64 v5; // rax
  __int64 result; // rax
  _QWORD v7[3]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+38h] [rbp-10h]

  v5 = *(_QWORD *)(a1 + 48);
  v8 = 0LL;
  v7[0] = a2;
  v7[2] = a4;
  v7[1] = a3;
  result = (*(__int64 (__fastcall **)(_QWORD *))(v5 + 80))(v7);
  if ( (int)result >= 0 )
  {
    if ( a5 )
      *a5 = v8;
  }
  return result;
}
