/*
 * XREFs of TcpRetransmitTimeout @ 0x1C000E96C
 * Callers:
 *     TcpProcessExpiredTcbTimers @ 0x1C00109E0 (TcpProcessExpiredTcbTimers.c)
 * Callees:
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00033C8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00040F0 (InetFormatSockAddrAtDispatchLevel.c)
 *     InetTraceBasicData @ 0x1C000CB04 (InetTraceBasicData.c)
 *     TcpRetransmitTcbSend @ 0x1C000DDDC (TcpRetransmitTcbSend.c)
 *     SOCKADDR_SIZE @ 0x1C007EBF0 (SOCKADDR_SIZE.c)
 *     TcpAbortTcbDelivery @ 0x1C007ED4C (TcpAbortTcbDelivery.c)
 *     TcpTailLossProbeTcbSend @ 0x1C0090F94 (TcpTailLossProbeTcbSend.c)
 *     TcpExitBHModeDuetoTimeout @ 0x1C009B04C (TcpExitBHModeDuetoTimeout.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C00FDD18 (McTemplateK0pq_EtwWriteTransfer.c)
 *     TcpProbeTcbSend @ 0x1C00FF8B8 (TcpProbeTcbSend.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1C0101AC8 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     TcpCanRetransmitTcbSend @ 0x1C01024D8 (TcpCanRetransmitTcbSend.c)
 *     TcpNotifyRetransmitTimeout @ 0x1C01159EC (TcpNotifyRetransmitTimeout.c)
 */

char __fastcall TcpRetransmitTimeout(unsigned __int16 *SpinLock, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  unsigned int v5; // eax
  int v6; // eax
  __int64 *v7; // rax
  void (__fastcall *v8)(_QWORD, unsigned __int16 **, __int64, _QWORD); // r15
  unsigned __int16 v9; // r13
  unsigned int v10; // ebx
  char *v11; // rdi
  __int64 v12; // rax
  char **v13; // rcx
  char *v14; // rsi
  struct _KPROCESS *v15; // rcx
  unsigned __int8 v17; // al
  bool v18; // cf
  bool v19; // al
  KSPIN_LOCK v20; // rax
  unsigned __int16 v21; // ax
  ADDRESS_FAMILY v22; // r15
  KSPIN_LOCK v23; // r10
  ADDRESS_FAMILY v24; // di
  int v25; // r8d
  bool v26; // bl
  char *v27; // rax
  __int64 v28; // rsi
  UCHAR v29; // al
  int v30; // edx
  int v31; // edi
  UCHAR v32; // al
  __int64 v33; // rdx
  ADDRESS_FAMILY v34; // r15
  KSPIN_LOCK v35; // r10
  ADDRESS_FAMILY v36; // di
  int v37; // ecx
  bool v38; // bl
  char *v39; // rax
  __int64 v40; // rsi
  UCHAR v41; // al
  int v42; // edx
  int v43; // edi
  UCHAR v44; // al
  __int64 v45; // rdx
  ADDRESS_FAMILY v46; // r15
  KSPIN_LOCK v47; // r10
  ADDRESS_FAMILY v48; // di
  int v49; // ecx
  bool v50; // bl
  char *v51; // rax
  __int64 v52; // rsi
  UCHAR v53; // al
  int v54; // edx
  int v55; // edi
  UCHAR v56; // al
  __int64 v57; // rdx
  unsigned int ProcessId; // eax
  int v59; // ecx
  unsigned __int16 **v60; // rdx
  int v61; // ecx
  __int64 v62; // r8
  unsigned int v63; // eax
  signed __int64 v64; // rsi
  __int128 *v65; // rdx
  __int64 v66; // rcx
  signed __int64 v67; // rdi
  unsigned __int16 v68; // [rsp+68h] [rbp-39h]
  unsigned __int16 *v69; // [rsp+70h] [rbp-31h] BYREF
  __int64 v70; // [rsp+78h] [rbp-29h]
  unsigned __int16 v71; // [rsp+80h] [rbp-21h]
  __int16 v72; // [rsp+82h] [rbp-1Fh]
  __int64 v73; // [rsp+84h] [rbp-1Dh]
  _DWORD v74[2]; // [rsp+90h] [rbp-11h] BYREF
  __int128 v75; // [rsp+98h] [rbp-9h]
  __int128 v76; // [rsp+A8h] [rbp+7h] BYREF
  unsigned __int16 v77; // [rsp+B8h] [rbp+17h]
  __int16 v78; // [rsp+BAh] [rbp+19h]
  __int64 v79; // [rsp+BCh] [rbp+1Bh]

  v4 = 1024LL;
  if ( (SpinLock[60] & 0x20) != 0 )
  {
    if ( !*((_BYTE *)SpinLock + 640) || (unsigned __int8)TcpCanRetransmitTcbSend(SpinLock, 1024LL) )
    {
      TcpProbeTcbSend(SpinLock, v4);
      return 1;
    }
    if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (SpinLock[345] & 0x200) != 0) )
    {
      v70 = 0LL;
      if ( (byte_1C0206C41 & 2) != 0 )
      {
        v22 = 23;
        v23 = *((_QWORD *)SpinLock + 2);
        v24 = 23;
        v25 = *((_DWORD *)SpinLock + 29) & 0x10;
        if ( !v25 )
        {
          v24 = *(_WORD *)(v23 + 24);
          v22 = v24;
        }
        v26 = v25 != 0;
        v27 = InetFormatSockAddrAtDispatchLevel(
                *(_WORD *)(v23 + 24),
                v25 != 0,
                1,
                *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                SpinLock[57]);
        v70 = 0LL;
        v28 = (__int64)v27;
        v69 = SpinLock;
        v29 = SOCKADDR_SIZE(v24);
        LOBYTE(v30) = v26;
        v31 = v29;
        InetFormatLocalSockAddrAtDispatchLevel(
          *((_QWORD *)SpinLock + 2),
          v30,
          **((_QWORD **)SpinLock + 3),
          SpinLock[56]);
        v32 = SOCKADDR_SIZE(v22);
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_DISCONNECT_TCB_ZERO_WINDOW_TIMEOUT,
          (unsigned int)&v69,
          v32,
          v33,
          v31,
          v28,
          0,
          0,
          0,
          (char)SpinLock,
          0);
      }
    }
    goto LABEL_20;
  }
  if ( *((_DWORD *)SpinLock + 27) == 6 )
  {
    if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (SpinLock[345] & 0x200) != 0) )
    {
      v70 = 0LL;
      if ( (byte_1C0206C41 & 2) != 0 )
      {
        v34 = 23;
        v35 = *((_QWORD *)SpinLock + 2);
        v36 = 23;
        v37 = *((_DWORD *)SpinLock + 29) & 0x10;
        if ( !v37 )
        {
          v36 = *(_WORD *)(v35 + 24);
          v34 = v36;
        }
        v38 = v37 != 0;
        v39 = InetFormatSockAddrAtDispatchLevel(
                *(_WORD *)(v35 + 24),
                v37 != 0,
                1,
                *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                SpinLock[57]);
        v70 = 0LL;
        v40 = (__int64)v39;
        v69 = SpinLock;
        v41 = SOCKADDR_SIZE(v36);
        LOBYTE(v42) = v38;
        v43 = v41;
        InetFormatLocalSockAddrAtDispatchLevel(
          *((_QWORD *)SpinLock + 2),
          v42,
          **((_QWORD **)SpinLock + 3),
          SpinLock[56]);
        v44 = SOCKADDR_SIZE(v34);
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_DISCONNECT_TCB_FINWAIT2_TIMEOUT,
          (unsigned int)&v69,
          v44,
          v45,
          v43,
          v40,
          0,
          0,
          0,
          (char)SpinLock,
          0);
      }
    }
