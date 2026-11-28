/*
 * XREFs of TcpEndTcbRcvWndTuning @ 0x1C000215C
 * Callers:
 *     TcpBwUpdateEre @ 0x1C0002624 (TcpBwUpdateEre.c)
 *     TcpBwAbortAllInboundEstimation @ 0x1C010DD00 (TcpBwAbortAllInboundEstimation.c)
 * Callees:
 *     TcpBwStopInboundEstimation @ 0x1C000222C (TcpBwStopInboundEstimation.c)
 *     TcpUpdateTcbEstats @ 0x1C000BC48 (TcpUpdateTcbEstats.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0046748 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C004784C (InetFormatSockAddrAtDispatchLevel.c)
 *     SOCKADDR_SIZE @ 0x1C00877B0 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     McTemplateK0qbr0qbr2q_EtwWriteTransfer @ 0x1C0117DE0 (McTemplateK0qbr0qbr2q_EtwWriteTransfer.c)
 */

char __fastcall TcpEndTcbRcvWndTuning(__int64 a1)
{
  char result; // al
  int v3; // r8d
  __int64 v4; // r10
  ADDRESS_FAMILY v5; // r14
  ADDRESS_FAMILY v6; // bx
  int v7; // r8d
  int v8; // edx
  bool v9; // di
  __int64 v10; // rax
  __int64 v11; // rsi
  UCHAR v12; // al
  __int64 v13; // rdx
  int v14; // ebx
  UCHAR v15; // al
  __int64 v16; // rdx
  __int64 v17; // [rsp+40h] [rbp-38h] BYREF
  __int64 v18; // [rsp+48h] [rbp-30h]

  if ( *(char *)(a1 + 680) >= 0 || (*(_BYTE *)(a1 + 684) & 0x10) != 0 )
    *(_DWORD *)(a1 + 648) = **(_DWORD **)(*(_QWORD *)(a1 + 784) + 64LL);
  *(_WORD *)(a1 + 664) &= ~0x100u;
  TcpUpdateTcbEstats(a1);
  result = *(_BYTE *)(a1 + 664);
  if ( result < 0 )
    result = TcpBwStopInboundEstimation(a1, 0LL);
  v3 = *(_DWORD *)(a1 + 116);
  if ( (v3 & 4) != 0 && dword_1C01FED64 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
  {
    v18 = 0LL;
    result = byte_1C0206DA2;
    if ( byte_1C0206DA2 < 0 )
    {
      v4 = *(_QWORD *)(a1 + 16);
      v5 = 23;
      v6 = 23;
      v7 = v3 & 0x10;
      if ( !v7 )
      {
        v6 = *(_WORD *)(v4 + 24);
        v4 = *(_QWORD *)(a1 + 16);
        v5 = *(_WORD *)(v4 + 24);
      }
      v8 = *(unsigned __int16 *)(a1 + 114);
      v9 = v7 != 0;
      LOBYTE(v8) = v7 != 0;
      v10 = InetFormatSockAddrAtDispatchLevel(
              *(unsigned __int16 *)(v4 + 24),
              v8,
              1,
              *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
              *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
              *(_WORD *)(a1 + 114));
      v18 = 0LL;
      v11 = v10;
      v17 = a1;
      v12 = SOCKADDR_SIZE(v6);
      LOBYTE(v13) = v9;
      v14 = v12;
      InetFormatLocalSockAddrAtDispatchLevel(
        *(_QWORD *)(a1 + 16),
        v13,
        **(_QWORD **)(a1 + 24),
        *(unsigned __int16 *)(a1 + 112));
      v15 = SOCKADDR_SIZE(v5);
      return McTemplateK0qbr0qbr2q_EtwWriteTransfer(
               (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
               (unsigned int)&TCP_AUTOTUNING_END,
               (unsigned int)&v17,
               v15,
               v16,
               v14,
               v11,
               0);
    }
  }
  return result;
}
