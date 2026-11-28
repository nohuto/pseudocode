/*
 * XREFs of TcpBeginTcbRcvWndTuning @ 0x1C001F624
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C0015A10 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1C001AB90 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpBwStopInboundEstimation @ 0x1C000220C (TcpBwStopInboundEstimation.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00033C8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00040F0 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpBwStartInboundEstimation @ 0x1C001F70C (TcpBwStartInboundEstimation.c)
 *     TcpUpdateTcbEstats @ 0x1C0058CA8 (TcpUpdateTcbEstats.c)
 *     SOCKADDR_SIZE @ 0x1C007EBF0 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     McTemplateK0qbr0qbr2q_EtwWriteTransfer @ 0x1C0119890 (McTemplateK0qbr0qbr2q_EtwWriteTransfer.c)
 */

char __fastcall TcpBeginTcbRcvWndTuning(__int64 a1, int a2)
{
  __int64 v4; // r8
  __int64 v5; // rcx
  char v6; // al
  ADDRESS_FAMILY v8; // r15
  __int64 v9; // r10
  ADDRESS_FAMILY v10; // bx
  int v11; // r8d
  bool v12; // di
  char *v13; // rax
  __int64 v14; // rsi
  UCHAR v15; // al
  int v16; // edx
  int v17; // ebx
  UCHAR v18; // al
  __int64 v19; // rdx
  ADDRESS_FAMILY v20; // r15
  __int64 v21; // rcx
  ADDRESS_FAMILY v22; // bx
  int v23; // r10d
  bool v24; // di
  char *v25; // rax
  __int64 v26; // rsi
  UCHAR v27; // al
  int v28; // edx
  int v29; // ebx
  UCHAR v30; // al
  __int64 v31; // rdx
  ADDRESS_FAMILY v32; // r15
  __int64 v33; // rcx
  ADDRESS_FAMILY v34; // bx
  int v35; // r10d
  bool v36; // di
  char *v37; // rax
  __int64 v38; // rsi
  UCHAR v39; // al
  int v40; // edx
  int v41; // ebx
  UCHAR v42; // al
  __int64 v43; // rdx
  __int64 v44; // [rsp+40h] [rbp-20h] BYREF
  __int64 v45; // [rsp+48h] [rbp-18h]

  if ( !(unsigned __int8)TcpBwStartInboundEstimation(a1, 0LL) )
  {
    if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
    {
      v45 = 0LL;
      if ( (byte_1C0206C42 & 0x40) != 0 )
      {
        v8 = 23;
        v9 = *(_QWORD *)(a1 + 16);
        v10 = 23;
        v11 = *(_DWORD *)(a1 + 116) & 0x10;
        if ( !v11 )
        {
          v10 = *(_WORD *)(v9 + 24);
          v9 = *(_QWORD *)(a1 + 16);
          v8 = *(_WORD *)(v9 + 24);
        }
        v12 = v11 != 0;
        v13 = InetFormatSockAddrAtDispatchLevel(
                *(_WORD *)(v9 + 24),
                v11 != 0,
                1,
                *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
                *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
                *(_WORD *)(a1 + 114));
        v45 = 0LL;
        v14 = (__int64)v13;
        v44 = a1;
        v15 = SOCKADDR_SIZE(v10);
        LOBYTE(v16) = v12;
        v17 = v15;
        InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(a1 + 16), v16, **(_QWORD **)(a1 + 24), *(_WORD *)(a1 + 112));
        v18 = SOCKADDR_SIZE(v8);
        McTemplateK0qbr0qbr2q_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_AUTOTUNING_FAILED_BANDWIDTH_ESTIMATION,
          (unsigned int)&v44,
          v18,
          v19,
          v17,
          v14,
          0);
      }
    }
    return 0;
  }
  *(_WORD *)(a1 + 664) |= 0x100u;
  if ( (int)TcpUpdateTcbEstats(a1) < 0 )
  {
    if ( *(char *)(a1 + 664) < 0 )
      TcpBwStopInboundEstimation(a1, 0LL, v4);
    if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
    {
      v45 = 0LL;
      if ( (byte_1C0206C42 & 0x40) != 0 )
      {
        v20 = 23;
        v21 = *(_QWORD *)(a1 + 16);
        v22 = 23;
        v23 = *(_DWORD *)(a1 + 116) & 0x10;
        if ( !v23 )
        {
          v22 = *(_WORD *)(v21 + 24);
          v21 = *(_QWORD *)(a1 + 16);
          v20 = *(_WORD *)(v21 + 24);
        }
        v24 = v23 != 0;
        v25 = InetFormatSockAddrAtDispatchLevel(
                *(_WORD *)(v21 + 24),
                v23 != 0,
                1,
                *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
                *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
                *(_WORD *)(a1 + 114));
        v45 = 0LL;
        v26 = (__int64)v25;
        v44 = a1;
        v27 = SOCKADDR_SIZE(v22);
        LOBYTE(v28) = v24;
        v29 = v27;
        InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(a1 + 16), v28, **(_QWORD **)(a1 + 24), *(_WORD *)(a1 + 112));
        v30 = SOCKADDR_SIZE(v20);
        McTemplateK0qbr0qbr2q_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_AUTOTUNING_FAILED_ALLOCATION_FAILURE,
          (unsigned int)&v44,
          v30,
          v31,
          v29,
          v26,
          0);
      }
    }
    return 0;
  }
  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 784) + 64LL);
  *(_DWORD *)(a1 + 428) = *(_DWORD *)(a1 + 408) + *(_DWORD *)(a1 + 648);
  v6 = *(_BYTE *)(v5 + 24) & 0xFE;
  *(_QWORD *)(v5 + 12) = 0LL;
  *(_DWORD *)(v5 + 20) = 0;
  *(_BYTE *)(v5 + 24) = v6 | 2;
  *(_DWORD *)(v5 + 4) = a2;
  if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
  {
    v45 = 0LL;
    if ( byte_1C0206C42 < 0 )
    {
      v32 = 23;
      v33 = *(_QWORD *)(a1 + 16);
      v34 = 23;
      v35 = *(_DWORD *)(a1 + 116) & 0x10;
      if ( !v35 )
      {
        v34 = *(_WORD *)(v33 + 24);
        v33 = *(_QWORD *)(a1 + 16);
        v32 = *(_WORD *)(v33 + 24);
      }
      v36 = v35 != 0;
      v37 = InetFormatSockAddrAtDispatchLevel(
              *(_WORD *)(v33 + 24),
              v35 != 0,
              1,
              *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
              *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
              *(_WORD *)(a1 + 114));
      v45 = 0LL;
      v38 = (__int64)v37;
      v44 = a1;
      v39 = SOCKADDR_SIZE(v34);
      LOBYTE(v40) = v36;
      v41 = v39;
      InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(a1 + 16), v40, **(_QWORD **)(a1 + 24), *(_WORD *)(a1 + 112));
      v42 = SOCKADDR_SIZE(v32);
      McTemplateK0qbr0qbr2q_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_AUTOTUNING_BEGIN,
        (unsigned int)&v44,
        v42,
        v43,
        v41,
        v38,
        0);
    }
  }
  return 1;
}