LABEL_20:
    v20 = *((_QWORD *)SpinLock + 2);
    *((_DWORD *)SpinLock + 29) |= 0x400u;
    if ( *(_BYTE *)(v20 + 197) || *((_QWORD *)SpinLock + 4) && (SpinLock[345] & 2) == 0 )
      TcpNotifyRetransmitTimeout(SpinLock, v4);
    TcpAbortTcbDelivery((PKSPIN_LOCK)SpinLock);
    return 0;
  }
  if ( *((char *)SpinLock + 685) >= 0 )
    goto LABEL_4;
  v21 = SpinLock[61];
  if ( (v21 & 0x40) != 0 )
  {
    if ( !*((_BYTE *)SpinLock + 640) )
    {
      if ( (SpinLock[332] & 2) != 0 )
        ++*(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 98) + 16LL) + 140LL);
      if ( dword_1C01FECA4 == 1
        && (!TcpipTraceFiltersExist || (SpinLock[345] & 0x200) != 0)
        && (byte_1C0206C42 & 4) != 0 )
      {
        v70 = 0LL;
        v69 = SpinLock;
        McTemplateK0pq_EtwWriteTransfer(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_TAIL_LOSS_PROBE_EVENT,
          &v69,
          SpinLock,
          3);
        v4 = 1024LL;
      }
    }
    goto LABEL_4;
  }
  if ( (v21 & 0x20) == 0 )
  {
LABEL_4:
    if ( (SpinLock[60] & 0x400) != 0 && *((_BYTE *)SpinLock + 169) > 2u )
      TcpExitBHModeDuetoTimeout(SpinLock, 1024LL);
    v5 = *((_DWORD *)SpinLock + 165);
    if ( v5 )
    {
      if ( v5 == -1 || *((_DWORD *)SpinLock + 159) < v5 )
        goto LABEL_8;
      v19 = 0;
    }
    else
    {
      v17 = *((_BYTE *)SpinLock + 640);
      if ( *((int *)SpinLock + 27) < 4 )
        v18 = v17 < *((_BYTE *)SpinLock + 677);
      else
        v18 = v17 < *((_BYTE *)SpinLock + 676);
      v19 = v18;
    }
    if ( v19 )
    {
LABEL_8:
      v6 = *((_DWORD *)SpinLock + 27);
      if ( v6 == 2 )
      {
        InetTraceBasicData(
          (__int64)&TcpInetTransport,
          0x610u,
          *((struct _KPROCESS **)SpinLock + 91),
          0,
          SpinLock[349],
          **(char ***)(**((_QWORD **)SpinLock + 3) + 16LL),
          *(char **)(*((_QWORD *)SpinLock + 3) + 16LL),
          SpinLock[56],
          SpinLock[57]);
      }
      else if ( v6 == 4 )
      {
        v7 = (__int64 *)*((_QWORD *)SpinLock + 3);
        v8 = (void (__fastcall *)(_QWORD, unsigned __int16 **, __int64, _QWORD))qword_1C0206920;
        a3 = SpinLock[56];
        v9 = SpinLock[57];
        v10 = 1550;
        v11 = (char *)v7[2];
        v12 = *v7;
        v68 = SpinLock[56];
        v75 = 0LL;
        v13 = *(char ***)(v12 + 16);
        v76 = 0LL;
        v14 = *v13;
        v15 = (struct _KPROCESS *)*((_QWORD *)SpinLock + 91);
        if ( qword_1C0206920 )
        {
          if ( SpinLock[349] == 2 )
          {
            if ( v15 )
            {
              ProcessId = (unsigned int)PsGetProcessId(v15);
              LOWORD(a3) = v68;
              LODWORD(v69) = ProcessId;
            }
            else
            {
              LODWORD(v69) = 0;
            }
            v59 = *(_DWORD *)v14;
            v60 = &v69;
            v73 = 0LL;
            HIDWORD(v70) = v59;
            v61 = *(_DWORD *)v11;
            v72 = a3;
            v62 = 28LL;
            LODWORD(v70) = v61;
            HIDWORD(v69) = 0;
            v71 = v9;
          }
          else
          {
            if ( dword_1C02065D0 == 6 )
              v10 = 1566;
            if ( v15 )
            {
              v63 = (unsigned int)PsGetProcessId(v15);
              LOWORD(a3) = v68;
              v74[0] = v63;
            }
            else
            {
              v74[0] = 0;
            }
            v74[1] = 0;
            v64 = v14 - (char *)&v76;
            v65 = &v76;
            v66 = 4LL;
            v67 = v11 - (char *)&v76;
            do
            {
              *(_DWORD *)v65 = *(_DWORD *)((char *)v65 + v64);
              *((_DWORD *)v65 - 4) = *(_DWORD *)((char *)v65 + v67);
              v65 = (__int128 *)((char *)v65 + 4);
              --v66;
            }
            while ( v66 );
            v79 = 0LL;
            v60 = (unsigned __int16 **)v74;
            v78 = a3;
            v62 = 52LL;
            v77 = v9;
          }
          v8(v10, v60, v62, 0LL);
        }
      }
      TcpRetransmitTcbSend((__int64)SpinLock, v4, a3);
      return 1;
    }
    if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (SpinLock[345] & 0x200) != 0) )
    {
      v70 = 0LL;
      if ( (byte_1C0206C41 & 2) != 0 )
      {
        v46 = 23;
        v47 = *((_QWORD *)SpinLock + 2);
        v48 = 23;
        v49 = *((_DWORD *)SpinLock + 29) & 0x10;
        if ( !v49 )
        {
          v48 = *(_WORD *)(v47 + 24);
          v46 = v48;
        }
        v50 = v49 != 0;
        v51 = InetFormatSockAddrAtDispatchLevel(
                *(_WORD *)(v47 + 24),
                v49 != 0,
                1,
                *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                SpinLock[57]);
        v70 = 0LL;
        v52 = (__int64)v51;
        v69 = SpinLock;
        v53 = SOCKADDR_SIZE(v48);
        LOBYTE(v54) = v50;
        v55 = v53;
        InetFormatLocalSockAddrAtDispatchLevel(
          *((_QWORD *)SpinLock + 2),
          v54,
          **((_QWORD **)SpinLock + 3),
          SpinLock[56]);
        v56 = SOCKADDR_SIZE(v46);
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_DISCONNECT_TCB_RTO_TIMEOUT,
          (unsigned int)&v69,
          v56,
          v57,
          v55,
          v52,
          0,
          0,
          0,
          (char)SpinLock,
          0);
      }
    }
    goto LABEL_20;
  }
  if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (SpinLock[345] & 0x200) != 0) && (byte_1C0206C42 & 4) != 0 )
  {
    v70 = 0LL;
    v69 = SpinLock;
    McTemplateK0pq_EtwWriteTransfer(&MICROSOFT_TCPIP_PROVIDER_Context, &TCP_TAIL_LOSS_PROBE_EVENT, &v69, SpinLock, 2);
  }
  return TcpTailLossProbeTcbSend((PKSPIN_LOCK)SpinLock);
}
