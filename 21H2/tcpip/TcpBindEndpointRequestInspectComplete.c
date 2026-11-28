/*
 * XREFs of TcpBindEndpointRequestInspectComplete @ 0x1C0029C80
 * Callers:
 *     TcpIoControlEndpoint @ 0x1C00297A0 (TcpIoControlEndpoint.c)
 *     TcpBindEndpointWorkQueueRoutine @ 0x1C0111810 (TcpBindEndpointWorkQueueRoutine.c)
 * Callees:
 *     IN6ADDR_SETV4MAPPED @ 0x1C0001E58 (IN6ADDR_SETV4MAPPED.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0019798 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     TcpDereferenceEndpoint @ 0x1C001B690 (TcpDereferenceEndpoint.c)
 *     WfpAleInsertEndpoint @ 0x1C001EFB0 (WfpAleInsertEndpoint.c)
 *     WfpAlepAuthorizePortByFamily @ 0x1C002A7BC (WfpAlepAuthorizePortByFamily.c)
 *     QimInspectBindEndpoint @ 0x1C002B524 (QimInspectBindEndpoint.c)
 *     TcpBindEndpointInspectComplete @ 0x1C002B610 (TcpBindEndpointInspectComplete.c)
 *     InetAcquirePort @ 0x1C002B778 (InetAcquirePort.c)
 *     RtlAcquireScalableReadLock @ 0x1C0030964 (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x1C00317D0 (RtlReleaseScalableReadLock.c)
 *     InetFindAndReferenceAf @ 0x1C0035880 (InetFindAndReferenceAf.c)
 *     InetFindAndReferenceLocalAddressAf @ 0x1C0035B7C (InetFindAndReferenceLocalAddressAf.c)
 *     _InetDereferenceAf @ 0x1C0036740 (_InetDereferenceAf.c)
 *     IN6ADDR_ISUNSPECIFIED @ 0x1C0076844 (IN6ADDR_ISUNSPECIFIED.c)
 *     InetGetCompartmentContext @ 0x1C008252C (InetGetCompartmentContext.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00867A0 (WfpReportSysErrorAsNtStatus.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C00877D8 (IN6_IS_ADDR_V4MAPPED.c)
 *     SOCKADDR_SIZE @ 0x1C0088D00 (SOCKADDR_SIZE.c)
 *     TcpRecentFailureTrace @ 0x1C0089240 (TcpRecentFailureTrace.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C00F147C (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     InetAcquirePortFromReservation @ 0x1C00F1EC8 (InetAcquirePortFromReservation.c)
 *     McTemplateK0phqp_EtwWriteTransfer @ 0x1C00F3B50 (McTemplateK0phqp_EtwWriteTransfer.c)
 *     InetTraceFailData @ 0x1C0100AA0 (InetTraceFailData.c)
 *     McTemplateK0qbr0q_EtwWriteTransfer @ 0x1C0101884 (McTemplateK0qbr0q_EtwWriteTransfer.c)
 *     InetGetCompartmentUnderLock @ 0x1C01BA5F8 (InetGetCompartmentUnderLock.c)
 *     InetWakeAcquirePort @ 0x1C01BA7EC (InetWakeAcquirePort.c)
 */

