/*
 * XREFs of TcpBindEndpointRequestInspectComplete @ 0x1C0056900
 * Callers:
 *     TcpIoControlEndpoint @ 0x1C0056420 (TcpIoControlEndpoint.c)
 *     TcpBindEndpointWorkQueueRoutine @ 0x1C01100F0 (TcpBindEndpointWorkQueueRoutine.c)
 * Callees:
 *     IN6ADDR_SETV4MAPPED @ 0x1C0001E58 (IN6ADDR_SETV4MAPPED.c)
 *     IN6ADDR_ISUNSPECIFIED @ 0x1C00221E4 (IN6ADDR_ISUNSPECIFIED.c)
 *     InetFindAndReferenceAf @ 0x1C0025004 (InetFindAndReferenceAf.c)
 *     InetFindAndReferenceLocalAddressAf @ 0x1C0025300 (InetFindAndReferenceLocalAddressAf.c)
 *     _InetDereferenceAf @ 0x1C0025BF0 (_InetDereferenceAf.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0046748 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     TcpDereferenceEndpoint @ 0x1C00485B0 (TcpDereferenceEndpoint.c)
 *     WfpAleInsertEndpoint @ 0x1C004BED0 (WfpAleInsertEndpoint.c)
 *     WfpAlepAuthorizePortByFamily @ 0x1C005743C (WfpAlepAuthorizePortByFamily.c)
 *     QimInspectBindEndpoint @ 0x1C00581A4 (QimInspectBindEndpoint.c)
 *     TcpBindEndpointInspectComplete @ 0x1C0058290 (TcpBindEndpointInspectComplete.c)
 *     InetAcquirePort @ 0x1C00583F8 (InetAcquirePort.c)
 *     RtlAcquireScalableReadLock @ 0x1C005C9C4 (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x1C005D830 (RtlReleaseScalableReadLock.c)
 *     InetGetCompartmentContext @ 0x1C008126C (InetGetCompartmentContext.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C008519C (WfpReportSysErrorAsNtStatus.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C0086648 (IN6_IS_ADDR_V4MAPPED.c)
 *     SOCKADDR_SIZE @ 0x1C00877B0 (SOCKADDR_SIZE.c)
 *     TcpRecentFailureTrace @ 0x1C0087AC0 (TcpRecentFailureTrace.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C00EFD6C (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     InetAcquirePortFromReservation @ 0x1C00F0750 (InetAcquirePortFromReservation.c)
 *     McTemplateK0phqp_EtwWriteTransfer @ 0x1C00F23D0 (McTemplateK0phqp_EtwWriteTransfer.c)
 *     InetTraceFailData @ 0x1C00FF380 (InetTraceFailData.c)
 *     McTemplateK0qbr0q_EtwWriteTransfer @ 0x1C0100164 (McTemplateK0qbr0q_EtwWriteTransfer.c)
 *     InetGetCompartmentUnderLock @ 0x1C01B8874 (InetGetCompartmentUnderLock.c)
 *     InetWakeAcquirePort @ 0x1C01B8A68 (InetWakeAcquirePort.c)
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
  __int64 v15; // rdx
  ADDRESS_FAMILY sin6_family; // cx
  __int64 v17; // rdi
  __int64 v18; // rcx
  __int64 v19; // rax
  KIRQL v20; // al
  KIRQL v21; // r9
  int v22; // ecx
  __int16 v23; // dx
  int v24; // r8d
  __int64 v25; // rax
  __int16 *v26; // r12
  __int64 v27; // rdi
  unsigned int v28; // ecx
  unsigned int v29; // r14d
  PVOID v30; // rdi
  __int64 v31; // r14
  int v32; // eax
  KIRQL v33; // al
  __int64 v34; // r14
  unsigned __int16 v35; // r13
  __int64 v36; // r8
  unsigned int v37; // eax
  char v38; // r8
  unsigned __int16 v39; // r9
  BOOLEAN v40; // al
  char v41; // r8
  __int64 CompartmentContext; // rax
  unsigned __int16 v43; // dx
  int v44; // eax
  unsigned __int16 v45; // cx
  __int64 v46; // r10
  int v47; // eax
  __int64 v48; // rdx
  __int64 v49; // r9
  int *v50; // r9
  int v51; // r8d
  __int64 v52; // rax
  __int64 v53; // rdx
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
  __int64 v79; // rdx
  __int64 v80; // rcx
  __int64 v81; // rax
  __int64 v82; // rcx
  KIRQL v83; // r14
  __int64 v84; // rcx
  int v85; // edx
  __int16 v86; // r9
  __int64 v87; // r8
  UCHAR v88; // al
  __int64 v89; // rdx
  KIRQL v90; // cl
  __int64 CompartmentUnderLock; // rax
  __int64 v92; // r8
  PERESOURCE *v93; // rax
  __int64 v94; // rax
  __int64 v95; // r9
  KIRQL v96; // r13
  ADDRESS_FAMILY v97; // r14
  __int64 v98; // rcx
  int v99; // edx
  __int16 v100; // r9
  __int64 v101; // r8
  UCHAR v102; // al
  __int64 v103; // rdx
  KIRQL v104; // r13
  int v105; // edx
  __int64 v106; // r12
  UCHAR v107; // al
  __int64 v108; // rcx
  int v109; // r14d
  char v110; // [rsp+20h] [rbp-E0h]
  __int64 v111; // [rsp+38h] [rbp-C8h]
  KIRQL v113; // [rsp+60h] [rbp-A0h]
  int v114; // [rsp+68h] [rbp-98h] BYREF
  __int64 v115; // [rsp+70h] [rbp-90h]
  __int64 v116; // [rsp+78h] [rbp-88h] BYREF
  __int128 v117; // [rsp+80h] [rbp-80h]
  __int64 v118; // [rsp+90h] [rbp-70h]
  __int128 v119; // [rsp+98h] [rbp-68h]
  __int64 v120; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v121; // [rsp+B0h] [rbp-50h]
  __int64 v122; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v123; // [rsp+C0h] [rbp-40h]
  __int64 v124; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v125; // [rsp+D0h] [rbp-30h]
  __int128 v126; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v127; // [rsp+E8h] [rbp-18h] BYREF
  _QWORD v128[2]; // [rsp+F8h] [rbp-8h] BYREF
  _QWORD v129[2]; // [rsp+108h] [rbp+8h] BYREF
  __int128 v130; // [rsp+118h] [rbp+18h] BYREF
  __int64 v131; // [rsp+128h] [rbp+28h]
  int v132; // [rsp+130h] [rbp+30h]

  v6 = 0LL;
  v131 = 0LL;
  v7 = a4;
  v8 = *(_QWORD *)(a1 + 8);
  v9 = a2;
  v132 = 0;
  v130 = 0LL;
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
    IN6ADDR_SETV4MAPPED((__int64)&v130, (const IN_ADDR *)((char *)v7 + v56), sin6_scope_id, v7->sin6_port);
    v6 = 0LL;
    v7 = (const SOCKADDR_IN6 *)&v130;
  }
  v12 = *(_QWORD *)(v8 + 24);
  v13 = *(int **)(v8 + 80);
  v14 = *(_BYTE *)(v8 + 194) & 1;
  *(_QWORD *)(a1 + 32) = 0LL;
  v15 = *(unsigned __int16 *)(v12 + 24);
  sin6_family = v7->sin6_family;
  if ( (_WORD)v15 != v7->sin6_family && (sin6_family || v14) )
  {
    v57 = -1073741305;
LABEL_95:
    v60 = v57;
    goto LABEL_105;
  }
  v17 = 20LL;
  if ( (_WORD)v15 != 23 || v14 )
  {
    if ( sin6_family == 23 )
      LOBYTE(v15) = IN6ADDR_ISUNSPECIFIED(v7);
    else
      LOBYTE(v15) = v7->sin6_flowinfo == 0;
    *(_BYTE *)(a1 + 50) = v6;
    v18 = v12;
    goto LABEL_9;
  }
  if ( !IN6_IS_ADDR_V4MAPPED(&v7->sin6_addr) )
  {
    v40 = IN6ADDR_ISUNSPECIFIED(v7);
    *(_BYTE *)(a1 + 50) = v6;
    v18 = v12;
    if ( v40 )
    {
      LOBYTE(v15) = v41;
      *(_WORD *)(a1 + 48) = v6;
      goto LABEL_10;
    }
    LOBYTE(v15) = v6;
LABEL_9:
    *(_WORD *)(a1 + 48) = *(_WORD *)(v12 + 24);
LABEL_10:
    *(_QWORD *)(a1 + 40) = v12;
    goto LABEL_11;
  }
  *(_BYTE *)(a1 + 50) = v38;
  *(_WORD *)(a1 + 48) = v39;
  v58 = InetFindAndReferenceAf((__int64)&TcpInetTransport, v39);
  *(_QWORD *)(a1 + 40) = v58;
  v18 = v58;
  v15 = 16LL;
  v59 = 20LL;
  if ( v7->sin6_family != 23 )
    v59 = 16LL;
  v6 = 0LL;
  LOBYTE(v15) = *(_DWORD *)((char *)&v7->sin6_family + v59) == 0;
LABEL_11:
  if ( !v18 )
  {
LABEL_94:
    v57 = -1073741808;
    goto LABEL_95;
  }
  if ( !v13 && *(_WORD *)(a1 + 48) != (_WORD)v6 )
  {
    if ( v18 != v12 )
    {
      InetDereferenceAf(v18, v15);
      v6 = 0LL;
    }
    goto LABEL_94;
  }
  if ( (_BYTE)v15 )
  {
    *(_QWORD *)(a1 + 32) = v6;
  }
  else
  {
    v46 = *(_QWORD *)(a1 + 40);
    if ( v46 == v12 )
    {
      if ( v7->sin6_family == 23 )
        v47 = v7->sin6_scope_id;
      else
        v47 = v6;
      v48 = (__int64)v13;
      v49 = 8LL;
      if ( v7->sin6_family != 23 )
        v49 = 4LL;
      v50 = (int *)((char *)v7 + v49);
      v51 = 0;
    }
    else
    {
      v61 = v7->sin6_family == 23;
      v51 = *v13;
      if ( v7->sin6_family != 23 )
        v17 = 16LL;
      v114 = *(_DWORD *)((char *)&v7->sin6_family + v17);
      if ( v61 )
        v47 = v7->sin6_scope_id;
      else
        v47 = v6;
      v50 = &v114;
      v48 = 0LL;
    }
    v52 = InetFindAndReferenceLocalAddressAf(v46, v48, v51, (__int64)v50, v47);
    v6 = 0LL;
    *(_QWORD *)(a1 + 32) = v52;
    if ( !v52 )
    {
      v62 = *(_QWORD *)(a1 + 40);
      v60 = -1073741305;
      if ( !v62 )
        goto LABEL_106;
      if ( v62 != v12 )
      {
        InetDereferenceAf(v62, v53);
        v6 = 0LL;
      }
LABEL_105:
      *(_QWORD *)(a1 + 40) = v6;
LABEL_106:
      v9 = v60;
      if ( (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
      {
        v63 = KfRaiseIrql(2u);
        v113 = v63;
        if ( dword_1C01FED64 == 1 )
        {
          v64 = 0;
          v121 = 0LL;
          if ( (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
          {
            v65 = 23;
            if ( (*(_DWORD *)(v8 + 12) & 8) == 0 )
              v65 = *(_WORD *)(*(_QWORD *)(v8 + 24) + 24LL);
            v66 = *(_WORD *)(v8 + 106);
            v61 = (*(_DWORD *)(v8 + 12) & 8) == 0;
            v67 = *(_QWORD *)(v8 + 88);
            v68 = *(_QWORD *)(v8 + 24);
            v121 = 0LL;
            LOBYTE(v64) = !v61;
            v120 = v8;
            InetFormatLocalSockAddrAtDispatchLevel(v68, v64, v67, v66);
            v69 = SOCKADDR_SIZE(v65);
            McTemplateK0qbr0q_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_BIND_ENDPOINT_RESOLUTION_FAILURE,
              (unsigned int)&v120,
              v69,
              v70,
              v60);
            v63 = v113;
          }
        }
        KeLowerIrql(v63);
      }
      goto LABEL_18;
    }
  }
  v19 = *(_QWORD *)(a1 + 32);
  v9 = v6;
  if ( v19 && (unsigned int)(*(_DWORD *)(v19 + 24) - 3) <= 1 )
  {
    v9 = -1073741305;
  }
  else if ( a3 != (_BYTE)v6 )
  {
    *(_DWORD *)(v8 + 12) |= 0x10u;
  }
LABEL_18:
  v20 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v8);
  v21 = v20;
  if ( v9 < 0 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)v8, v20);
    goto LABEL_46;
  }
  v22 = *(_DWORD *)(v8 + 12);
  if ( (v22 & 1) != 0 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)v8, v20);
    v9 = -1073741256;
LABEL_47:
    TcpBindEndpointInspectComplete(a1, (unsigned int)v9);
    return;
  }
  if ( (*(_BYTE *)(v8 + 197) & 0x10) != 0 && v7->sin6_port )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)v8, v20);
    v9 = -1073741811;
    goto LABEL_47;
  }
  v23 = *(_WORD *)(a1 + 48);
  v24 = *(_DWORD *)(v8 + 12);
  v25 = *(_QWORD *)(v8 + 24);
  *(_WORD *)(v8 + 104) = v23;
  if ( v23 != *(_WORD *)(v25 + 24) && v23 )
  {
    v71 = *(_QWORD *)(v8 + 72);
    if ( *(_DWORD *)(v71 + 24) != 6 || (*(_DWORD *)(v71 + 32) & 0x10) != 0 )
    {
      v24 = v22;
    }
    else
    {
      *(_WORD *)(v71 + 40) = v23;
      v24 = *(_DWORD *)(v8 + 12);
    }
  }
  v26 = (__int16 *)(v8 + 106);
  *(_QWORD *)(v8 + 96) = *(_QWORD *)(a1 + 40);
  *(_QWORD *)(v8 + 88) = *(_QWORD *)(a1 + 32);
  *(_DWORD *)(v8 + 12) = v24 ^ ((unsigned __int8)v24 ^ (unsigned __int8)(8 * *(_BYTE *)(a1 + 50))) & 8;
  *(_WORD *)(v8 + 106) = v7->sin6_port;
  KeReleaseSpinLock((PKSPIN_LOCK)v8, v21);
  v27 = a5;
  if ( !a5 )
    v27 = *(_QWORD *)(v8 + 240);
  if ( (*(_BYTE *)(v8 + 197) & 8) == 0 || *v26 )
  {
    v28 = *(_DWORD *)(v8 + 12) & 0xFFFFFFFB | (*v26 != 0 ? 4 : 0);
    *(_DWORD *)(v8 + 12) = v28;
    if ( (v28 & 4) != 0 )
    {
      CompartmentContext = InetGetCompartmentContext(TcpCompartmentSet, **(unsigned int **)(v8 + 80));
      v43 = __ROR2__(*v26, 8);
      v44 = *(_DWORD *)(*(_QWORD *)CompartmentContext + 148LL);
      v45 = __ROR2__(v44, 8);
      if ( v45 )
      {
        if ( v43 >= v45 && v43 <= (unsigned __int16)(v45 + HIWORD(v44) - 1) )
        {
          v9 = -1073741790;
LABEL_136:
          InetTraceFailData(&TcpInetTransport, 1553LL, (unsigned int)v9);
          if ( (Microsoft_Windows_TCPIPEnableBits & 8) == 0 )
            goto LABEL_46;
          v83 = KfRaiseIrql(2u);
          if ( dword_1C01FED64 == 1 )
          {
            v123 = 0LL;
            if ( (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
            {
              v84 = *(_QWORD *)(v8 + 24);
              v85 = *(_DWORD *)(v8 + 12) & 8;
              if ( !v85 )
                v11 = *(_WORD *)(v84 + 24);
              v86 = *v26;
              v87 = *(_QWORD *)(v8 + 88);
              LOBYTE(v85) = v85 != 0;
              v123 = 0LL;
              v122 = v8;
              InetFormatLocalSockAddrAtDispatchLevel(v84, v85, v87, v86);
              v88 = SOCKADDR_SIZE(v11);
              McTemplateK0qbr0q_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_BIND_ENDPOINT_PORT_FAILURE,
                (unsigned int)&v122,
                v88,
                v89,
                v9);
            }
          }
          v90 = v83;
          goto LABEL_165;
        }
      }
    }
    v29 = **(_DWORD **)(v8 + 80);
    if ( v27 )
    {
      v93 = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, v29);
      v32 = InetAcquirePortFromReservation(
              *v93,
              *(_QWORD *)(v8 + 40),
              v8 + 106,
              *(_WORD *)(v8 + 104),
              *(_QWORD *)(v8 + 88),
              v8 + 112,
              1);
    }
    else
    {
      v30 = TcpCompartmentSet;
      if ( v29 == 1 )
      {
        v31 = *((_QWORD *)TcpCompartmentSet + 41);
      }
      else
      {
        RtlAcquireScalableReadLock((PKSPIN_LOCK)TcpCompartmentSet);
        CompartmentUnderLock = InetGetCompartmentUnderLock(v30, v29, 0LL);
        LOBYTE(v92) = 0;
        v31 = CompartmentUnderLock;
        RtlReleaseScalableReadLock(v30, 0LL, v92);
      }
      v32 = InetAcquirePort(
              **(PERESOURCE **)(v31 + 32),
              *(_QWORD *)(v8 + 40),
              v8 + 106,
              *(_WORD *)(v8 + 104),
              *(_QWORD *)(v8 + 88),
              v8 + 112,
              1,
              *(_BYTE *)(v8 + 195) >> 7);
    }
    v9 = v32;
    if ( v32 < 0 )
      goto LABEL_136;
    if ( dword_1C01FED64 == 1 && byte_1C0206DA5 < 0 )
    {
      v110 = __ROR2__(*v26, 8);
      v129[1] = 0LL;
      v129[0] = v8;
      McTemplateK0phqp_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_ACQUIRE_PORT,
        (unsigned int)v129,
        v8,
        v110,
        0,
        0);
    }
    v33 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v8);
    *(_DWORD *)(v8 + 12) |= 1u;
    KeReleaseSpinLock((PKSPIN_LOCK)v8, v33);
    if ( (*(_BYTE *)(v8 + 197) & 0x10) != 0 && (*(_DWORD *)(v8 + 12) & 4) == 0 )
    {
      v94 = *(_QWORD *)(v8 + 88);
      if ( v94 )
        v95 = *(_QWORD *)(v94 + 8);
      else
        LODWORD(v95) = 0;
      v9 = InetWakeAcquirePort(
             (unsigned __int16)*v26,
             *(_QWORD *)(v8 + 24),
             *(_QWORD *)(v8 + 96),
             v95,
             (__int64)TcpWakePortPool);
      if ( v9 < 0 )
      {
        v96 = KfRaiseIrql(2u);
        if ( dword_1C01FED64 == 1 )
        {
          v125 = 0LL;
          if ( (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
          {
            v97 = 23;
            v98 = *(_QWORD *)(v8 + 24);
            v99 = *(_DWORD *)(v8 + 12) & 8;
            if ( !v99 )
              v97 = *(_WORD *)(v98 + 24);
            v100 = *v26;
            v101 = *(_QWORD *)(v8 + 88);
            v125 = 0LL;
            LOBYTE(v99) = v99 != 0;
            v124 = v8;
            InetFormatLocalSockAddrAtDispatchLevel(v98, v99, v101, v100);
            v102 = SOCKADDR_SIZE(v97);
            McTemplateK0qbr0q_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_BIND_ENDPOINT_WAKE_FAILURE,
              (unsigned int)&v124,
              v102,
              v103,
              v9);
          }
        }
        KeLowerIrql(v96);
        v9 = -1073741670;
      }
    }
    _InterlockedAdd(&TcpBoundEndpointCount, 1u);
    if ( v9 < 0 || (v9 = 0, (v34 = *(_QWORD *)(v8 + 72)) == 0) )
    {
LABEL_46:
      if ( v9 == 259 )
        return;
      goto LABEL_47;
    }
    v35 = *(_WORD *)(v8 + 104);
    v36 = (unsigned __int16)*v26;
    v115 = *(_QWORD *)(v8 + 88);
    QimInspectBindEndpoint(v34, v35, v36);
    v9 = 0;
    if ( v35 )
    {
      v37 = WfpAlepAuthorizePortByFamily(
              (PKSPIN_LOCK)v34,
              v115,
              v35,
              0,
              (__int64)TcpBindEndpointInspectComplete,
              a1,
              v8);
      if ( !v37 )
      {
        if ( v35 == 23 )
          _InterlockedOr((volatile signed __int32 *)(v34 + 32), 8u);
        goto LABEL_41;
      }
    }
    else
    {
      v37 = WfpAlepAuthorizePortByFamily((PKSPIN_LOCK)v34, v115, 23, 0, (__int64)TcpBindEndpointInspectComplete, a1, v8);
      if ( !v37 )
      {
        v37 = WfpAlepAuthorizePortByFamily(
                (PKSPIN_LOCK)v34,
                v115,
                23,
                0,
                (__int64)TcpBindEndpointInspectComplete,
                a1,
                v8);
        if ( !v37 )
        {
LABEL_41:
          if ( *(_DWORD *)(v34 + 24) == 17 )
          {
            _InterlockedOr((volatile signed __int32 *)(v34 + 36), 0x40u);
            if ( !*(_QWORD *)(v34 + 544) )
              WfpAleInsertEndpoint(v34);
          }
LABEL_42:
          if ( dword_1C01FED64 == 1 )
          {
            v126 = 0LL;
            if ( (byte_1C0206DAB & 0x10) != 0 )
            {
              LODWORD(v111) = v9;
              v126 = (unsigned __int64)v8;
              McTemplateK0ppqqq_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&INET_INSPECT,
                (unsigned int)&v126,
                v8,
                v34,
                9,
                v9 >= 0,
                v111);
            }
          }
          if ( v9 < 0 )
          {
            v104 = KfRaiseIrql(2u);
            v105 = *(_DWORD *)(v8 + 12) >> 3;
            LOBYTE(v105) = (*(_DWORD *)(v8 + 12) & 8) != 0;
            v106 = InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(v8 + 24), v105, *(_QWORD *)(v8 + 88), *v26);
            if ( (*(_DWORD *)(v8 + 12) & 8) == 0 )
              v11 = *(_WORD *)(*(_QWORD *)(v8 + 24) + 24LL);
            v107 = SOCKADDR_SIZE(v11);
            v108 = *(_QWORD *)(v8 + 32);
            v109 = v107;
            LOBYTE(v108) = v107;
            TcpRecentFailureTrace(v108, v106, 0LL, 0LL, *(_QWORD *)(v8 + 32), v9, 0, 1);
            if ( dword_1C01FED64 == 1 )
            {
              v127 = 0LL;
              if ( (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
              {
                v127 = (unsigned __int64)v8;
                McTemplateK0qbr0q_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCP_BIND_ENDPOINT_INSPECTION_FAILURE,
                  (unsigned int)&v127,
                  v109,
                  v106,
                  v9);
              }
            }
            v90 = v104;
LABEL_165:
            KeLowerIrql(v90);
            goto LABEL_46;
          }
          goto LABEL_46;
        }
      }
    }
    v9 = WfpReportSysErrorAsNtStatus(0LL, "WfpAlepAuthorizePortByFamily", v37);
    goto LABEL_42;
  }
  v72 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v8);
  *(_DWORD *)(v8 + 12) |= 3u;
  KeReleaseSpinLock((PKSPIN_LOCK)v8, v72);
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(v8 + 24);
  *(_QWORD *)(a1 + 32) = 0LL;
  if ( (byte_1C0206DA8 & 0x40) != 0 && dword_1C01FED64 == 1 )
  {
    v74 = *(_QWORD *)(v8 + 24);
    if ( (*(_DWORD *)(v8 + 12) & 8) == 0 )
      v11 = *(_WORD *)(v74 + 24);
    v75 = *v26;
    v76 = *(_QWORD *)(v8 + 88);
    LOBYTE(v73) = (*(_DWORD *)(v8 + 12) & 8) != 0;
    v128[1] = 0LL;
    v128[0] = v8;
    InetFormatLocalSockAddrAtDispatchLevel(v74, v73, v76, v75);
    v77 = SOCKADDR_SIZE(v11);
    McTemplateK0qbr0q_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_DEFER_PORT_SELECTION,
      (unsigned int)v128,
      v77,
      v78,
      0);
  }
  KeReleaseSemaphore((PRKSEMAPHORE)(v8 + 248), 0, 1, 0);
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(a1 + 16))(*(_QWORD *)(a1 + 24), 0LL, 0LL);
  v79 = *(_QWORD *)(a1 + 32);
  if ( v79 )
  {
    v80 = *(_QWORD *)(a1 + 40);
    v118 = *(_QWORD *)(a1 + 32);
    v117 = 0LL;
    v116 = *(_QWORD *)(v80 + 40);
    v81 = *(_QWORD *)(v80 + 48);
    v119 = 0LL;
    (*(void (__fastcall **)(__int64 *))(v81 + 152))(&v116);
  }
  v82 = *(_QWORD *)(a1 + 40);
  if ( v82 && v82 != *(_QWORD *)(v8 + 24) )
    InetDereferenceAf(v82, v79);
  TcpDereferenceEndpoint(*(_QWORD *)(a1 + 8));
  FsbFree(a1);
}
