/*
 * XREFs of TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C00104A0
 * Callers:
 *     TcpCreateAndConnectTcb @ 0x1C00824E8 (TcpCreateAndConnectTcb.c)
 * Callees:
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1C000F5D0 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 *     AleInspectConnectRequest @ 0x1C000FCE8 (AleInspectConnectRequest.c)
 *     WfpAleEndpointCreationHandler @ 0x1C0012DF0 (WfpAleEndpointCreationHandler.c)
 *     QimInspectCreateEndpoint @ 0x1C0013270 (QimInspectCreateEndpoint.c)
 *     _InetFindAndReferenceCompartmentAf @ 0x1C00250D0 (_InetFindAndReferenceCompartmentAf.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0046748 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0049B20 (INETADDR_SETSOCKADDR.c)
 *     WfpAleEndpointTeardownHandler @ 0x1C007B818 (WfpAleEndpointTeardownHandler.c)
 *     SOCKADDR_SIZE @ 0x1C00877B0 (SOCKADDR_SIZE.c)
 *     TcpRecentFailureTrace @ 0x1C0087AC0 (TcpRecentFailureTrace.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C00EFD6C (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1C0100398 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 */

void __fastcall TcpCreateAndConnectTcbWorkQueueRoutine(_QWORD *a1)
{
  __int64 v2; // rdi
  __int64 v3; // rcx
  _QWORD *v4; // rax
  _QWORD *v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  int Endpoint; // esi
  __int64 v12; // rdx
  int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // r9
  __int64 v16; // r14
  __int64 v17; // rax
  __int64 v18; // r14
  unsigned int **v19; // rbx
  unsigned __int16 v20; // r15
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rax
  _WORD *v24; // r10
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // rdx
  int v28; // ecx
  unsigned int *v29; // rbx
  unsigned int ThreadObjectCompartmentId; // eax
  char v31; // bl
  __int64 v32; // rcx
  __int64 v33; // rdx
  ADDRESS_FAMILY *v34; // r10
  UCHAR v35; // al
  int v36; // edx
  __int64 v37; // r8
  __int64 v38; // r10
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // rdx
  __int64 v42; // rax
  ADDRESS_FAMILY *v43; // r11
  UCHAR v44; // al
  _DWORD *v45; // rdx
  int v46; // r8d
  __int64 v47; // r10
  __int64 v48; // r11
  KIRQL v49; // al
  __int64 v50; // rdx
  __int64 v51; // rcx
  unsigned int v52; // edx
  __int64 v53; // r9
  __int64 v54; // r8
  __int64 v55; // rcx
  __int64 v56; // rcx
  int v57; // eax
  ADDRESS_FAMILY *v58; // r14
  ADDRESS_FAMILY *v59; // r15
  int v60; // r12d
  UCHAR v61; // al
  __int64 v62; // rcx
  __int64 v63; // r8
  int v64; // r13d
  unsigned __int8 ProcessId; // al
  __int64 v66; // rcx
  char v67; // bl
  char ProcessStartKey; // al
  __int64 v69; // r8
  __int64 v70; // rax
  __int16 v71; // cx
  int v72; // eax
  KIRQL v73; // bl
  ADDRESS_FAMILY *v74; // r10
  __int64 v75; // rcx
  __int64 v76; // r8
  __int64 v77; // r9
  __int64 v78; // r10
  KIRQL NewIrql; // [rsp+68h] [rbp-39h]
  _QWORD *v80; // [rsp+70h] [rbp-31h]
  __int64 v81; // [rsp+78h] [rbp-29h] BYREF
  __int64 v82; // [rsp+80h] [rbp-21h]
  int v83; // [rsp+88h] [rbp-19h]
  int v84; // [rsp+8Ch] [rbp-15h]
  _QWORD v85[3]; // [rsp+90h] [rbp-11h] BYREF
  _QWORD v86[3]; // [rsp+A8h] [rbp+7h] BYREF
  __int128 v87; // [rsp+C0h] [rbp+1Fh] BYREF

  do
  {
    v2 = (__int64)(a1 - 73);
    v3 = a1[19];
    v4 = a1;
    a1 = (_QWORD *)*a1;
    v80 = a1;
    *v4 = 0LL;
    if ( v3 )
      ObReferenceSecurityDescriptor(v3, 1LL);
    v5 = *(_QWORD **)(v2 + 568);
    v6 = v5[8];
    if ( v6 || v5[9] )
    {
      v7 = v5[9];
      if ( v7 )
      {
        v5[29] = *(_QWORD *)(v7 + 40);
        v39 = *(_QWORD *)(v2 + 568);
        v85[2] = 0LL;
        *(_QWORD *)(v39 + 224) = *(_QWORD *)(*(_QWORD *)(v39 + 72) + 88LL);
        v40 = *(_QWORD *)(v2 + 568);
        v41 = *(_QWORD *)(v40 + 232);
        v85[0] = *(_QWORD *)(v41 + 40);
        v85[1] = *(_QWORD *)(v40 + 224);
        (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v41 + 48) + 216LL))(v85);
        Endpoint = 0;
        *(_QWORD *)(*(_QWORD *)(v2 + 568) + 208LL) = 0LL;
        goto LABEL_7;
      }
      v5[29] = *(_QWORD *)(v6 + 24);
      v8 = *(_QWORD *)(v2 + 568);
      v86[2] = 0LL;
      *(_QWORD *)(v8 + 224) = *(_QWORD *)(*(_QWORD *)(v8 + 64) + 80LL);
      v9 = *(_QWORD *)(v2 + 568);
      v10 = *(_QWORD *)(v9 + 232);
      v86[0] = *(_QWORD *)(v10 + 40);
      v86[1] = *(_QWORD *)(v9 + 224);
      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v10 + 48) + 216LL))(v86);
      Endpoint = 0;
      *(_QWORD *)(*(_QWORD *)(v2 + 568) + 208LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 568) + 64LL) + 240LL);
    }
    else
    {
      if ( v5[11] )
        ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId();
      else
        ThreadObjectCompartmentId = NdisGetProcessObjectCompartmentId(*(_QWORD *)(v2 + 728));
      v31 = ThreadObjectCompartmentId;
      *(_QWORD *)(*(_QWORD *)(v2 + 568) + 232LL) = *(_QWORD *)(v2 + 16);
      *(_QWORD *)(*(_QWORD *)(v2 + 568) + 224LL) = InetFindAndReferenceCompartmentAf(
                                                     *(_QWORD *)(*(_QWORD *)(v2 + 568) + 232LL),
                                                     ThreadObjectCompartmentId);
      v32 = *(_QWORD *)(v2 + 568);
      v33 = v32;
      if ( *(_QWORD *)(v32 + 224) )
      {
        Endpoint = 0;
      }
      else
      {
        if ( dword_1C01FED64 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v2 + 690) & 0x200) != 0) )
        {
          v33 = *(_QWORD *)(v2 + 568);
          v87 = 0LL;
          if ( Microsoft_Windows_TCPIPEnableBits < 0 )
          {
            v87 = (unsigned __int64)v2;
            SOCKADDR_SIZE(*(_WORD *)(v32 + 156));
            v35 = SOCKADDR_SIZE(*v34);
            McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_CONNECT_TCB_FAILED_COMPARTMENT,
              (unsigned int)&v87,
              v35,
              v38,
              v36,
              v37,
              0,
              0,
              v31,
              v2,
              0);
            v33 = *(_QWORD *)(v2 + 568);
          }
        }
        Endpoint = -1073741564;
      }
      *(_QWORD *)(v33 + 208) = 0LL;
    }
    if ( Endpoint < 0 )
      goto LABEL_36;
