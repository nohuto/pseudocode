/*
 * XREFs of UdpBindEndpointRequestInspectComplete @ 0x1C00658E0
 * Callers:
 *     UdpIoControlEndpoint @ 0x1C0064914 (UdpIoControlEndpoint.c)
 *     UdpBindEndpointWorkQueueRoutine @ 0x1C0088A80 (UdpBindEndpointWorkQueueRoutine.c)
 * Callees:
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00033C8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     WfpAleInsertEndpoint @ 0x1C0009488 (WfpAleInsertEndpoint.c)
 *     InetFindAndReferenceAf @ 0x1C0023214 (InetFindAndReferenceAf.c)
 *     InetFindAndReferenceLocalAddressAf @ 0x1C0023510 (InetFindAndReferenceLocalAddressAf.c)
 *     _InetDereferenceAf @ 0x1C0023E00 (_InetDereferenceAf.c)
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C004E634 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     IN6ADDR_ISUNSPECIFIED @ 0x1C004E674 (IN6ADDR_ISUNSPECIFIED.c)
 *     WfpAlepAuthorizePortByFamily @ 0x1C0065E4C (WfpAlepAuthorizePortByFamily.c)
 *     QimInspectBindEndpoint @ 0x1C0066B9C (QimInspectBindEndpoint.c)
 *     InetAcquirePort @ 0x1C0066DE8 (InetAcquirePort.c)
 *     RtlAcquireScalableReadLock @ 0x1C006B6F4 (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x1C006C198 (RtlReleaseScalableReadLock.c)
 *     UdpBindEndpointInspectComplete @ 0x1C007C3C0 (UdpBindEndpointInspectComplete.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C007E998 (WfpReportSysErrorAsNtStatus.c)
 *     InetGetCompartmentContext @ 0x1C007EA90 (InetGetCompartmentContext.c)
 *     SOCKADDR_SIZE @ 0x1C007EBF0 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C00F14FC (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     InetAcquirePortFromReservation @ 0x1C00F1EE0 (InetAcquirePortFromReservation.c)
 *     InetTraceFailData @ 0x1C0100AB0 (InetTraceFailData.c)
 *     McTemplateK0qbr0qp_EtwWriteTransfer @ 0x1C011BDC8 (McTemplateK0qbr0qp_EtwWriteTransfer.c)
 *     InetGetCompartmentUnderLock @ 0x1C01B9F54 (InetGetCompartmentUnderLock.c)
 *     InetWakeAcquirePort @ 0x1C01BA148 (InetWakeAcquirePort.c)
 */