void __fastcall TcpBindEndpointRequestInspectComplete(__int64 a1, int a2, char a3, const SOCKADDR_IN6 *a4, __int64 a5)
{
  __int64 v6; // r11
  const SOCKADDR_IN6 *v7; // r14
  __int64 v8; // rbx
  int v9; // edi
  _OWORD *v10; // rcx
  ADDRESS_FAMILY v11; // r15
  __int64 v12; // r13
  int *v13; // r12
  char v14; // al
  __int16 v15; // dx
  ADDRESS_FAMILY sin6_family; // cx
  __int64 v17; // rdi
  char v18; // dl
  __int64 v19; // rcx
  __int64 v20; // rax
  KIRQL v21; // al
  KIRQL v22; // r9
  int v23; // ecx
  __int16 v24; // dx
  int v25; // r8d
  __int64 v26; // rax
  __int16 *v27; // r12
  __int64 v28; // rdi
  unsigned int v29; // ecx
  unsigned int v30; // r14d
  PVOID v31; // rdi
  __int64 v32; // r14
  int v33; // eax
  KIRQL v34; // al
  __int64 v35; // r14
  unsigned __int16 v36; // r13
  __int64 v37; // r8
  unsigned int v38; // eax
  char v39; // r8
  __int16 v40; // r9
  BOOLEAN v41; // al
  char v42; // r8
  __int64 CompartmentContext; // rax
  unsigned __int16 v44; // dx
  int v45; // eax
  unsigned __int16 v46; // cx
  __int64 v47; // r10
  ULONG v48; // eax
  int v49; // edx
  int v50; // r9d
  int *v51; // r9
  int v52; // r8d
  __int64 v53; // rax
  __int128 v54; // xmm0
  int sin6_scope_id; // r8d
  __int64 v56; // rdx
  int v57; // edi
  __int64 v58; // rax
  __int64 v59; // rax
  int v60; // r12d
  bool v61; // zf
  __int64 v62; // rcx
  KIRQL v63; // al
  int v64; // edx
  ADDRESS_FAMILY v65; // r13
  __int16 v66; // r9
  __int64 v67; // r8
  __int64 v68; // rcx
  UCHAR v69; // al
  __int64 v70; // rdx
  __int64 v71; // r8
  KIRQL v72; // al
  int v73; // edx
  __int64 v74; // rcx
  __int16 v75; // r9
  __int64 v76; // r8
  UCHAR v77; // al
  __int64 v78; // rdx
  __int64 v79; // rcx
  __int64 v80; // rax
  __int64 v81; // rcx
  KIRQL v82; // r14
  __int64 v83; // rcx
  int v84; // edx
  __int16 v85; // r9
  __int64 v86; // r8
  UCHAR v87; // al
  __int64 v88; // rdx
  KIRQL v89; // cl
  __int64 CompartmentUnderLock; // rax
  __int64 v91; // r8
  PERESOURCE *v92; // rax
  __int64 v93; // rax
  __int64 v94; // r9
  KIRQL v95; // r13
  ADDRESS_FAMILY v96; // r14
  __int64 v97; // rcx
  int v98; // edx
  __int16 v99; // r9
  __int64 v100; // r8
  UCHAR v101; // al
  __int64 v102; // rdx
  KIRQL v103; // r13
  int v104; // edx
  __int64 v105; // r12
  UCHAR v106; // al
  __int64 v107; // rcx
  int v108; // r14d
  char v109; // [rsp+20h] [rbp-E0h]
  __int64 v110; // [rsp+38h] [rbp-C8h]
  KIRQL v112; // [rsp+60h] [rbp-A0h]
  int v113; // [rsp+68h] [rbp-98h] BYREF
  __int64 v114; // [rsp+70h] [rbp-90h]
  __int64 v115; // [rsp+78h] [rbp-88h] BYREF
  __int128 v116; // [rsp+80h] [rbp-80h]
  __int64 v117; // [rsp+90h] [rbp-70h]
  __int128 v118; // [rsp+98h] [rbp-68h]
  __int64 v119; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v120; // [rsp+B0h] [rbp-50h]
  __int64 v121; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v122; // [rsp+C0h] [rbp-40h]
  __int64 v123; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v124; // [rsp+D0h] [rbp-30h]
  __int128 v125; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v126; // [rsp+E8h] [rbp-18h] BYREF
  _QWORD v127[2]; // [rsp+F8h] [rbp-8h] BYREF
  _QWORD v128[2]; // [rsp+108h] [rbp+8h] BYREF
  __int128 v129; // [rsp+118h] [rbp+18h] BYREF
  __int64 v130; // [rsp+128h] [rbp+28h]
  int v131; // [rsp+130h] [rbp+30h]

  v6 = 0LL;
  v130 = 0LL;
  v7 = a4;
  v8 = *(_QWORD *)(a1 + 8);
  v9 = a2;
  v131 = 0;
  v129 = 0LL;
  if ( a2 < 0 )
    goto LABEL_46;
  v10 = (_OWORD *)(a1 + 52);
  if ( a4 != (const SOCKADDR_IN6 *)(a1 + 52) )
  {
    if ( a3 )
    {
      v54 = *(_OWORD *)&a4->sin6_family;
      if ( a4->sin6_family == 2 )
      {
        *v10 = v54;
      }
      else
      {
        *v10 = v54;
        *(_QWORD *)(a1 + 68) = *(_QWORD *)&a4->sin6_addr.u.Word[4];
        *(_DWORD *)(a1 + 76) = a4->sin6_scope_id;
      }
      *(_BYTE *)(a1 + 80) = 1;
      *(_QWORD *)(a1 + 88) = a5;
    }
    else
    {
      v7 = (const SOCKADDR_IN6 *)(a1 + 52);
    }
  }
  v11 = 23;
  if ( *(_BYTE *)(a1 + 81) )
  {
    if ( v7->sin6_family == 23 )
      sin6_scope_id = v7->sin6_scope_id;
    else
      sin6_scope_id = 0;
    v56 = 8LL;
    if ( v7->sin6_family != 23 )
      v56 = 4LL;
    IN6ADDR_SETV4MAPPED((__int64)&v129, (const IN_ADDR *)((char *)v7 + v56), sin6_scope_id, v7->sin6_port);
    v6 = 0LL;
    v7 = (const SOCKADDR_IN6 *)&v129;
  }
  v12 = *(_QWORD *)(v8 + 24);
  v13 = *(int **)(v8 + 80);
  v14 = *(_BYTE *)(v8 + 194) & 1;
  *(_QWORD *)(a1 + 32) = 0LL;
  v15 = *(_WORD *)(v12 + 24);
  sin6_family = v7->sin6_family;
  if ( v15 != v7->sin6_family && (sin6_family || v14) )
  {
    v57 = -1073741305;
LABEL_95:
    v60 = v57;
    goto LABEL_105;
  }
  v17 = 20LL;
  if ( v15 != 23 || v14 )
  {
    if ( sin6_family == 23 )
      v18 = IN6ADDR_ISUNSPECIFIED(v7);
    else
      v18 = v7->sin6_flowinfo == 0;
    *(_BYTE *)(a1 + 50) = v6;
    v19 = v12;
    goto LABEL_9;
  }
  if ( !IN6_IS_ADDR_V4MAPPED(&v7->sin6_addr) )
  {
    v41 = IN6ADDR_ISUNSPECIFIED(v7);
    *(_BYTE *)(a1 + 50) = v6;
    v19 = v12;
    if ( v41 )
    {
      v18 = v42;
      *(_WORD *)(a1 + 48) = v6;
      goto LABEL_10;
    }
    v18 = v6;
LABEL_9:
    *(_WORD *)(a1 + 48) = *(_WORD *)(v12 + 24);
LABEL_10:
    *(_QWORD *)(a1 + 40) = v12;
    goto LABEL_11;
  }
  *(_BYTE *)(a1 + 50) = v39;
  *(_WORD *)(a1 + 48) = v40;
  v58 = InetFindAndReferenceAf(&TcpInetTransport);
  *(_QWORD *)(a1 + 40) = v58;
  v19 = v58;
  v59 = 20LL;
  if ( v7->sin6_family != 23 )
    v59 = 16LL;
  v6 = 0LL;
  v18 = *(_DWORD *)((char *)&v7->sin6_family + v59) == 0;
LABEL_11:
  if ( !v19 )
  {
LABEL_94:
    v57 = -1073741808;
    goto LABEL_95;
  }
  if ( !v13 && *(_WORD *)(a1 + 48) != (_WORD)v6 )
  {
    if ( v19 != v12 )
    {
      InetDereferenceAf(v19);
      v6 = 0LL;
    }
    goto LABEL_94;
  }
  if ( v18 )
  {
    *(_QWORD *)(a1 + 32) = v6;
  }
  else
  {
    v47 = *(_QWORD *)(a1 + 40);
    if ( v47 == v12 )
    {
      if ( v7->sin6_family == 23 )
        v48 = v7->sin6_scope_id;
      else
        v48 = v6;
      v49 = (int)v13;
      v50 = 8;
      if ( v7->sin6_family != 23 )
        v50 = 4;
      LODWORD(v51) = (_DWORD)v7 + v50;
      v52 = 0;
    }
    else
    {
      v61 = v7->sin6_family == 23;
      v52 = *v13;
      if ( v7->sin6_family != 23 )
        v17 = 16LL;
      v113 = *(_DWORD *)((char *)&v7->sin6_family + v17);
      if ( v61 )
        v48 = v7->sin6_scope_id;
      else
        v48 = v6;
      v51 = &v113;
      v49 = 0;
    }
    v53 = InetFindAndReferenceLocalAddressAf(v47, v49, v52, (_DWORD)v51, v48);
    v6 = 0LL;
    *(_QWORD *)(a1 + 32) = v53;
    if ( !v53 )
    {
      v62 = *(_QWORD *)(a1 + 40);
      v60 = -1073741305;
      if ( !v62 )
        goto LABEL_106;
      if ( v62 != v12 )
      {
        InetDereferenceAf(v62);
        v6 = 0LL;
      }
LABEL_105:
      *(_QWORD *)(a1 + 40) = v6;
LABEL_106:
      v9 = v60;
      if ( (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
      {
        v63 = KfRaiseIrql(2u);
        v112 = v63;
        if ( dword_1C01FFDA4 == 1 )
        {
          v64 = 0;
          v120 = 0LL;
          if ( (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
          {
            v65 = 23;
            if ( (*(_DWORD *)(v8 + 12) & 8) == 0 )
              v65 = *(_WORD *)(*(_QWORD *)(v8 + 24) + 24LL);
            v66 = *(_WORD *)(v8 + 106);
            v61 = (*(_DWORD *)(v8 + 12) & 8) == 0;
            v67 = *(_QWORD *)(v8 + 88);
            v68 = *(_QWORD *)(v8 + 24);
            v120 = 0LL;
            LOBYTE(v64) = !v61;
            v119 = v8;
            InetFormatLocalSockAddrAtDispatchLevel(v68, v64, v67, v66);
            v69 = SOCKADDR_SIZE(v65);
            McTemplateK0qbr0q_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_BIND_ENDPOINT_RESOLUTION_FAILURE,
              (unsigned int)&v119,
              v69,
              v70,
              v60);
            v63 = v112;
          }
        }
        KeLowerIrql(v63);
      }
      goto LABEL_18;
    }
  }
  v20 = *(_QWORD *)(a1 + 32);
  v9 = v6;
  if ( v20 && (unsigned int)(*(_DWORD *)(v20 + 24) - 3) <= 1 )
  {
    v9 = -1073741305;
  }
  else if ( a3 != (_BYTE)v6 )
  {
    *(_DWORD *)(v8 + 12) |= 0x10u;
  }
LABEL_18:
  v21 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v8);
  v22 = v21;
  if ( v9 < 0 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)v8, v21);
    goto LABEL_46;
  }
  v23 = *(_DWORD *)(v8 + 12);
  if ( (v23 & 1) != 0 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)v8, v21);
    v9 = -1073741256;