LABEL_7:
    v12 = *(_QWORD *)(v2 + 16);
    v82 = 0LL;
    v84 = 0;
    v81 = *(_QWORD *)(v12 + 40);
    v83 = **(_DWORD **)(*(_QWORD *)(v2 + 568) + 224LL);
    v13 = (*(__int64 (__fastcall **)(__int64 *))(*(_QWORD *)(v12 + 48) + 216LL))(&v81);
    v14 = v82;
    if ( v13 < 0 )
      v14 = 0LL;
    *(_QWORD *)(v2 + 984) = v14;
    if ( !v14 )
    {
      if ( dword_1C01FED64 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v2 + 690) & 0x200) != 0) )
      {
        v87 = 0LL;
        if ( Microsoft_Windows_TCPIPEnableBits < 0 )
        {
          v42 = *(_QWORD *)(v2 + 568);
          v87 = (unsigned __int64)v2;
          SOCKADDR_SIZE(*(_WORD *)(v42 + 156));
          v44 = SOCKADDR_SIZE(*v43);
          McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_CONNECT_TCB_FAILED_COMPARTMENT,
            (unsigned int)&v87,
            v44,
            v48,
            v46,
            v47,
            0,
            0,
            *v45,
            v2,
            0);
        }
      }
      Endpoint = -1073741564;
    }
    if ( Endpoint >= 0 )
    {
      v15 = *(_QWORD *)(v2 + 568);
      v16 = *(_QWORD *)(v15 + 72);
      if ( v16 )
      {
        v18 = *(_QWORD *)(v16 + 80);
        goto LABEL_15;
      }
      v17 = *(_QWORD *)(v15 + 64);
      if ( !v17 )
      {
        v18 = 0LL;
        goto LABEL_15;
      }
      if ( *(_BYTE *)(v15 + 80) != 1 )
      {
        v19 = (unsigned int **)(v2 + 760);
        *(_QWORD *)(v2 + 760) = *(_QWORD *)(v17 + 72);
        *(_QWORD *)(*(_QWORD *)(v15 + 64) + 72LL) = 0LL;
        goto LABEL_22;
      }
      v18 = *(_QWORD *)(v17 + 72);
LABEL_15:
      v19 = (unsigned int **)(v2 + 760);
      v20 = *(_WORD *)(*(_QWORD *)(v2 + 16) + 24LL);
      Endpoint = WfpAleEndpointCreationHandler(
                   v18,
                   v20,
                   1,
                   6,
                   *(_QWORD *)(v2 + 728),
                   *(_QWORD *)(v15 + 88),
                   0LL,
                   0LL,
                   v2 + 760);
      if ( Endpoint >= 0 )
      {
        Endpoint = QimInspectCreateEndpoint(v18, *v19, v20, 6LL);
        if ( Endpoint < 0 )
        {
          WfpStreamEndpointCleanupBegin(*v19);
          WfpAleEndpointTeardownHandler(*v19);
          *v19 = 0LL;
        }
      }
      if ( dword_1C01FED64 == 1 )
      {
        v87 = 0LL;
        if ( (byte_1C0206DAB & 0x10) != 0 )
        {
          v87 = (unsigned __int64)v2;
          McTemplateK0ppqqq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&INET_INSPECT,
            (unsigned int)&v87,
            v2,
            v2 - 8,
            16,
            Endpoint >= 0,
            Endpoint);
        }
      }
      if ( Endpoint >= 0 )
      {
LABEL_22:
        v21 = *(_QWORD *)(v2 + 568);
        v22 = *(_QWORD *)(v21 + 72);
        if ( v22 || (v23 = *(_QWORD *)(v21 + 64)) != 0 && (*(_DWORD *)(v23 + 12) & 1) != 0 )
        {
          v24 = (_WORD *)(v21 + 128);
          if ( v22 )
          {
            v69 = *(_QWORD *)(v22 + 96);
            if ( v69 )
            {
              INETADDR_SETSOCKADDR(
                *(unsigned __int16 *)(v22 + 112),
                v21 + 128,
                **(_QWORD **)(v69 + 16),
                *(_DWORD *)(*(_QWORD *)(v69 + 16) + 8LL),
                *(_WORD *)(v22 + 114));
            }
            else
            {
              *v24 = *(_WORD *)(v22 + 112);
              *(_WORD *)(*(_QWORD *)(v2 + 568) + 130LL) = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 568) + 72LL) + 114LL);
            }
            v27 = *(_QWORD *)(v2 + 568);
            v28 = *(_DWORD *)(*(_QWORD *)(v27 + 72) + 28LL);
          }
          else
          {
            v25 = *(_QWORD *)(v21 + 64);
            v26 = *(_QWORD *)(v25 + 88);
            if ( v26 )
            {
              INETADDR_SETSOCKADDR(
                *(unsigned __int16 *)(v25 + 104),
                v21 + 128,
                **(_QWORD **)(v26 + 16),
                *(_DWORD *)(*(_QWORD *)(v26 + 16) + 8LL),
                *(_WORD *)(v25 + 106));
            }
            else
            {
              *v24 = *(_WORD *)(v25 + 104);
              *(_WORD *)(*(_QWORD *)(v2 + 568) + 130LL) = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 568) + 64LL) + 106LL);
            }
            v27 = *(_QWORD *)(v2 + 568);
            v28 = *(_DWORD *)(*(_QWORD *)(v27 + 64) + 12LL);
          }
          if ( (v28 & 8) != 0 )
          {
            v70 = 20LL;
            v71 = *(_WORD *)(v27 + 158);
            if ( *(_WORD *)(v27 + 156) != 23 )
              v70 = 16LL;
            v72 = *(_DWORD *)(v70 + v27 + 156);
            *(_WORD *)(v27 + 156) = 2;
            *(_WORD *)(v27 + 158) = v71;
            *(_DWORD *)(v27 + 160) = v72;
            *(_QWORD *)(v27 + 164) = 0LL;
          }
        }
        v29 = *v19;
        Endpoint = AleInspectConnectRequest(
                     v29,
                     0LL,
                     0LL,
                     (__int64)TcpCreateAndConnectTcbInspectConnectRequestComplete,
                     v2,
                     6,
                     0LL,
                     (__int128 *)(*(_QWORD *)(v2 + 568) + 128LL),
                     (_DWORD *)(*(_QWORD *)(v2 + 568) + 156LL),
                     (_QWORD *)(*(_QWORD *)(v2 + 568) + 184LL),
                     (_BYTE *)(*(_QWORD *)(v2 + 568) + 192LL),
                     0LL);
        if ( dword_1C01FED64 == 1 )
        {
          v87 = 0LL;
          if ( (byte_1C0206DAB & 0x10) != 0 )
          {
            v87 = (unsigned __int64)v2;
            McTemplateK0ppqqq_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&INET_INSPECT,
              (unsigned int)&v87,
              v2,
              (char)v29,
              15,
              Endpoint >= 0,
              Endpoint);
          }
        }
        if ( Endpoint < 0 )
        {
          v73 = KfRaiseIrql(2u);
          SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(v2 + 568) + 156LL));
          LOBYTE(v75) = SOCKADDR_SIZE(*v74);
          TcpRecentFailureTrace(v75, v78, v76, v77, *(_QWORD *)(v2 + 728), Endpoint, 0, 10);
          KeLowerIrql(v73);
        }
