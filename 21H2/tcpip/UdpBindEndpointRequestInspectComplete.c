/*
 * XREFs of UdpBindEndpointRequestInspectComplete @ 0x1C002A250
 * Callers:
 *     UdpIoControlEndpoint @ 0x1C0029284 (UdpIoControlEndpoint.c)
 *     UdpBindEndpointWorkQueueRoutine @ 0x1C0093F90 (UdpBindEndpointWorkQueueRoutine.c)
 * Callees:
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0019798 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     WfpAleInsertEndpoint @ 0x1C001EFB0 (WfpAleInsertEndpoint.c)
 *     WfpAlepAuthorizePortByFamily @ 0x1C002A7BC (WfpAlepAuthorizePortByFamily.c)
 *     QimInspectBindEndpoint @ 0x1C002B524 (QimInspectBindEndpoint.c)
 *     InetAcquirePort @ 0x1C002B778 (InetAcquirePort.c)
 *     RtlAcquireScalableReadLock @ 0x1C0030964 (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x1C00317D0 (RtlReleaseScalableReadLock.c)
 *     InetFindAndReferenceAf @ 0x1C0035880 (InetFindAndReferenceAf.c)
 *     InetFindAndReferenceLocalAddressAf @ 0x1C0035B7C (InetFindAndReferenceLocalAddressAf.c)
 *     _InetDereferenceAf @ 0x1C0036740 (_InetDereferenceAf.c)
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C0076804 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     IN6ADDR_ISUNSPECIFIED @ 0x1C0076844 (IN6ADDR_ISUNSPECIFIED.c)
 *     InetGetCompartmentContext @ 0x1C008252C (InetGetCompartmentContext.c)
 *     UdpBindEndpointInspectComplete @ 0x1C0085D70 (UdpBindEndpointInspectComplete.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00867A0 (WfpReportSysErrorAsNtStatus.c)
 *     SOCKADDR_SIZE @ 0x1C0088D00 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C00F147C (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     InetAcquirePortFromReservation @ 0x1C00F1EC8 (InetAcquirePortFromReservation.c)
 *     InetTraceFailData @ 0x1C0100AA0 (InetTraceFailData.c)
 *     McTemplateK0qbr0qp_EtwWriteTransfer @ 0x1C011BA38 (McTemplateK0qbr0qp_EtwWriteTransfer.c)
 *     InetGetCompartmentUnderLock @ 0x1C01BA5F8 (InetGetCompartmentUnderLock.c)
 *     InetWakeAcquirePort @ 0x1C01BA7EC (InetWakeAcquirePort.c)
 */

