/*
 * XREFs of TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C00649F0
 * Callers:
 *     TcpCreateAndConnectTcb @ 0x1C00837A8 (TcpCreateAndConnectTcb.c)
 * Callees:
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0019798 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     INETADDR_SETSOCKADDR @ 0x1C001CC00 (INETADDR_SETSOCKADDR.c)
 *     _InetFindAndReferenceCompartmentAf @ 0x1C003594C (_InetFindAndReferenceCompartmentAf.c)
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1C0063B20 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 *     AleInspectConnectRequest @ 0x1C0064238 (AleInspectConnectRequest.c)
 *     WfpAleEndpointCreationHandler @ 0x1C0067340 (WfpAleEndpointCreationHandler.c)
 *     QimInspectCreateEndpoint @ 0x1C00677C0 (QimInspectCreateEndpoint.c)
 *     WfpAleEndpointTeardownHandler @ 0x1C0078058 (WfpAleEndpointTeardownHandler.c)
 *     SOCKADDR_SIZE @ 0x1C0088D00 (SOCKADDR_SIZE.c)
 *     TcpRecentFailureTrace @ 0x1C0089240 (TcpRecentFailureTrace.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C00F147C (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1C0101AB8 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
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
  __int64 v30; // rcx
  int ThreadObjectCompartmentId; // eax
  char v32; // bl
  __int64 v33; // rcx
  __int64 v34; // rdx
  ADDRESS_FAMILY *v35; // r10
  UCHAR v36; // al
  int v37; // edx
  __int64 v38; // r8
  __int64 v39; // r10
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // rdx
  __int64 v43; // rax
  ADDRESS_FAMILY *v44; // r11
  UCHAR v45; // al
  _DWORD *v46; // rdx
  int v47; // r8d
  __int64 v48; // r10
  __int64 v49; // r11
  KIRQL v50; // al
  __int64 v51; // rdx
  __int64 v52; // rcx
  unsigned int v53; // edx
  __int16 v54; // r9
  __int64 v55; // r8
  __int64 v56; // rcx
  __int64 v57; // rcx
  int v58; // eax
  ADDRESS_FAMILY *v59; // r14
  ADDRESS_FAMILY *v60; // r15
  int v61; // r12d
  UCHAR v62; // al
  __int64 v63; // rcx
  __int64 v64; // r8
  int v65; // r13d
  unsigned __int8 ProcessId; // al
  __int64 v67; // rcx
  char v68; // bl
  char ProcessStartKey; // al
  __int64 v70; // r8
  __int64 v71; // rax
  __int16 v72; // cx
  int v73; // eax
  KIRQL v74; // bl
  ADDRESS_FAMILY *v75; // r10
  __int64 v76; // rcx
  __int64 v77; // r8
  __int64 v78; // r9
  __int64 v79; // r10
  __int64 v80; // [rsp+40h] [rbp-61h]
  __int64 v81; // [rsp+40h] [rbp-61h]
  KIRQL NewIrql; // [rsp+68h] [rbp-39h]
  _QWORD *v83; // [rsp+70h] [rbp-31h]
  __int64 v84; // [rsp+78h] [rbp-29h] BYREF
  __int64 v85; // [rsp+80h] [rbp-21h]
  int v86; // [rsp+88h] [rbp-19h]
  int v87; // [rsp+8Ch] [rbp-15h]
  _QWORD v88[3]; // [rsp+90h] [rbp-11h] BYREF
  _QWORD v89[3]; // [rsp+A8h] [rbp+7h] BYREF
  __int128 v90; // [rsp+C0h] [rbp+1Fh] BYREF

  do
  {
    v2 = (__int64)(a1 - 73);
    v3 = a1[19];
    v4 = a1;
    a1 = (_QWORD *)*a1;
    v83 = a1;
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
        v40 = *(_QWORD *)(v2 + 568);
        v88[2] = 0LL;
        *(_QWORD *)(v40 + 224) = *(_QWORD *)(*(_QWORD *)(v40 + 72) + 88LL);
        v41 = *(_QWORD *)(v2 + 568);
        v42 = *(_QWORD *)(v41 + 232);
        v88[0] = *(_QWORD *)(v42 + 40);
        v88[1] = *(_QWORD *)(v41 + 224);
        (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v42 + 48) + 216LL))(v88);
        Endpoint = 0;
        *(_QWORD *)(*(_QWORD *)(v2 + 568) + 208LL) = 0LL;
        goto LABEL_7;
      }
      v5[29] = *(_QWORD *)(v6 + 24);
      v8 = *(_QWORD *)(v2 + 568);
      v89[2] = 0LL;
      *(_QWORD *)(v8 + 224) = *(_QWORD *)(*(_QWORD *)(v8 + 64) + 80LL);
      v9 = *(_QWORD *)(v2 + 568);
      v10 = *(_QWORD *)(v9 + 232);
      v89[0] = *(_QWORD *)(v10 + 40);
      v89[1] = *(_QWORD *)(v9 + 224);
      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v10 + 48) + 216LL))(v89);
      Endpoint = 0;
      *(_QWORD *)(*(_QWORD *)(v2 + 568) + 208LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 568) + 64LL) + 240LL);
    }
    else
    {
      v30 = v5[11];
      if ( v30 )
        ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(v30);
      else
        ThreadObjectCompartmentId = NdisGetProcessObjectCompartmentId(*(_QWORD *)(v2 + 728));
      v32 = ThreadObjectCompartmentId;
      *(_QWORD *)(*(_QWORD *)(v2 + 568) + 232LL) = *(_QWORD *)(v2 + 16);
      *(_QWORD *)(*(_QWORD *)(v2 + 568) + 224LL) = InetFindAndReferenceCompartmentAf(
                                                     *(_QWORD *)(*(_QWORD *)(v2 + 568) + 232LL),
                                                     ThreadObjectCompartmentId);
      v33 = *(_QWORD *)(v2 + 568);
      v34 = v33;
      if ( *(_QWORD *)(v33 + 224) )
      {
        Endpoint = 0;
      }
      else
      {
        if ( dword_1C01FFDA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v2 + 690) & 0x200) != 0) )
        {
          v34 = *(_QWORD *)(v2 + 568);
          v90 = 0LL;
          if ( Microsoft_Windows_TCPIPEnableBits < 0 )
          {
            v90 = (unsigned __int64)v2;
            SOCKADDR_SIZE(*(_WORD *)(v33 + 156));
            v36 = SOCKADDR_SIZE(*v35);
            McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_CONNECT_TCB_FAILED_COMPARTMENT,
              (unsigned int)&v90,
              v36,
              v39,
              v37,
              v38,
              0,
              0,
              v32,
              v2,
              0);
            v34 = *(_QWORD *)(v2 + 568);
          }
        }
        Endpoint = -1073741564;
      }
      *(_QWORD *)(v34 + 208) = 0LL;
    }
    if ( Endpoint < 0 )
      goto LABEL_36;
LABEL_7:
    v12 = *(_QWORD *)(v2 + 16);
    v85 = 0LL;
    v87 = 0;
    v84 = *(_QWORD *)(v12 + 40);
    v86 = **(_DWORD **)(*(_QWORD *)(v2 + 568) + 224LL);
    v13 = (*(__int64 (__fastcall **)(__int64 *))(*(_QWORD *)(v12 + 48) + 216LL))(&v84);
    v14 = v85;
    if ( v13 < 0 )
      v14 = 0LL;
    *(_QWORD *)(v2 + 984) = v14;
    if ( !v14 )
    {
      if ( dword_1C01FFDA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v2 + 690) & 0x200) != 0) )
      {
        v90 = 0LL;
        if ( Microsoft_Windows_TCPIPEnableBits < 0 )
        {
          v43 = *(_QWORD *)(v2 + 568);
          v90 = (unsigned __int64)v2;
          SOCKADDR_SIZE(*(_WORD *)(v43 + 156));
          v45 = SOCKADDR_SIZE(*v44);
          McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_CONNECT_TCB_FAILED_COMPARTMENT,
            (unsigned int)&v90,
            v45,
            v49,
            v47,
            v48,
            0,
            0,
            *v46,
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
      if ( dword_1C01FFDA4 == 1 )
      {
        v90 = 0LL;
        if ( (byte_1C0207DEB & 0x10) != 0 )
        {
          LODWORD(v80) = Endpoint;
          v90 = (unsigned __int64)v2;
          McTemplateK0ppqqq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&INET_INSPECT,
            (unsigned int)&v90,
            v2,
            v2 - 8,
            16,
            Endpoint >= 0,
            v80);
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
            v70 = *(_QWORD *)(v22 + 96);
            if ( v70 )
            {
              INETADDR_SETSOCKADDR(
                *(_WORD *)(v22 + 112),
                v21 + 128,
                **(__int128 ***)(v70 + 16),
                *(_DWORD *)(*(_QWORD *)(v70 + 16) + 8LL),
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
                *(_WORD *)(v25 + 104),
                v21 + 128,
                **(__int128 ***)(v26 + 16),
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
            v71 = 20LL;
            v72 = *(_WORD *)(v27 + 158);
            if ( *(_WORD *)(v27 + 156) != 23 )
              v71 = 16LL;
            v73 = *(_DWORD *)(v71 + v27 + 156);
            *(_WORD *)(v27 + 156) = 2;
            *(_WORD *)(v27 + 158) = v72;
            *(_DWORD *)(v27 + 160) = v73;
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
        if ( dword_1C01FFDA4 == 1 )
        {
          v90 = 0LL;
          if ( (byte_1C0207DEB & 0x10) != 0 )
          {
            LODWORD(v81) = Endpoint;
            v90 = (unsigned __int64)v2;
            McTemplateK0ppqqq_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&INET_INSPECT,
              (unsigned int)&v90,
              v2,
              (char)v29,
              15,
              Endpoint >= 0,
              v81);
          }
        }
        if ( Endpoint < 0 )
        {
          v74 = KfRaiseIrql(2u);
          SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(v2 + 568) + 156LL));
          LOBYTE(v76) = SOCKADDR_SIZE(*v75);
          TcpRecentFailureTrace(v76, v79, v77, v78, *(_QWORD *)(v2 + 728), Endpoint, 0, 10);
          KeLowerIrql(v74);
        }
LABEL_35:
        a1 = v83;
        goto LABEL_36;
      }
      v50 = KfRaiseIrql(2u);
      v51 = *(_QWORD *)(v2 + 568);
      NewIrql = v50;
      v52 = *(_QWORD *)(v51 + 72);
      if ( v52 )
      {
        v53 = *(_DWORD *)(v52 + 28);
        v54 = *(_WORD *)(v52 + 114);
        v55 = *(_QWORD *)(v52 + 96);
        v56 = *(_QWORD *)(v52 + 40);
        LODWORD(v51) = v53 >> 3;
        LOBYTE(v51) = v51 & 1;
        goto LABEL_68;
      }
      v57 = *(_QWORD *)(v51 + 64);
      if ( v57 && (v58 = *(_DWORD *)(v57 + 12), (v58 & 1) != 0) )
      {
        v54 = *(_WORD *)(v57 + 106);
        v55 = *(_QWORD *)(v57 + 88);
        v56 = *(_QWORD *)(v57 + 24);
        LOBYTE(v51) = (v58 & 8) != 0;
LABEL_68:
        v59 = (ADDRESS_FAMILY *)InetFormatLocalSockAddrAtDispatchLevel(v56, v51, v55, v54);
      }
      else
      {
        v59 = (ADDRESS_FAMILY *)(v51 + 128);
      }
      v60 = (ADDRESS_FAMILY *)(*(_QWORD *)(v2 + 568) + 156LL);
      v61 = SOCKADDR_SIZE(*v60);
      v62 = SOCKADDR_SIZE(*v59);
      v63 = *(_QWORD *)(v2 + 728);
      LOBYTE(v64) = v61;
      v65 = v62;
      LOBYTE(v63) = v62;
      TcpRecentFailureTrace(v63, v59, v64, v60, *(_QWORD *)(v2 + 728), Endpoint, 0, 7);
      if ( dword_1C01FFDA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v2 + 690) & 0x200) != 0) )
      {
        v90 = 0LL;
        if ( Microsoft_Windows_TCPIPEnableBits < 0 )
        {
          ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(v2 + 728));
          v67 = *(_QWORD *)(v2 + 728);
          v68 = ProcessId;
          v90 = (unsigned __int64)v2;
          ProcessStartKey = PsGetProcessStartKey(v67);
          McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_CONNECT_TCB_FAILED_INSPECT,
            (unsigned int)&v90,
            v65,
            (__int64)v59,
            v61,
            (__int64)v60,
            Endpoint,
            v68,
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