void __fastcall UdpBindEndpointRequestInspectComplete(__int64 a1, int a2, char a3, __int64 a4, __int64 a5)
{
  __int64 v7; // r9
  __int64 v8; // rbx
  __int64 v9; // rdx
  _OWORD *v10; // rcx
  __int64 v11; // r15
  __int64 v12; // r11
  int *v13; // r13
  int v14; // eax
  __int16 v15; // r8
  ADDRESS_FAMILY v16; // r12
  __int16 v17; // cx
  bool v18; // dl
  __int64 v19; // rdi
  char v20; // al
  __int64 v21; // rcx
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
  __int64 v41; // r9
  __int64 v42; // rdx
  int *v43; // r9
  int v44; // r8d
  __int64 v45; // rax
  __int64 v46; // rdx
  __int128 v47; // xmm0
  __int64 v48; // rax
  __int64 v49; // rax
  bool v50; // zf
  __int64 v51; // rcx
  ADDRESS_FAMILY v52; // cx
  UCHAR v53; // al
  __int64 CompartmentUnderLock; // rax
  __int64 v55; // r8
  PERESOURCE *CompartmentContext; // rax
  int v57; // edx
  KIRQL v58; // r14
  __int16 v59; // r9
  __int64 v60; // r8
  __int64 v61; // rcx
  UCHAR v62; // al
  __int64 v63; // rdx
  __int64 v64; // rax
  __int64 v65; // r9
  KIRQL v66; // r13
  ADDRESS_FAMILY v67; // r14
  __int64 v68; // rcx
  int v69; // edx
  __int16 v70; // r9
  __int64 v71; // r8
  UCHAR v72; // al
  __int64 v73; // rdx
  int v74; // edx
  __int16 v75; // r9
  __int64 v76; // r8
  __int64 v77; // rcx
  UCHAR v78; // al
  __int64 v79; // rdx
  __int64 v80; // [rsp+38h] [rbp-99h]
  int v82; // [rsp+68h] [rbp-69h] BYREF
  __int64 v83; // [rsp+70h] [rbp-61h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-59h] BYREF
  __int64 v85; // [rsp+90h] [rbp-41h] BYREF
  __int64 v86; // [rsp+98h] [rbp-39h]
  __int64 v87; // [rsp+A0h] [rbp-31h] BYREF
  __int64 v88; // [rsp+A8h] [rbp-29h]
  __int64 v89; // [rsp+B0h] [rbp-21h] BYREF
  __int64 v90; // [rsp+B8h] [rbp-19h]
  _QWORD v91[2]; // [rsp+C0h] [rbp-11h] BYREF
  _QWORD v92[2]; // [rsp+D0h] [rbp-1h] BYREF

  v7 = 0LL;
  v8 = *(_QWORD *)(a1 + 8);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( a2 >= 0 )
  {
    v9 = a5;
    v10 = (_OWORD *)(a1 + 52);
    if ( a4 != a1 + 52 )
    {
      if ( a3 )
      {
        v47 = *(_OWORD *)a4;
        if ( *(_WORD *)a4 == 2 )
        {
          *v10 = v47;
        }
        else
        {
          *v10 = v47;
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
    v11 = *(_QWORD *)(v8 + 32);
    v12 = 4LL;
    v13 = *(int **)(v8 + 72);
    v14 = *(_DWORD *)(v8 + 20) & 0x10;
    *(_QWORD *)(a1 + 32) = 0LL;
    v15 = *(_WORD *)(v11 + 24);
    v16 = 23;
    v17 = *(_WORD *)a4;
    if ( v15 == *(_WORD *)a4 )
    {
      v18 = v14 != 0;
    }
    else if ( v17 || (v18 = v14 != 0, v14) )
    {
      v23 = -1073741305;
      goto LABEL_103;
    }
    v19 = 20LL;
    if ( v15 != 23 || v18 )
    {
      if ( v17 == 23 )
        LOBYTE(v9) = IN6ADDR_ISUNSPECIFIED((const SOCKADDR_IN6 *)a4);
      else
        LOBYTE(v9) = *(_DWORD *)(a4 + 4) == 0;
      *(_BYTE *)(a1 + 50) = v7;
      v21 = v11;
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
        v48 = InetFindAndReferenceAf((__int64)&UdpInetTransport, 2u);
        *(_QWORD *)(a1 + 40) = v48;
        v21 = v48;
        v9 = 16LL;
        v49 = 20LL;
        if ( *(_WORD *)a4 != 23 )
          v49 = 16LL;
        v7 = 0LL;
        v12 = 4LL;
        LOBYTE(v9) = *(_DWORD *)(v49 + a4) == 0;
        goto LABEL_18;
      }
      if ( *(_DWORD *)(a4 + 24) || (v50 = IN6_IS_ADDR_UNSPECIFIED((const IN6_ADDR *)(a4 + 8)) == 0, v20 = 1, v50) )
        v20 = v7;
      *(_BYTE *)(a1 + 50) = v7;
      v21 = v11;
      if ( v20 )
      {
        LOBYTE(v9) = 1;
        *(_WORD *)(a1 + 48) = v7;
LABEL_17:
        *(_QWORD *)(a1 + 40) = v11;
LABEL_18:
        if ( !v21 )
        {
LABEL_93:
          v23 = -1073741808;
          goto LABEL_103;
        }
        if ( !v13 && *(_WORD *)(a1 + 48) != (_WORD)v7 )
        {
          if ( v21 != v11 )
          {
            InetDereferenceAf(v21, v9);
            v7 = 0LL;
          }
          goto LABEL_93;
        }
        if ( (_BYTE)v9 )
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
              LOBYTE(v55) = 0;
              v31 = CompartmentUnderLock;
              RtlReleaseScalableReadLock(v30, 0LL, v55);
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
            v58 = KfRaiseIrql(2u);
            if ( dword_1C01FECA4 == 1 )
            {
              v86 = 0LL;
              if ( (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
              {
                if ( (*(_DWORD *)(v8 + 20) & 0x20) == 0 )
                  v16 = *(_WORD *)(*(_QWORD *)(v8 + 32) + 24LL);
                v59 = *v27;
                v60 = *(_QWORD *)(v8 + 96);
                v61 = *(_QWORD *)(v8 + 32);
                LOBYTE(v57) = (*(_DWORD *)(v8 + 20) & 0x20) != 0;
                v86 = 0LL;
                v85 = v8;
                InetFormatLocalSockAddrAtDispatchLevel(v61, v57, v60, v59);
                v62 = SOCKADDR_SIZE(v16);
                McTemplateK0qbr0qp_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&UDP_BIND_ENDPOINT_PORT_FAILURE,
                  (unsigned int)&v85,
                  v62,
                  v63,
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
            v64 = *(_QWORD *)(v8 + 96);
            if ( v64 )
              v65 = *(_QWORD *)(v64 + 8);
            else
              LODWORD(v65) = 0;
            v23 = InetWakeAcquirePort(
                    (unsigned __int16)*v27,
                    *(_QWORD *)(v8 + 32),
                    *(_QWORD *)(v8 + 104),
                    v65,
                    (__int64)UdpWakePortPool);
            if ( v23 >= 0 )
              goto LABEL_43;
            v66 = KfRaiseIrql(2u);
            if ( dword_1C01FECA4 == 1 )
            {
              v88 = 0LL;
              if ( (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
              {
                v67 = 23;
                v68 = *(_QWORD *)(v8 + 32);
                v69 = *(_DWORD *)(v8 + 20) & 0x20;
                if ( !v69 )
                  v67 = *(_WORD *)(v68 + 24);
                v70 = *v27;
                v71 = *(_QWORD *)(v8 + 96);
                LOBYTE(v69) = v69 != 0;
                v88 = 0LL;
                v87 = v8;
                InetFormatLocalSockAddrAtDispatchLevel(v68, v69, v71, v70);
                v72 = SOCKADDR_SIZE(v67);
                McTemplateK0qbr0qp_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&UDP_BIND_ENDPOINT_WAKE_FAILURE,
                  (unsigned int)&v87,
                  v72,
                  v73,
                  v23,
                  v8);
              }
            }
            KeLowerIrql(v66);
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
          v83 = *(_QWORD *)(v8 + 96);
          QimInspectBindEndpoint(v36, v37, v35);
          v23 = 0;
          if ( v37 )
          {
            v38 = WfpAlepAuthorizePortByFamily(
                    (PKSPIN_LOCK)v34,
                    v83,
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
                    v83,
                    23,
                    0,
                    (__int64)UdpBindEndpointInspectComplete,
                    a1,
                    0LL);
            if ( !v38 )
            {
              v38 = WfpAlepAuthorizePortByFamily(
                      (PKSPIN_LOCK)v34,
                      v83,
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
          if ( dword_1C01FECA4 == 1 && (byte_1C0206C4B & 0x10) != 0 )
          {
            LODWORD(v80) = v23;
            v92[1] = 0LL;
            v92[0] = v8;
            McTemplateK0ppqqq_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&INET_INSPECT,
              (unsigned int)v92,
              v8,
              v34,
              9,
              v23 >= 0,
              v80);
          }
          if ( v23 >= 0 || (Microsoft_Windows_TCPIPEnableBits & 8) == 0 )
          {
LABEL_54:
            if ( v23 == 259 )
              return;
            goto LABEL_55;
          }
          v58 = KfRaiseIrql(2u);
          if ( dword_1C01FECA4 == 1 )
          {
            v90 = 0LL;
            if ( (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
            {
              if ( (*(_DWORD *)(v8 + 20) & 0x20) == 0 )
                v16 = *(_WORD *)(*(_QWORD *)(v8 + 32) + 24LL);
              v75 = *(_WORD *)(v8 + 160);
              v76 = *(_QWORD *)(v8 + 96);
              v77 = *(_QWORD *)(v8 + 32);
              LOBYTE(v74) = (*(_DWORD *)(v8 + 20) & 0x20) != 0;
              v90 = 0LL;
              v89 = v8;
              InetFormatLocalSockAddrAtDispatchLevel(v77, v74, v76, v75);
              v78 = SOCKADDR_SIZE(v16);
              McTemplateK0qbr0qp_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&UDP_BIND_ENDPOINT_INSPECTION_FAILURE,
                (unsigned int)&v89,
                v78,
                v79,
                v23,
                v8);
            }
          }
LABEL_137:
          KeLowerIrql(v58);
          goto LABEL_54;
        }
        v39 = *(_QWORD *)(a1 + 40);
        if ( v39 == v11 )
        {
          if ( *(_WORD *)a4 == 23 )
            v40 = *(_DWORD *)(a4 + 24);
          else
            v40 = v7;
          v41 = 8LL;
          v42 = (__int64)v13;
          if ( *(_WORD *)a4 != 23 )
            v41 = v12;
          v43 = (int *)(a4 + v41);
          v44 = 0;
        }
        else
        {
          v50 = *(_WORD *)a4 == 23;
          v44 = *v13;
          if ( *(_WORD *)a4 != 23 )
            v19 = 16LL;
          v82 = *(_DWORD *)(v19 + a4);
          if ( v50 )
            v40 = *(_DWORD *)(a4 + 24);
          else
            v40 = v7;
          v43 = &v82;
          v42 = 0LL;
        }
        v45 = InetFindAndReferenceLocalAddressAf(v39, v42, v44, (__int64)v43, v40);
        v7 = 0LL;
        *(_QWORD *)(a1 + 32) = v45;
        if ( v45 )
          goto LABEL_22;
        v51 = *(_QWORD *)(a1 + 40);
        v23 = -1073741305;
        if ( !v51 )
        {
LABEL_104:
          if ( dword_1C01FECA4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
          {
            v52 = *(_WORD *)a4;
            v91[1] = v7;
            v91[0] = v8;
            v53 = SOCKADDR_SIZE(v52);
            McTemplateK0qbr0qp_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&UDP_BIND_ENDPOINT_RESOLUTION_FAILURE,
              (unsigned int)v91,
              v53,
              a4,
              v23,
              v8);
          }
          goto LABEL_25;
        }
        if ( v51 != v11 )
        {
          InetDereferenceAf(v51, v46);
          v7 = 0LL;
        }
LABEL_103:
        *(_QWORD *)(a1 + 40) = v7;
        goto LABEL_104;
      }
      LOBYTE(v9) = v7;
    }
    *(_WORD *)(a1 + 48) = *(_WORD *)(v11 + 24);
    goto LABEL_17;
  }
}
