/*
 * XREFs of TcpCreateAndConnectTcbComplete @ 0x1C005C788
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C001AB90 (TcpTcbCarefulDatagram.c)
 *     TcpShutdownTcb @ 0x1C005F680 (TcpShutdownTcb.c)
 *     TcpShutdownLoopbackTcb @ 0x1C010636C (TcpShutdownLoopbackTcb.c)
 *     TcpSynchronizeTcbDelivery @ 0x1C010AC7C (TcpSynchronizeTcbDelivery.c)
 * Callees:
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00033C8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00040F0 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpLeaveTcbDelivery @ 0x1C00136C0 (TcpLeaveTcbDelivery.c)
 *     TcpTraceConnectionEstablishment @ 0x1C0042D00 (TcpTraceConnectionEstablishment.c)
 *     WfpAleAuthorizeConnectComplete @ 0x1C005CBEC (WfpAleAuthorizeConnectComplete.c)
 *     TcpCloseTcb @ 0x1C005ECC0 (TcpCloseTcb.c)
 *     TcpShutdownTcb @ 0x1C005F680 (TcpShutdownTcb.c)
 *     SOCKADDR_SIZE @ 0x1C007EBF0 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C00F14FC (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00FDF78 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     McTemplateK0pzqq_EtwWriteTransfer @ 0x1C00FE97C (McTemplateK0pzqq_EtwWriteTransfer.c)
 *     TcpResumeLoopbackTcbSend @ 0x1C00FFD84 (TcpResumeLoopbackTcbSend.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1C0101AC8 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     TcpCreateAndConnectTcbRateLimitCleanupRoutine @ 0x1C0102910 (TcpCreateAndConnectTcbRateLimitCleanupRoutine.c)
 *     TcpProcessConnectCompleteLoopback @ 0x1C010457C (TcpProcessConnectCompleteLoopback.c)
 */

