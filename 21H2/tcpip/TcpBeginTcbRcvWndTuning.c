/*
 * XREFs of TcpBeginTcbRcvWndTuning @ 0x1C00026E4
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C000EC30 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1C00140A0 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpBwStopInboundEstimation @ 0x1C000222C (TcpBwStopInboundEstimation.c)
 *     TcpBwStartInboundEstimation @ 0x1C00027CC (TcpBwStartInboundEstimation.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0019798 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C001A928 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpUpdateTcbEstats @ 0x1C0060008 (TcpUpdateTcbEstats.c)
 *     SOCKADDR_SIZE @ 0x1C0088D00 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     McTemplateK0qbr0qbr2q_EtwWriteTransfer @ 0x1C0119500 (McTemplateK0qbr0qbr2q_EtwWriteTransfer.c)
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
  int v12; // edx
  bool v13; // di
  __int64 v14; // rax
  __int64 v15; // rsi
  UCHAR v16; // al
  __int64 v17; // rdx
  int v18; // ebx
  UCHAR v19; // al
  __int64 v20; // rdx
  ADDRESS_FAMILY v21; // r15
  __int64 v22; // rcx
  ADDRESS_FAMILY v23; // bx
  int v24; // r10d
  __int64 v25; // rdx
  bool v26; // di
  int v27; // eax
  __int64 v28; // r9
  __int64 v29; // rax
  __int64 v30; // rsi
  UCHAR v31; // al
  __int64 v32; // rdx
  int v33; // ebx
  UCHAR v34; // al
  __int64 v35; // rdx
  ADDRESS_FAMILY v36; // r15
  __int64 v37; // rcx
  ADDRESS_FAMILY v38; // bx
  int v39; // r10d
  __int64 v40; // rdx
  bool v41; // di
  int v42; // eax
  __int64 v43; // r9
  __int64 v44; // rax
  __int64 v45; // rsi
  UCHAR v46; // al
  __int64 v47; // rdx
  int v48; // ebx
  UCHAR v49; // al
  __int64 v50; // rdx
  __int64 v51; // [rsp+40h] [rbp-20h] BYREF
  __int64 v52; // [rsp+48h] [rbp-18h]

  if ( !(unsigned __int8)TcpBwStartInboundEstimation(a1, 0LL) )
  {
    if ( dword_1C01FFDA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
    {
      v52 = 0LL;
      if ( (byte_1C0207DE2 & 0x40) != 0 )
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
        v12 = *(unsigned __int16 *)(a1 + 114);
        v13 = v11 != 0;
        LOBYTE(v12) = v11 != 0;
        v14 = InetFormatSockAddrAtDispatchLevel(
                *(unsigned __int16 *)(v9 + 24),
                v12,
                1,
                *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
                *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
                *(_WORD *)(a1 + 114));
        v52 = 0LL;
        v15 = v14;
        v51 = a1;
        v16 = SOCKADDR_SIZE(v10);
        LOBYTE(v17) = v13;
        v18 = v16;
        InetFormatLocalSockAddrAtDispatchLevel(
          *(_QWORD *)(a1 + 16),
          v17,
          **(_QWORD **)(a1 + 24),
          *(unsigned __int16 *)(a1 + 112));
        v19 = SOCKADDR_SIZE(v8);
        McTemplateK0qbr0qbr2q_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_AUTOTUNING_FAILED_BANDWIDTH_ESTIMATION,
          (unsigned int)&v51,
          v19,
          v20,
          v18,
          v15,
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
    if ( dword_1C01FFDA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
    {
      v52 = 0LL;
      if ( (byte_1C0207DE2 & 0x40) != 0 )
      {
        v21 = 23;
        v22 = *(_QWORD *)(a1 + 16);
        v23 = 23;
        v24 = *(_DWORD *)(a1 + 116) & 0x10;
        if ( !v24 )
        {
          v23 = *(_WORD *)(v22 + 24);
          v22 = *(_QWORD *)(a1 + 16);
          v21 = *(_WORD *)(v22 + 24);
        }
        v25 = *(_QWORD *)(a1 + 24);
        v26 = v24 != 0;
        v27 = *(_DWORD *)(v25 + 8);
        v28 = *(_QWORD *)(v25 + 16);
        LOBYTE(v25) = v24 != 0;
        v29 = InetFormatSockAddrAtDispatchLevel(*(unsigned __int16 *)(v22 + 24), v25, 1, v28, v27, *(_WORD *)(a1 + 114));
        v52 = 0LL;
        v30 = v29;
        v51 = a1;
        v31 = SOCKADDR_SIZE(v23);
        LOBYTE(v32) = v26;
        v33 = v31;
        InetFormatLocalSockAddrAtDispatchLevel(
          *(_QWORD *)(a1 + 16),
          v32,
          **(_QWORD **)(a1 + 24),
          *(unsigned __int16 *)(a1 + 112));
        v34 = SOCKADDR_SIZE(v21);
        McTemplateK0qbr0qbr2q_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_AUTOTUNING_FAILED_ALLOCATION_FAILURE,
          (unsigned int)&v51,
          v34,
          v35,
          v33,
          v30,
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
  if ( dword_1C01FFDA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
  {
    v52 = 0LL;
    if ( byte_1C0207DE2 < 0 )
    {
      v36 = 23;
      v37 = *(_QWORD *)(a1 + 16);
      v38 = 23;
      v39 = *(_DWORD *)(a1 + 116) & 0x10;
      if ( !v39 )
      {
        v38 = *(_WORD *)(v37 + 24);
        v37 = *(_QWORD *)(a1 + 16);
        v36 = *(_WORD *)(v37 + 24);
      }
      v40 = *(_QWORD *)(a1 + 24);
      v41 = v39 != 0;
      v42 = *(_DWORD *)(v40 + 8);
      v43 = *(_QWORD *)(v40 + 16);
      LOBYTE(v40) = v39 != 0;
      v44 = InetFormatSockAddrAtDispatchLevel(*(unsigned __int16 *)(v37 + 24), v40, 1, v43, v42, *(_WORD *)(a1 + 114));
      v52 = 0LL;
      v45 = v44;
      v51 = a1;
      v46 = SOCKADDR_SIZE(v38);
      LOBYTE(v47) = v41;
      v48 = v46;
      InetFormatLocalSockAddrAtDispatchLevel(
        *(_QWORD *)(a1 + 16),
        v47,
        **(_QWORD **)(a1 + 24),
        *(unsigned __int16 *)(a1 + 112));
      v49 = SOCKADDR_SIZE(v36);
      McTemplateK0qbr0qbr2q_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_AUTOTUNING_BEGIN,
        (unsigned int)&v51,
        v49,
        v50,
        v48,
        v45,
        0);
    }
  }
  return 1;
}