LABEL_35:
        a1 = v80;
        goto LABEL_36;
      }
      v49 = KfRaiseIrql(2u);
      v50 = *(_QWORD *)(v2 + 568);
      NewIrql = v49;
      v51 = *(_QWORD *)(v50 + 72);
      if ( v51 )
      {
        v52 = *(_DWORD *)(v51 + 28);
        v53 = *(unsigned __int16 *)(v51 + 114);
        v54 = *(_QWORD *)(v51 + 96);
        v55 = *(_QWORD *)(v51 + 40);
        v50 = v52 >> 3;
        LOBYTE(v50) = v50 & 1;
        goto LABEL_68;
      }
      v56 = *(_QWORD *)(v50 + 64);
      if ( v56 && (v57 = *(_DWORD *)(v56 + 12), (v57 & 1) != 0) )
      {
        v53 = *(unsigned __int16 *)(v56 + 106);
        v54 = *(_QWORD *)(v56 + 88);
        v55 = *(_QWORD *)(v56 + 24);
        LOBYTE(v50) = (v57 & 8) != 0;
LABEL_68:
        v58 = (ADDRESS_FAMILY *)InetFormatLocalSockAddrAtDispatchLevel(v55, v50, v54, v53);
      }
      else
      {
        v58 = (ADDRESS_FAMILY *)(v50 + 128);
      }
      v59 = (ADDRESS_FAMILY *)(*(_QWORD *)(v2 + 568) + 156LL);
      v60 = SOCKADDR_SIZE(*v59);
      v61 = SOCKADDR_SIZE(*v58);
      v62 = *(_QWORD *)(v2 + 728);
      LOBYTE(v63) = v60;
      v64 = v61;
      LOBYTE(v62) = v61;
      TcpRecentFailureTrace(v62, v58, v63, v59, *(_QWORD *)(v2 + 728), Endpoint, 0, 7);
      if ( dword_1C01FED64 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v2 + 690) & 0x200) != 0) )
      {
        v87 = 0LL;
        if ( Microsoft_Windows_TCPIPEnableBits < 0 )
        {
          ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(v2 + 728));
          v66 = *(_QWORD *)(v2 + 728);
          v67 = ProcessId;
          v87 = (unsigned __int64)v2;
          ProcessStartKey = PsGetProcessStartKey(v66);
          McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_CONNECT_TCB_FAILED_INSPECT,
            (unsigned int)&v87,
            v64,
            (__int64)v58,
            v60,
            (__int64)v59,
            Endpoint,
            v67,
            0,
            v2,
            ProcessStartKey);
        }
      }
      KeLowerIrql(NewIrql);
      goto LABEL_35;
    }
LABEL_36:
    if ( Endpoint != 259 )
      TcpCreateAndConnectTcbInspectConnectRequestComplete(
        (_DWORD *)v2,
        Endpoint,
        *(_BYTE *)(*(_QWORD *)(v2 + 568) + 192LL),
        (__int128 *)(*(_QWORD *)(v2 + 568) + 128LL),
        (__int128 *)(*(_QWORD *)(v2 + 568) + 156LL),
        *(_QWORD *)(*(_QWORD *)(v2 + 568) + 184LL));
  }
  while ( a1 );
}