void __fastcall TcpCreateAndConnectTcbComplete(unsigned int *SpinLock, int a2)
{
  KSPIN_LOCK v2; // rsi
  __int64 v3; // rax
  int v5; // edi
  KSPIN_LOCK *v6; // rbx
  KSPIN_LOCK v7; // rdx
  KSPIN_LOCK v8; // rax
  __int64 v9; // r8
  __int64 *v10; // rcx
  __int16 v11; // r15
  KSPIN_LOCK v12; // rsi
  KSPIN_LOCK *v13; // r14
  int *v14; // rbx
  int v15; // eax
  __int64 DpcTimeCount; // rcx
  _QWORD *v17; // rax
  int v18; // r15d
  int *v19; // rbx
  int v20; // eax
  ULONG v21; // ecx
  __int64 v22; // rax
  int v23; // esi
  int v24; // ecx
  bool v25; // zf
  KSPIN_LOCK v26; // rbx
  __int16 v27; // cx
  ADDRESS_FAMILY v28; // di
  int v29; // ebx
  char ProcessId; // r15
  bool v31; // si
  char *v32; // rax
  __int64 v33; // r14
  char ProcessStartKey; // bl
  UCHAR v35; // al
  int v36; // edx
  int v37; // edi
  UCHAR v38; // al
  __int64 v39; // rdx
  unsigned __int8 v40; // al
  KSPIN_LOCK v41; // rcx
  char v42; // di
  UCHAR v43; // al
  char v44; // dl
  ADDRESS_FAMILY v45; // di
  int v46; // ebx
  char v47; // r15
  bool v48; // si
  char *v49; // rax
  __int64 v50; // r14
  char v51; // bl
  UCHAR v52; // al
  int v53; // edx
  int v54; // edi
  UCHAR v55; // al
  __int64 v56; // rdx
  KSPIN_LOCK v57; // r9
  KSPIN_LOCK v58; // rcx
  char v59; // al
  KSPIN_LOCK v60; // rax
  KSPIN_LOCK v61; // r10
  int v62; // edx
  ADDRESS_FAMILY v63; // di
  bool v64; // si
  char *v65; // rax
  KSPIN_LOCK v66; // rcx
  __int64 v67; // r14
  char v68; // bl
  UCHAR v69; // al
  int v70; // edx
  int v71; // edi
  UCHAR v72; // al
  __int64 v73; // r8
  const wchar_t *v74; // rcx
  KSPIN_LOCK v75; // rax
  __int64 v76; // [rsp+28h] [rbp-D8h]
  __int64 v77; // [rsp+38h] [rbp-C8h]
  char v78; // [rsp+40h] [rbp-C0h]
  bool v79; // [rsp+60h] [rbp-A0h] BYREF
  ADDRESS_FAMILY v80; // [rsp+62h] [rbp-9Eh]
  int v81; // [rsp+64h] [rbp-9Ch]
  int v82; // [rsp+68h] [rbp-98h]
  _WORD Argument2[2]; // [rsp+70h] [rbp-90h] BYREF
  int v84; // [rsp+74h] [rbp-8Ch]
  __int64 v85; // [rsp+78h] [rbp-88h]
  __int64 v86; // [rsp+80h] [rbp-80h]
  __int64 v87; // [rsp+88h] [rbp-78h]
  __int16 v88; // [rsp+90h] [rbp-70h]
  __int16 v89; // [rsp+92h] [rbp-6Eh]
  int v90; // [rsp+94h] [rbp-6Ch]
  int v91; // [rsp+98h] [rbp-68h]
  int v92; // [rsp+9Ch] [rbp-64h]
  KSPIN_LOCK v93; // [rsp+A0h] [rbp-60h]
  unsigned int *v94; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v95; // [rsp+B0h] [rbp-50h]
  unsigned int *v96; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v97; // [rsp+C0h] [rbp-40h]
  unsigned int *v98; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v99; // [rsp+D0h] [rbp-30h]
  unsigned int *v100; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v101; // [rsp+E0h] [rbp-20h]
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+E8h] [rbp-18h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v103; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v104[2]; // [rsp+118h] [rbp+18h] BYREF
  _QWORD v105[2]; // [rsp+128h] [rbp+28h] BYREF
  _QWORD v106[2]; // [rsp+138h] [rbp+38h] BYREF
  _QWORD v107[2]; // [rsp+148h] [rbp+48h] BYREF
  __int128 v108; // [rsp+158h] [rbp+58h] BYREF
  int v109; // [rsp+168h] [rbp+68h]

  v2 = *((_QWORD *)SpinLock + 71);
  v109 = 0;
  v3 = SpinLock[140];
  v108 = 0LL;
  *((_QWORD *)SpinLock + 71) = 0LL;
  v5 = a2;
  v6 = (KSPIN_LOCK *)((char *)TcpCreateAndConnectTcbCancelQueue + 120 * v3);
  v81 = a2;
  v79 = 0;
  v93 = v2;
  KeAcquireSpinLockAtDpcLevel(v6);
  RtlDeleteElementGenericTableBasicAvl(v6 + 2, v2 + 16);
  KeReleaseSpinLockFromDpcLevel(v6);
  if ( TcpCreateAndConnectTcbRateLimitDepth )
    TcpCreateAndConnectTcbRateLimitCleanupRoutine(SpinLock, v2, (unsigned int)v5);
  v82 = 23;
  if ( v5 >= 0 )
  {
    *((_QWORD *)SpinLock + 12) = *(_QWORD *)(v2 + 120);
    *((_QWORD *)SpinLock + 11) = *(_QWORD *)(v2 + 112);
    if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
    {
      v95 = 0LL;
      if ( Microsoft_Windows_TCPIPEnableBits < 0 )
      {
        v28 = 23;
        v29 = SpinLock[29] & 0x10;
        if ( v29 )
        {
          v80 = 23;
        }
        else
        {
          v28 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
          v80 = v28;
        }
        ProcessId = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 91));
        v31 = v29 != 0;
        v32 = InetFormatSockAddrAtDispatchLevel(
                *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL),
                v29 != 0,
                1,
                *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                *((_WORD *)SpinLock + 57));
        v94 = SpinLock;
        v95 = 0LL;
        v33 = (__int64)v32;
        ProcessStartKey = PsGetProcessStartKey(*((_QWORD *)SpinLock + 91));
        v35 = SOCKADDR_SIZE(v28);
        LOBYTE(v36) = v31;
        v37 = v35;
        InetFormatLocalSockAddrAtDispatchLevel(
          *((_QWORD *)SpinLock + 2),
          v36,
          **((_QWORD **)SpinLock + 3),
          *((_WORD *)SpinLock + 56));
        v38 = SOCKADDR_SIZE(v80);
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CONNECT_TCB_COMPLETE,
          (unsigned int)&v94,
          v38,
          v39,
          v37,
          v33,
          0,
          ProcessId,
          0,
          (char)SpinLock,
          ProcessStartKey);
      }
    }
    SpinLock[29] |= 0x200000u;
    *((_QWORD *)SpinLock + 55) = &v108;
    v7 = *((_QWORD *)SpinLock + 3);
    v8 = *((_QWORD *)SpinLock + 2);
    Argument2[1] = 0;
    v85 = 5LL;
    v9 = *(_QWORD *)v7;
    Argument2[0] = *(_WORD *)(v8 + 24);
    v84 = 3;
    v10 = *(__int64 **)(v9 + 16);
    v86 = *v10;
    v87 = *(_QWORD *)(v7 + 16);
    v88 = *((_WORD *)SpinLock + 56);
    v89 = *((_WORD *)SpinLock + 57);
    v90 = *((_DWORD *)v10 + 2);
    v91 = *(_DWORD *)(v7 + 8);
    v92 = *(_DWORD *)(*(_QWORD *)(v9 + 8) + 8LL);
    ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
    goto LABEL_8;
  }
  if ( *((_QWORD *)SpinLock + 3) )
  {
    if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
    {
      v99 = 0LL;
      if ( Microsoft_Windows_TCPIPEnableBits < 0 )
      {
        v45 = 23;
        v46 = SpinLock[29] & 0x10;
        if ( v46 )
        {
          v80 = 23;
        }
        else
        {
          v45 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
          v80 = v45;
        }
        v47 = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 91));
        v48 = v46 != 0;
        v49 = InetFormatSockAddrAtDispatchLevel(
                *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL),
                v46 != 0,
                1,
                *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                *((_WORD *)SpinLock + 57));
        v98 = SpinLock;
        v99 = 0LL;
        v50 = (__int64)v49;
        v51 = PsGetProcessStartKey(*((_QWORD *)SpinLock + 91));
        v52 = SOCKADDR_SIZE(v45);
        LOBYTE(v53) = v48;
        v54 = v52;
        InetFormatLocalSockAddrAtDispatchLevel(
          *((_QWORD *)SpinLock + 2),
          v53,
          **((_QWORD **)SpinLock + 3),
          *((_WORD *)SpinLock + 56));
        v55 = SOCKADDR_SIZE(v80);
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CONNECT_TCB_FAILURE,
          (unsigned int)&v98,
          v55,
          v56,
          v54,
          v50,
          v81,
          v47,
          0,
          (char)SpinLock,
          v51);