LABEL_47:
    TcpBindEndpointInspectComplete(a1, (unsigned int)v9);
    return;
  }
  if ( (*(_BYTE *)(v8 + 197) & 0x10) != 0 && v7->sin6_port )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)v8, v21);
    v9 = -1073741811;
    goto LABEL_47;
  }
  v24 = *(_WORD *)(a1 + 48);
  v25 = *(_DWORD *)(v8 + 12);
  v26 = *(_QWORD *)(v8 + 24);
  *(_WORD *)(v8 + 104) = v24;
  if ( v24 != *(_WORD *)(v26 + 24) && v24 )
  {
    v71 = *(_QWORD *)(v8 + 72);
    if ( *(_DWORD *)(v71 + 24) != 6 || (*(_DWORD *)(v71 + 32) & 0x10) != 0 )
    {
      v25 = v23;
    }
    else
    {
      *(_WORD *)(v71 + 40) = v24;
      v25 = *(_DWORD *)(v8 + 12);
    }
  }
  v27 = (__int16 *)(v8 + 106);
  *(_QWORD *)(v8 + 96) = *(_QWORD *)(a1 + 40);
  *(_QWORD *)(v8 + 88) = *(_QWORD *)(a1 + 32);
  *(_DWORD *)(v8 + 12) = v25 ^ ((unsigned __int8)v25 ^ (unsigned __int8)(8 * *(_BYTE *)(a1 + 50))) & 8;
  *(_WORD *)(v8 + 106) = v7->sin6_port;
  KeReleaseSpinLock((PKSPIN_LOCK)v8, v22);
  v28 = a5;
  if ( !a5 )
    v28 = *(_QWORD *)(v8 + 240);
  if ( (*(_BYTE *)(v8 + 197) & 8) == 0 || *v27 )
  {
    v29 = *(_DWORD *)(v8 + 12) & 0xFFFFFFFB | (*v27 != 0 ? 4 : 0);
    *(_DWORD *)(v8 + 12) = v29;
    if ( (v29 & 4) != 0 )
    {
      CompartmentContext = InetGetCompartmentContext(TcpCompartmentSet, **(unsigned int **)(v8 + 80));
      v44 = __ROR2__(*v27, 8);
      v45 = *(_DWORD *)(*(_QWORD *)CompartmentContext + 148LL);
      v46 = __ROR2__(v45, 8);
      if ( v46 )
      {
        if ( v44 >= v46 && v44 <= (unsigned __int16)(v46 + HIWORD(v45) - 1) )
        {
          v9 = -1073741790;
LABEL_136:
          InetTraceFailData(&TcpInetTransport, 1553LL, (unsigned int)v9);
          if ( (Microsoft_Windows_TCPIPEnableBits & 8) == 0 )
            goto LABEL_46;
          v82 = KfRaiseIrql(2u);
          if ( dword_1C01FFDA4 == 1 )
          {
            v122 = 0LL;
            if ( (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
            {
              v83 = *(_QWORD *)(v8 + 24);
              v84 = *(_DWORD *)(v8 + 12) & 8;
              if ( !v84 )
                v11 = *(_WORD *)(v83 + 24);
              v85 = *v27;
              v86 = *(_QWORD *)(v8 + 88);
              LOBYTE(v84) = v84 != 0;
              v122 = 0LL;
              v121 = v8;
              InetFormatLocalSockAddrAtDispatchLevel(v83, v84, v86, v85);
              v87 = SOCKADDR_SIZE(v11);
              McTemplateK0qbr0q_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_BIND_ENDPOINT_PORT_FAILURE,
                (unsigned int)&v121,
                v87,
                v88,
                v9);
            }
          }
          v89 = v82;
          goto LABEL_165;
        }
      }
    }
    v30 = **(_DWORD **)(v8 + 80);
    if ( v28 )
    {
      v92 = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, v30);
      v33 = InetAcquirePortFromReservation(
              *v92,
              *(_QWORD *)(v8 + 40),
              v8 + 106,
              *(_WORD *)(v8 + 104),
              *(_QWORD *)(v8 + 88),
              v8 + 112,
              1);
    }
    else
    {
      v31 = TcpCompartmentSet;
      if ( v30 == 1 )
      {
        v32 = *((_QWORD *)TcpCompartmentSet + 41);
      }
      else
      {
        RtlAcquireScalableReadLock((PKSPIN_LOCK)TcpCompartmentSet);
        CompartmentUnderLock = InetGetCompartmentUnderLock(v31, v30, 0LL);
        LOBYTE(v91) = 0;
        v32 = CompartmentUnderLock;
        RtlReleaseScalableReadLock(v31, 0LL, v91);
      }
      v33 = InetAcquirePort(
              **(PERESOURCE **)(v32 + 32),
              *(_QWORD *)(v8 + 40),
              v8 + 106,
              *(_WORD *)(v8 + 104),
              *(_QWORD *)(v8 + 88),
              v8 + 112,
              1,
              *(_BYTE *)(v8 + 195) >> 7);
    }
    v9 = v33;
    if ( v33 < 0 )
      goto LABEL_136;
    if ( dword_1C01FFDA4 == 1 && byte_1C0207DE5 < 0 )
    {
      v109 = __ROR2__(*v27, 8);
      v128[1] = 0LL;
      v128[0] = v8;
      McTemplateK0phqp_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_ACQUIRE_PORT,
        (unsigned int)v128,
        v8,
        v109,
        0,
        0);
    }
    v34 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v8);
    *(_DWORD *)(v8 + 12) |= 1u;
    KeReleaseSpinLock((PKSPIN_LOCK)v8, v34);
    if ( (*(_BYTE *)(v8 + 197) & 0x10) != 0 && (*(_DWORD *)(v8 + 12) & 4) == 0 )
    {
      v93 = *(_QWORD *)(v8 + 88);
      if ( v93 )
        v94 = *(_QWORD *)(v93 + 8);
      else
        LODWORD(v94) = 0;
      v9 = InetWakeAcquirePort(
             (unsigned __int16)*v27,
             *(_QWORD *)(v8 + 24),
             *(_QWORD *)(v8 + 96),
             v94,
             (__int64)TcpWakePortPool);
      if ( v9 < 0 )
      {
        v95 = KfRaiseIrql(2u);
        if ( dword_1C01FFDA4 == 1 )
        {
          v124 = 0LL;
          if ( (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
          {
            v96 = 23;
            v97 = *(_QWORD *)(v8 + 24);
            v98 = *(_DWORD *)(v8 + 12) & 8;
            if ( !v98 )
              v96 = *(_WORD *)(v97 + 24);
            v99 = *v27;
            v100 = *(_QWORD *)(v8 + 88);
            v124 = 0LL;
            LOBYTE(v98) = v98 != 0;
            v123 = v8;
            InetFormatLocalSockAddrAtDispatchLevel(v97, v98, v100, v99);
            v101 = SOCKADDR_SIZE(v96);
            McTemplateK0qbr0q_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_BIND_ENDPOINT_WAKE_FAILURE,
              (unsigned int)&v123,
              v101,
              v102,
              v9);
          }
        }
        KeLowerIrql(v95);
        v9 = -1073741670;
      }
    }
    _InterlockedAdd(&TcpBoundEndpointCount, 1u);
    if ( v9 < 0 || (v9 = 0, (v35 = *(_QWORD *)(v8 + 72)) == 0) )
    {
LABEL_46:
      if ( v9 == 259 )
        return;
      goto LABEL_47;
    }
    v36 = *(_WORD *)(v8 + 104);
    v37 = (unsigned __int16)*v27;
    v114 = *(_QWORD *)(v8 + 88);
    QimInspectBindEndpoint(v35, v36, v37);
    v9 = 0;
    if ( v36 )
    {
      v38 = WfpAlepAuthorizePortByFamily(
              (PKSPIN_LOCK)v35,
              v114,
              v36,
              0,
              (__int64)TcpBindEndpointInspectComplete,
              a1,
              v8);
      if ( !v38 )
      {
        if ( v36 == 23 )
          _InterlockedOr((volatile signed __int32 *)(v35 + 32), 8u);
        goto LABEL_41;
      }
    }
    else
    {
      v38 = WfpAlepAuthorizePortByFamily((PKSPIN_LOCK)v35, v114, 23, 0, (__int64)TcpBindEndpointInspectComplete, a1, v8);
      if ( !v38 )
      {
        v38 = WfpAlepAuthorizePortByFamily(
                (PKSPIN_LOCK)v35,
                v114,
                23,
                0,
                (__int64)TcpBindEndpointInspectComplete,
                a1,
                v8);
        if ( !v38 )
        {
LABEL_41:
          if ( *(_DWORD *)(v35 + 24) == 17 )
          {
            _InterlockedOr((volatile signed __int32 *)(v35 + 36), 0x40u);
            if ( !*(_QWORD *)(v35 + 544) )
              WfpAleInsertEndpoint(v35);
          }
LABEL_42:
          if ( dword_1C01FFDA4 == 1 )
          {
            v125 = 0LL;
            if ( (byte_1C0207DEB & 0x10) != 0 )
            {
              LODWORD(v110) = v9;
              v125 = (unsigned __int64)v8;
              McTemplateK0ppqqq_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&INET_INSPECT,
                (unsigned int)&v125,
                v8,
                v35,
                9,
                v9 >= 0,
                v110);
            }
          }
          if ( v9 < 0 )
          {
            v103 = KfRaiseIrql(2u);
            v104 = *(_DWORD *)(v8 + 12) >> 3;
            LOBYTE(v104) = (*(_DWORD *)(v8 + 12) & 8) != 0;
            v105 = InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(v8 + 24), v104, *(_QWORD *)(v8 + 88), *v27);
            if ( (*(_DWORD *)(v8 + 12) & 8) == 0 )
              v11 = *(_WORD *)(*(_QWORD *)(v8 + 24) + 24LL);
            v106 = SOCKADDR_SIZE(v11);
            v107 = *(_QWORD *)(v8 + 32);
            v108 = v106;
            LOBYTE(v107) = v106;
            TcpRecentFailureTrace(v107, v105, 0LL, 0LL, *(_QWORD *)(v8 + 32), v9, 0, 1);
            if ( dword_1C01FFDA4 == 1 )
            {
              v126 = 0LL;
              if ( (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
              {
                v126 = (unsigned __int64)v8;
                McTemplateK0qbr0q_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCP_BIND_ENDPOINT_INSPECTION_FAILURE,
                  (unsigned int)&v126,
                  v108,
                  v105,
                  v9);
              }
            }
            v89 = v103;
LABEL_165:
            KeLowerIrql(v89);
            goto LABEL_46;
          }
          goto LABEL_46;
        }
      }
    }
    v9 = WfpReportSysErrorAsNtStatus(0LL, "WfpAlepAuthorizePortByFamily", v38);
    goto LABEL_42;
  }
  v72 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v8);
  *(_DWORD *)(v8 + 12) |= 3u;
  KeReleaseSpinLock((PKSPIN_LOCK)v8, v72);
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(v8 + 24);
  *(_QWORD *)(a1 + 32) = 0LL;
  if ( (byte_1C0207DE8 & 0x40) != 0 && dword_1C01FFDA4 == 1 )
  {
    v74 = *(_QWORD *)(v8 + 24);
    if ( (*(_DWORD *)(v8 + 12) & 8) == 0 )
      v11 = *(_WORD *)(v74 + 24);
    v75 = *v27;
    v76 = *(_QWORD *)(v8 + 88);
    LOBYTE(v73) = (*(_DWORD *)(v8 + 12) & 8) != 0;
    v127[1] = 0LL;
    v127[0] = v8;
    InetFormatLocalSockAddrAtDispatchLevel(v74, v73, v76, v75);
    v77 = SOCKADDR_SIZE(v11);
    McTemplateK0qbr0q_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_DEFER_PORT_SELECTION,
      (unsigned int)v127,
      v77,
      v78,
      0);
  }
  KeReleaseSemaphore((PRKSEMAPHORE)(v8 + 248), 0, 1, 0);
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(a1 + 16))(*(_QWORD *)(a1 + 24), 0LL, 0LL);
  if ( *(_QWORD *)(a1 + 32) )
  {
    v79 = *(_QWORD *)(a1 + 40);
    v117 = *(_QWORD *)(a1 + 32);
    v116 = 0LL;
    v115 = *(_QWORD *)(v79 + 40);
    v80 = *(_QWORD *)(v79 + 48);
    v118 = 0LL;
    (*(void (__fastcall **)(__int64 *))(v80 + 152))(&v115);
  }
  v81 = *(_QWORD *)(a1 + 40);
  if ( v81 && v81 != *(_QWORD *)(v8 + 24) )
    InetDereferenceAf(v81);
  TcpDereferenceEndpoint(*(_QWORD *)(a1 + 8));
  FsbFree(a1);
}