void __fastcall UdpBindEndpointRequestInspectComplete(__int64 a1, int a2, char a3, __int64 a4, __int64 a5)
{
  __int64 v7; // r9
  __int64 v8; // rbx
  _OWORD *v9; // rcx
  __int64 v10; // r15
  int v11; // r11d
  int *v12; // r13
  int v13; // eax
  __int16 v14; // r8
  ADDRESS_FAMILY v15; // r12
  __int16 v16; // cx
  bool v17; // dl
  __int64 v18; // rdi
  char v19; // al
  __int64 v20; // rcx
  char v21; // dl
  __int64 v22; // rax
  int v23; // edi
  int v24; // ecx
  __int64 v25; // rdx
  __int64 v26; // rax
  __int16 *v27; // r15
  __int64 v28; // rdi
  unsigned int v29; // r14d
  PVOID v30; // rdi
  __int64 v31; // r14
  int v32; // eax
  int v33; // eax
  __int64 v34; // r14
  unsigned __int16 v35; // r13
  __int64 v36; // rcx
  unsigned __int16 v37; // r15
  unsigned int v38; // eax
  __int64 v39; // r10
  int v40; // eax
  int v41; // r9d
  int v42; // edx
  int *v43; // r9
  int v44; // r8d
  __int64 v45; // rax
  __int128 v46; // xmm0
  __int64 v47; // rax
  __int64 v48; // rax
  bool v49; // zf
  __int64 v50; // rcx
  ADDRESS_FAMILY v51; // cx
  UCHAR v52; // al
  __int64 CompartmentUnderLock; // rax
  __int64 v54; // r8
  PERESOURCE *CompartmentContext; // rax
  int v56; // edx
  KIRQL v57; // r14
  __int16 v58; // r9
  __int64 v59; // r8
  __int64 v60; // rcx
  UCHAR v61; // al
  __int64 v62; // rdx
  __int64 v63; // rax
  __int64 v64; // r9
  KIRQL v65; // r13
  ADDRESS_FAMILY v66; // r14
  __int64 v67; // rcx
  int v68; // edx
  __int16 v69; // r9
  __int64 v70; // r8
  UCHAR v71; // al
  __int64 v72; // rdx
  int v73; // edx
  __int16 v74; // r9
  __int64 v75; // r8
  __int64 v76; // rcx
  UCHAR v77; // al
  __int64 v78; // rdx
  __int64 v79; // [rsp+38h] [rbp-99h]
  int v81; // [rsp+68h] [rbp-69h] BYREF
  __int64 v82; // [rsp+70h] [rbp-61h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-59h] BYREF
  __int64 v84; // [rsp+90h] [rbp-41h] BYREF
  __int64 v85; // [rsp+98h] [rbp-39h]
  __int64 v86; // [rsp+A0h] [rbp-31h] BYREF
  __int64 v87; // [rsp+A8h] [rbp-29h]
  __int64 v88; // [rsp+B0h] [rbp-21h] BYREF
  __int64 v89; // [rsp+B8h] [rbp-19h]
  _QWORD v90[2]; // [rsp+C0h] [rbp-11h] BYREF
  _QWORD v91[2]; // [rsp+D0h] [rbp-1h] BYREF

  v7 = 0LL;
  v8 = *(_QWORD *)(a1 + 8);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( a2 >= 0 )
  {
    v9 = (_OWORD *)(a1 + 52);
    if ( a4 != a1 + 52 )
    {
      if ( a3 )
      {
        v46 = *(_OWORD *)a4;
        if ( *(_WORD *)a4 == 2 )
        {
          *v9 = v46;
        }
        else
        {
          *v9 = v46;
          *(_QWORD *)(a1 + 68) = *(_QWORD *)(a4 + 16);
          *(_DWORD *)(a1 + 76) = *(_DWORD *)(a4 + 24);
        }
        *(_BYTE *)(a1 + 80) = 1;
        *(_QWORD *)(a1 + 88) = a5;
      }
      else
      {
        a4 = a1 + 52;
      }
    }
    v10 = *(_QWORD *)(v8 + 32);
    v11 = 4;
    v12 = *(int **)(v8 + 72);
    v13 = *(_DWORD *)(v8 + 20) & 0x10;
    *(_QWORD *)(a1 + 32) = 0LL;
    v14 = *(_WORD *)(v10 + 24);
    v15 = 23;
    v16 = *(_WORD *)a4;
    if ( v14 == *(_WORD *)a4 )
    {
      v17 = v13 != 0;
    }
    else if ( v16 || (v17 = v13 != 0, v13) )
    {
      v23 = -1073741305;
      goto LABEL_103;
    }
    v18 = 20LL;
    if ( v14 != 23 || v17 )
    {
      if ( v16 == 23 )
        v21 = IN6ADDR_ISUNSPECIFIED((const SOCKADDR_IN6 *)a4);
      else
        v21 = *(_DWORD *)(a4 + 4) == 0;
      *(_BYTE *)(a1 + 50) = v7;
      v20 = v10;
    }
    else
    {
      if ( !*(_WORD *)(a4 + 8)
        && !*(_WORD *)(a4 + 10)
        && !*(_WORD *)(a4 + 12)
        && !*(_WORD *)(a4 + 14)
        && !*(_WORD *)(a4 + 16)
        && *(_WORD *)(a4 + 18) == 0xFFFF )
      {
        *(_BYTE *)(a1 + 50) = 1;
        *(_WORD *)(a1 + 48) = 2;
        v47 = InetFindAndReferenceAf(&UdpInetTransport);
        *(_QWORD *)(a1 + 40) = v47;
        v20 = v47;
        v48 = 20LL;
        if ( *(_WORD *)a4 != 23 )
          v48 = 16LL;
        v7 = 0LL;
        v11 = 4;
        v21 = *(_DWORD *)(v48 + a4) == 0;
        goto LABEL_18;
      }
      if ( *(_DWORD *)(a4 + 24) || (v49 = IN6_IS_ADDR_UNSPECIFIED((const IN6_ADDR *)(a4 + 8)) == 0, v19 = 1, v49) )
        v19 = v7;
      *(_BYTE *)(a1 + 50) = v7;
      v20 = v10;
      if ( v19 )
      {
        v21 = 1;
        *(_WORD *)(a1 + 48) = v7;
LABEL_17:
        *(_QWORD *)(a1 + 40) = v10;
LABEL_18:
        if ( !v20 )
        {
LABEL_93:
          v23 = -1073741808;
          goto LABEL_103;
        }
        if ( !v12 && *(_WORD *)(a1 + 48) != (_WORD)v7 )
        {
          if ( v20 != v10 )
          {
            InetDereferenceAf(v20);
            v7 = 0LL;
          }
          goto LABEL_93;
        }
        if ( v21 )
        {
          *(_QWORD *)(a1 + 32) = v7;
LABEL_22:
          v22 = *(_QWORD *)(a1 + 32);
          if ( v22 && (unsigned int)(*(_DWORD *)(v22 + 24) - 3) <= 1 )
          {
            v23 = -1073741305;
          }
          else
          {
            v23 = v7;
            if ( a3 != (_BYTE)v7 )
              *(_DWORD *)(v8 + 20) |= 0x2000u;
          }
LABEL_25:
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v8, &LockHandle);
          while ( *(_DWORD *)(v8 + 8) )
            ;
          if ( v23 < 0 )
          {
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            goto LABEL_54;
          }
          v24 = *(_DWORD *)(v8 + 20);
          if ( (v24 & 1) != 0 )
          {
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            v23 = -1073741256;
LABEL_55:
            UdpBindEndpointInspectComplete(a1, (unsigned int)v23);
            return;
          }
          if ( (v24 & 0x10000) != 0 && *(_WORD *)(a4 + 2) )
          {
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            v23 = -1073741811;
            goto LABEL_55;
          }
          *(_WORD *)(v8 + 166) = *(_WORD *)(a1 + 48);
          *(_QWORD *)(v8 + 104) = *(_QWORD *)(a1 + 40);
          v25 = *(_QWORD *)(a1 + 32);
          *(_QWORD *)(v8 + 96) = v25;
          *(_DWORD *)(v8 + 20) = v24 ^ ((unsigned __int8)v24 ^ (unsigned __int8)(32 * *(_BYTE *)(a1 + 50))) & 0x20;
          *(_WORD *)(v8 + 160) = *(_WORD *)(a4 + 2);
          v26 = 0LL;
          if ( v25 )
            v26 = *(_QWORD *)(v25 + 16);
          *(_QWORD *)(v8 + 168) = v26;
          v27 = (__int16 *)(v8 + 160);
          *(_DWORD *)(v8 + 20) = *(_DWORD *)(v8 + 20) & 0xFFFFFFFD | (*(_WORD *)(v8 + 160) != 0 ? 2 : 0);
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          v28 = a5;
          if ( !a5 )
            v28 = *(_QWORD *)(v8 + 264);
          v29 = **(_DWORD **)(v8 + 72);
          if ( v28 )
          {
            CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(UdpCompartmentSet, v29);
            v32 = InetAcquirePortFromReservation(
                    *CompartmentContext,
                    *(_QWORD *)(v8 + 48),
                    v8 + 160,
                    *(_WORD *)(v8 + 166),
                    *(_QWORD *)(v8 + 96),
                    v8 + 112,
                    1);
          }
          else
          {
            v30 = UdpCompartmentSet;
            if ( v29 == 1 )
            {
              v31 = *((_QWORD *)UdpCompartmentSet + 41);
            }
            else
            {
              RtlAcquireScalableReadLock((PKSPIN_LOCK)UdpCompartmentSet);
              CompartmentUnderLock = InetGetCompartmentUnderLock(v30, v29, 0LL);
              LOBYTE(v54) = 0;
              v31 = CompartmentUnderLock;
              RtlReleaseScalableReadLock(v30, 0LL, v54);
            }
            v32 = InetAcquirePort(
                    **(PERESOURCE **)(v31 + 32),
                    *(_QWORD *)(v8 + 48),
                    v8 + 160,
                    *(_WORD *)(v8 + 166),
                    *(_QWORD *)(v8 + 96),
                    v8 + 112,
                    1,
                    0);
          }
          v23 = v32;
          if ( v32 < 0 )
          {
            InetTraceFailData(&UdpInetTransport, 2065LL, (unsigned int)v32);
            if ( (Microsoft_Windows_TCPIPEnableBits & 8) == 0 )
              goto LABEL_54;
            v57 = KfRaiseIrql(2u);
            if ( dword_1C01FFDA4 == 1 )
            {
              v85 = 0LL;
              if ( (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
              {
                if ( (*(_DWORD *)(v8 + 20) & 0x20) == 0 )
                  v15 = *(_WORD *)(*(_QWORD *)(v8 + 32) + 24LL);
                v58 = *v27;
                v59 = *(_QWORD *)(v8 + 96);
                v60 = *(_QWORD *)(v8 + 32);
                LOBYTE(v56) = (*(_DWORD *)(v8 + 20) & 0x20) != 0;
                v85 = 0LL;
                v84 = v8;
                InetFormatLocalSockAddrAtDispatchLevel(v60, v56, v59, v58);
                v61 = SOCKADDR_SIZE(v15);
                McTemplateK0qbr0qp_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&UDP_BIND_ENDPOINT_PORT_FAILURE,
                  (unsigned int)&v84,
                  v61,
                  v62,
                  v23,
                  v8);
              }
            }
            goto LABEL_137;
          }
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v8, &LockHandle);
          while ( *(_DWORD *)(v8 + 8) )
            ;
          *(_DWORD *)(v8 + 20) |= 1u;
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          v33 = *(_DWORD *)(v8 + 20);
          if ( (v33 & 0x10000) != 0 && (v33 & 2) == 0 )
          {
            v63 = *(_QWORD *)(v8 + 96);
            if ( v63 )
              v64 = *(_QWORD *)(v63 + 8);
            else
              LODWORD(v64) = 0;
            v23 = InetWakeAcquirePort(
                    (unsigned __int16)*v27,
                    *(_QWORD *)(v8 + 32),
                    *(_QWORD *)(v8 + 104),
                    v64,
                    (__int64)UdpWakePortPool);
            if ( v23 >= 0 )
              goto LABEL_43;
            v65 = KfRaiseIrql(2u);
            if ( dword_1C01FFDA4 == 1 )
            {
              v87 = 0LL;
              if ( (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
              {
                v66 = 23;
                v67 = *(_QWORD *)(v8 + 32);
                v68 = *(_DWORD *)(v8 + 20) & 0x20;
                if ( !v68 )
                  v66 = *(_WORD *)(v67 + 24);
                v69 = *v27;
                v70 = *(_QWORD *)(v8 + 96);
                LOBYTE(v68) = v68 != 0;
                v87 = 0LL;
                v86 = v8;
                InetFormatLocalSockAddrAtDispatchLevel(v67, v68, v70, v69);
                v71 = SOCKADDR_SIZE(v66);
                McTemplateK0qbr0qp_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&UDP_BIND_ENDPOINT_WAKE_FAILURE,
                  (unsigned int)&v86,
                  v71,
                  v72,
                  v23,
                  v8);
              }
            }
            KeLowerIrql(v65);
            v23 = -1073741670;
          }
          if ( v23 < 0 )
            goto LABEL_54;
LABEL_43:
          v34 = *(_QWORD *)(v8 + 64);
          if ( !v34 )
            goto LABEL_54;
          v35 = *v27;
          v36 = *(_QWORD *)(v8 + 64);
          v37 = *(_WORD *)(v8 + 166);
          v82 = *(_QWORD *)(v8 + 96);
          QimInspectBindEndpoint(v36, v37, v35);
          v23 = 0;
          if ( v37 )
          {
            v38 = WfpAlepAuthorizePortByFamily(
                    (PKSPIN_LOCK)v34,
                    v82,
                    v37,
                    0,
                    (__int64)UdpBindEndpointInspectComplete,
                    a1,
                    0LL);
            if ( !v38 )
            {
              if ( v37 == 23 )
                _InterlockedOr((volatile signed __int32 *)(v34 + 32), 8u);
              goto LABEL_47;
            }
          }
          else
          {
            v38 = WfpAlepAuthorizePortByFamily(
                    (PKSPIN_LOCK)v34,
                    v82,
                    23,
                    0,
                    (__int64)UdpBindEndpointInspectComplete,
                    a1,
                    0LL);
            if ( !v38 )
            {
              v38 = WfpAlepAuthorizePortByFamily(
                      (PKSPIN_LOCK)v34,
                      v82,
                      23,
                      0,
                      (__int64)UdpBindEndpointInspectComplete,
                      a1,
                      0LL);
              if ( !v38 )
              {
LABEL_47:
                if ( *(_DWORD *)(v34 + 24) == 17 )
                {
                  _InterlockedOr((volatile signed __int32 *)(v34 + 36), 0x40u);
                  if ( !*(_QWORD *)(v34 + 544) )
                    WfpAleInsertEndpoint(v34);
                }
                goto LABEL_50;
              }
            }
          }
          v23 = WfpReportSysErrorAsNtStatus(0LL, "WfpAlepAuthorizePortByFamily", v38);
LABEL_50:
          if ( dword_1C01FFDA4 == 1 && (byte_1C0207DEB & 0x10) != 0 )
          {
            LODWORD(v79) = v23;
            v91[1] = 0LL;
            v91[0] = v8;
            McTemplateK0ppqqq_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&INET_INSPECT,
              (unsigned int)v91,
              v8,
              v34,
              9,
              v23 >= 0,
              v79);
          }
          if ( v23 >= 0 || (Microsoft_Windows_TCPIPEnableBits & 8) == 0 )
          {
LABEL_54:
            if ( v23 == 259 )
              return;
            goto LABEL_55;
          }
          v57 = KfRaiseIrql(2u);
          if ( dword_1C01FFDA4 == 1 )
          {
            v89 = 0LL;
            if ( (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
            {
              if ( (*(_DWORD *)(v8 + 20) & 0x20) == 0 )
                v15 = *(_WORD *)(*(_QWORD *)(v8 + 32) + 24LL);
              v74 = *(_WORD *)(v8 + 160);
              v75 = *(_QWORD *)(v8 + 96);
              v76 = *(_QWORD *)(v8 + 32);
              LOBYTE(v73) = (*(_DWORD *)(v8 + 20) & 0x20) != 0;
              v89 = 0LL;
              v88 = v8;
              InetFormatLocalSockAddrAtDispatchLevel(v76, v73, v75, v74);
              v77 = SOCKADDR_SIZE(v15);
              McTemplateK0qbr0qp_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&UDP_BIND_ENDPOINT_INSPECTION_FAILURE,
                (unsigned int)&v88,
                v77,
                v78,
                v23,
                v8);
            }
          }
LABEL_137:
          KeLowerIrql(v57);
          goto LABEL_54;
        }
        v39 = *(_QWORD *)(a1 + 40);
        if ( v39 == v10 )
        {
          if ( *(_WORD *)a4 == 23 )
            v40 = *(_DWORD *)(a4 + 24);
          else
            v40 = v7;
          v41 = 8;
          v42 = (int)v12;
          if ( *(_WORD *)a4 != 23 )
            v41 = v11;
          LODWORD(v43) = a4 + v41;
          v44 = 0;
        }
        else
        {
          v49 = *(_WORD *)a4 == 23;
          v44 = *v12;
          if ( *(_WORD *)a4 != 23 )
            v18 = 16LL;
          v81 = *(_DWORD *)(v18 + a4);
          if ( v49 )
            v40 = *(_DWORD *)(a4 + 24);
          else
            v40 = v7;
          v43 = &v81;
          v42 = 0;
        }
        v45 = InetFindAndReferenceLocalAddressAf(v39, v42, v44, (_DWORD)v43, v40);
        v7 = 0LL;
        *(_QWORD *)(a1 + 32) = v45;
        if ( v45 )
          goto LABEL_22;
        v50 = *(_QWORD *)(a1 + 40);
        v23 = -1073741305;
        if ( !v50 )
        {
LABEL_104:
          if ( dword_1C01FFDA4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
          {
            v51 = *(_WORD *)a4;
            v90[1] = v7;
            v90[0] = v8;
            v52 = SOCKADDR_SIZE(v51);
            McTemplateK0qbr0qp_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&UDP_BIND_ENDPOINT_RESOLUTION_FAILURE,
              (unsigned int)v90,
              v52,
              a4,
              v23,
              v8);
          }
          goto LABEL_25;
        }
        if ( v50 != v10 )
        {
          InetDereferenceAf(v50);
          v7 = 0LL;
        }
LABEL_103:
        *(_QWORD *)(a1 + 40) = v7;
        goto LABEL_104;
      }
      v21 = v7;
    }
    *(_WORD *)(a1 + 48) = *(_WORD *)(v10 + 24);
    goto LABEL_17;
  }
}