LABEL_8:
        v5 = v81;
      }
    }
  }
  else if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
  {
    v97 = 0LL;
    if ( Microsoft_Windows_TCPIPEnableBits < 0 )
    {
      v40 = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 91));
      v41 = *((_QWORD *)SpinLock + 91);
      v42 = v40;
      v97 = 0LL;
      v96 = SpinLock;
      PsGetProcessStartKey(v41);
      v43 = SOCKADDR_SIZE(*(_WORD *)(v2 + 156));
      v78 = v42;
      v5 = v81;
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CONNECT_TCB_FAILURE,
        (unsigned int)&v96,
        0,
        0LL,
        v43,
        v2 + 156,
        v81,
        v78,
        0,
        (char)SpinLock,
        v44);
    }
  }
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  if ( (*((_WORD *)SpinLock + 61) & 0x100) != 0 )
  {
    v18 = 0;
    v79 = (SpinLock[173] & 0x800) != 0;
    goto LABEL_21;
  }
  v11 = *((_WORD *)SpinLock + 57);
  v12 = *((_QWORD *)SpinLock + 3);
  v13 = (KSPIN_LOCK *)*((_QWORD *)SpinLock + 95);
  v80 = *((_WORD *)SpinLock + 56);
  if ( v5 < 0 )
  {
    v18 = v5;
    goto LABEL_21;
  }
  v14 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v15 = *v14;
  if ( !*v14 )
  {
    *v14 = 3;
    v17 = v14 + 14;
    *(_OWORD *)(v14 + 14) = 0LL;
    *(_OWORD *)(v14 + 18) = 0LL;
    *(_OWORD *)(v14 + 22) = 0LL;
    *(_OWORD *)(v14 + 2) = 0LL;
    *(_OWORD *)(v14 + 6) = 0LL;
    *(_OWORD *)(v14 + 10) = 0LL;
    v14[26] = 1;
    goto LABEL_66;
  }
  switch ( v15 )
  {
    case 1:
      memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
      KeQueryDpcWatchdogInformation(&WatchdogInformation);
      DpcTimeCount = WatchdogInformation.DpcTimeCount;
      v17 = v14 + 8;
LABEL_14:
      *v17 = DpcTimeCount;
      break;
    case 2:
      v17 = v14 + 4;
      goto LABEL_66;
    case 3:
      ++v14[26];
      v17 = v14 + 14;
LABEL_66:
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      goto LABEL_14;
  }
  v18 = WfpAleAuthorizeConnectComplete(v13, v11, *(_DWORD *)(v12 + 8), (__int64)&v79);
  v19 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v20 = *v19;
  if ( *v19 == 1 )
  {
    memset(&v103, 0, sizeof(v103));
    KeQueryDpcWatchdogInformation(&v103);
    v21 = v103.DpcTimeCount;
    v22 = 8LL;
  }
  else if ( v20 == 2 )
  {
    v22 = 4LL;
    v21 = MEMORY[0xFFFFF78000000008];
  }
  else
  {
    if ( v20 != 3 )
      goto LABEL_18;
    --v19[26];
    v21 = MEMORY[0xFFFFF78000000008];
    if ( !v19[26] )
      *v19 = 0;
    v22 = 14LL;
  }
  v19[v22 + 2] += v21 - v19[v22];
LABEL_18:
  if ( dword_1C01FECA4 == 1 && (byte_1C0206C4B & 0x10) != 0 )
  {
    LODWORD(v77) = v18;
    v104[1] = 0LL;
    v104[0] = SpinLock;
    McTemplateK0ppqqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&INET_INSPECT,
      (unsigned int)v104,
      (_DWORD)SpinLock,
      (char)v13,
      13,
      v18 >= 0,
      v77);
  }
LABEL_21:
  if ( v5 < 0 )
  {
    v18 = v5;
  }
  else if ( v18 < 0 )
  {
    v57 = *((_QWORD *)SpinLock + 3);
    if ( v57 )
    {
      if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
      {
        v101 = 0LL;
        if ( Microsoft_Windows_TCPIPEnableBits < 0 )
        {
          v60 = *((_QWORD *)SpinLock + 2);
          v61 = v60;
          v62 = SpinLock[29] & 0x10;
          if ( v62 )
            v63 = 23;
          else
            v63 = *(_WORD *)(v60 + 24);
          if ( !v62 )
          {
            v61 = *((_QWORD *)SpinLock + 2);
            v82 = *(unsigned __int16 *)(v60 + 24);
          }
          v64 = v62 != 0;
          v65 = InetFormatSockAddrAtDispatchLevel(
                  *(_WORD *)(v61 + 24),
                  v62 != 0,
                  1,
                  *(_QWORD *)(v57 + 16),
                  *(_DWORD *)(v57 + 8),
                  *((_WORD *)SpinLock + 57));
          v66 = *((_QWORD *)SpinLock + 91);
          v67 = (__int64)v65;
          v100 = SpinLock;
          v101 = 0LL;
          v68 = PsGetProcessStartKey(v66);
          v69 = SOCKADDR_SIZE(v63);
          LOBYTE(v70) = v64;
          v71 = v69;
          InetFormatLocalSockAddrAtDispatchLevel(
            *((_QWORD *)SpinLock + 2),
            v70,
            **((_QWORD **)SpinLock + 3),
            *((_WORD *)SpinLock + 56));
          v72 = SOCKADDR_SIZE(v82);
          McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_CONNECT_TCB_FAILURE,
            (unsigned int)&v100,
            v72,
            v73,
            v71,
            v67,
            v18,
            0,
            0,
            (char)SpinLock,
            v68);
          v5 = v81;
        }
      }
    }
    else if ( dword_1C01FECA4 == 1
           && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
           && Microsoft_Windows_TCPIPEnableBits < 0 )
    {
      v58 = *((_QWORD *)SpinLock + 91);
      v105[1] = 0LL;
      v105[0] = SpinLock;
      v59 = PsGetProcessStartKey(v58);
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CONNECT_TCB_FAIL_INSPECT_CONNECT_COMPLETE,
        (unsigned int)v105,
        0,
        0LL,
        0,
        0LL,
        v18,
        0,
        0,
        (char)SpinLock,
        v59);
    }
  }
  if ( v5 < 0 )
  {
    v23 = v5;
  }
  else
  {
    TcpTraceConnectionEstablishment((__int64)SpinLock, 0x60Cu);
    v23 = v18;
  }
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  v24 = SpinLock[173] ^ (SpinLock[173] ^ (v79 << 11)) & 0x800;
  v25 = (SpinLock[171] & 2) == 0;
  SpinLock[173] = v24;
  if ( v25 || (v24 & 0x40) == 0 || v23 < 0 )
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  else
    TcpProcessConnectCompleteLoopback((PKSPIN_LOCK)SpinLock);
  v26 = v93;
  (*(void (__fastcall **)(_QWORD, _QWORD, unsigned int *, __int64 (__fastcall **)()))v93)(
    *(_QWORD *)(v93 + 8),
    (unsigned int)v23,
    SpinLock,
    TcpTlProviderConnectDispatch);
  v27 = *((_WORD *)SpinLock + 61);
  if ( (v27 & 0x600) != 0 )
  {
    if ( dword_1C01FECA4 == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
      && (byte_1C0206C42 & 4) != 0 )
    {
      v25 = (v27 & 0x200) == 0;
      v106[1] = 0LL;
      v74 = L"normal-deferred";
      v106[0] = SpinLock;
      if ( v25 )
        v74 = L"inspect-deferred";
      McTemplateK0pzqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_SEND_COMPLETE,
        (unsigned int)v106,
        (_DWORD)SpinLock,
        (__int64)v74,
        *(_DWORD *)(v26 + 304),
        0);
    }
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(v26 + 248))(
      *(_QWORD *)(v26 + 256),
      (unsigned int)v23,
      *(_QWORD *)(v26 + 304));
  }
  FsbFree(v26);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  if ( v5 >= 0 )
  {
    *((_WORD *)SpinLock + 60) &= ~1u;
    TcpLeaveTcbDelivery((__int64)SpinLock, (PKSPIN_LOCK)SpinLock + 55);
    if ( (SpinLock[29] & 4) != 0 && (*((_BYTE *)SpinLock + 690) & 2) != 0 )
      TcpResumeLoopbackTcbSend((PKSPIN_LOCK)SpinLock);
  }
  if ( v18 < 0 && (SpinLock[30] & 2) == 0 )
  {
    TcpShutdownTcb((PKSPIN_LOCK)SpinLock);
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    if ( dword_1C01FECA4 == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
      && Microsoft_Windows_TCPIPEnableBits < 0 )
    {
      v75 = *((_QWORD *)SpinLock + 2);
      v107[1] = 0LL;
      v107[0] = SpinLock;
      LODWORD(v76) = *(unsigned __int16 *)(v75 + 24);
      McTemplateK0pqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CONNECT_TCB_FAILED_ACTIVE_CONNECT,
        (unsigned int)v107,
        (_DWORD)SpinLock,
        v18,
        v76);
    }
    TcpCloseTcb((PKSPIN_LOCK)SpinLock);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  }
}
