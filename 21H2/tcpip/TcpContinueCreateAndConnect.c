/*
 * XREFs of TcpContinueCreateAndConnect @ 0x1C00603F4
 * Callers:
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1C0063B20 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 *     TcpDeferredPortSelectionInspectComplete @ 0x1C0102CA0 (TcpDeferredPortSelectionInspectComplete.c)
 * Callees:
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0019798 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0019BA0 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C001A928 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpDereferenceListener @ 0x1C001B6E0 (TcpDereferenceListener.c)
 *     _tlgKeywordOn @ 0x1C001CB8C (_tlgKeywordOn.c)
 *     TcpCleanupTcb @ 0x1C0020740 (TcpCleanupTcb.c)
 *     IppDereferenceLocalAddress @ 0x1C0030704 (IppDereferenceLocalAddress.c)
 *     RtlAcquireReadLock @ 0x1C00358F0 (RtlAcquireReadLock.c)
 *     TcpUpdatePathInfoTcb @ 0x1C005F340 (TcpUpdatePathInfoTcb.c)
 *     TcpUpdateTcbEstats @ 0x1C0060008 (TcpUpdateTcbEstats.c)
 *     WfpAleAuthorizeConnect @ 0x1C00609F8 (WfpAleAuthorizeConnect.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C0063930 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpipEvaluateTlFilter @ 0x1C0063A14 (TcpipEvaluateTlFilter.c)
 *     SOCKADDR_SIZE @ 0x1C0088D00 (SOCKADDR_SIZE.c)
 *     TcpCloseEndpoint @ 0x1C0097C8C (TcpCloseEndpoint.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C00F147C (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqbr1qbr3qq_EtwWriteTransfer @ 0x1C00FDD48 (McTemplateK0pqbr1qbr3qq_EtwWriteTransfer.c)
 *     McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer @ 0x1C00FEA24 (McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer.c)
 *     McTemplateK0qbr0qbr2ppzq_EtwWriteTransfer @ 0x1C01019A4 (McTemplateK0qbr0qbr2ppzq_EtwWriteTransfer.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1C0101AB8 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     EQoSDereferenceQoSProfile @ 0x1C0141DF0 (EQoSDereferenceQoSProfile.c)
 *     QimAttachEQoSProfileToQimContext @ 0x1C0141E14 (QimAttachEQoSProfileToQimContext.c)
 *     QimCaptureSecurityInfoFromAleEndpoint @ 0x1C0141E90 (QimCaptureSecurityInfoFromAleEndpoint.c)
 *     QimInitializePolicyMatchingRequest @ 0x1C0141F64 (QimInitializePolicyMatchingRequest.c)
 *     EQoSDereferenceQoSFlow @ 0x1C0149844 (EQoSDereferenceQoSFlow.c)
 *     EQoSPolicyFindExactMatch @ 0x1C014B16C (EQoSPolicyFindExactMatch.c)
 */

__int64 __fastcall TcpContinueCreateAndConnect(unsigned int *SpinLock, int a2, int a3)
{
  int updated; // r15d
  KIRQL v6; // bl
  char v7; // cl
  KSPIN_LOCK v8; // rdx
  char v9; // r8
  char v10; // cl
  char v11; // cl
  bool v12; // zf
  char v13; // al
  unsigned int *v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rdx
  KSPIN_LOCK v17; // rbx
  int v18; // eax
  _QWORD *v19; // rcx
  __int16 v20; // cx
  KSPIN_LOCK v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rcx
  KSPIN_LOCK v24; // rax
  KSPIN_LOCK *v25; // rcx
  __int64 v26; // rcx
  __int64 result; // rax
  __int64 v28; // rcx
  __int64 *v29; // r12
  KSPIN_LOCK v30; // rdi
  __int64 v31; // r15
  __int64 v32; // rsi
  unsigned int v33; // eax
  KSPIN_LOCK v34; // rax
  __int16 v35; // r14
  __int16 v36; // si
  KIRQL v37; // bl
  unsigned __int16 v38; // r10
  __int64 v39; // r9
  ADDRESS_FAMILY *v40; // r8
  ADDRESS_FAMILY *v41; // r10
  UCHAR v42; // al
  int v43; // edx
  __int64 v44; // r8
  __int64 v45; // r10
  unsigned __int64 v46; // rcx
  KIRQL v47; // al
  unsigned int v48; // ecx
  int v49; // ebx
  ADDRESS_FAMILY v50; // r14
  char *v51; // rax
  __int64 *v52; // rcx
  __int64 v53; // r15
  __int64 v54; // rbx
  UCHAR v55; // al
  int v56; // edx
  int v57; // r14d
  UCHAR v58; // al
  __int64 v59; // r8
  KIRQL v60; // r12
  unsigned int v61; // eax
  ADDRESS_FAMILY v62; // bx
  KSPIN_LOCK v63; // r10
  int v64; // esi
  ADDRESS_FAMILY v65; // r14
  char *v66; // rax
  __int64 v67; // rdi
  UCHAR v68; // al
  int v69; // edx
  int v70; // ebx
  UCHAR v71; // al
  __int64 v72; // r8
  _QWORD *v73; // rdx
  __int64 v74; // r8
  __int64 v75; // rdx
  int *v76; // rbx
  int v77; // eax
  _QWORD *v78; // rax
  __int64 DpcTimeCount; // rcx
  int *v80; // rbx
  int v81; // eax
  ULONG v82; // eax
  __int64 v83; // rcx
  KIRQL v84; // r12
  unsigned int v85; // eax
  KSPIN_LOCK v86; // r10
  ADDRESS_FAMILY v87; // bx
  int v88; // esi
  ADDRESS_FAMILY v89; // r14
  char *v90; // rax
  __int64 v91; // rdi
  UCHAR v92; // al
  int v93; // edx
  int v94; // ebx
  UCHAR v95; // al
  __int64 v96; // rdx
  KIRQL v97; // al
  unsigned int v98; // eax
  KSPIN_LOCK v99; // r10
  ADDRESS_FAMILY v100; // di
  int v101; // r12d
  char *v102; // rax
  KSPIN_LOCK v103; // rsi
  __int64 v104; // r14
  UCHAR v105; // al
  int v106; // edx
  int v107; // edi
  UCHAR v108; // al
  __int64 v109; // rdx
  KIRQL v110; // di
  KSPIN_LOCK *v111; // rbx
  __int64 v112; // [rsp+38h] [rbp-C8h]
  char v113; // [rsp+70h] [rbp-90h]
  KIRQL v114; // [rsp+70h] [rbp-90h]
  KIRQL v115; // [rsp+70h] [rbp-90h]
  KIRQL NewIrql; // [rsp+71h] [rbp-8Fh] BYREF
  ADDRESS_FAMILY v117; // [rsp+72h] [rbp-8Eh]
  int v118; // [rsp+74h] [rbp-8Ch]
  int v119; // [rsp+78h] [rbp-88h]
  int v120; // [rsp+7Ch] [rbp-84h]
  __int64 v121; // [rsp+80h] [rbp-80h] BYREF
  __int64 v122; // [rsp+88h] [rbp-78h] BYREF
  __int64 v123; // [rsp+90h] [rbp-70h] BYREF
  __int128 v124; // [rsp+98h] [rbp-68h] BYREF
  __int128 v125; // [rsp+A8h] [rbp-58h]
  __int64 v126; // [rsp+B8h] [rbp-48h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v128[3]; // [rsp+D8h] [rbp-28h] BYREF
  _QWORD v129[10]; // [rsp+F0h] [rbp-10h] BYREF
  unsigned int *v130; // [rsp+140h] [rbp+40h] BYREF
  __int64 v131; // [rsp+148h] [rbp+48h]
  unsigned int *v132; // [rsp+150h] [rbp+50h] BYREF
  __int64 v133; // [rsp+158h] [rbp+58h]
  unsigned int *v134; // [rsp+160h] [rbp+60h] BYREF
  __int64 v135; // [rsp+168h] [rbp+68h]
  unsigned int *v136; // [rsp+170h] [rbp+70h] BYREF
  __int64 v137; // [rsp+178h] [rbp+78h]
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+180h] [rbp+80h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v139; // [rsp+198h] [rbp+98h] BYREF
  _QWORD v140[2]; // [rsp+1B0h] [rbp+B0h] BYREF
  _QWORD v141[2]; // [rsp+1C0h] [rbp+C0h] BYREF

  v120 = 23;
  updated = a2;
  if ( a2 < 0 )
    goto LABEL_46;
  v6 = KfRaiseIrql(2u);
  TcpUpdatePathInfoTcb((__int64)SpinLock, 0LL, 0LL);
  KeLowerIrql(v6);
  if ( dword_1C01FFDA4 )
    *((_WORD *)SpinLock + 345) = *((_WORD *)SpinLock + 345) & 0xFDFF | ((TcpipEvaluateTlFilter(
                                                                           *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2)
                                                                                               + 24LL),
                                                                           ***(_DWORD ***)(**((_QWORD **)SpinLock + 3)
                                                                                         + 8LL),
                                                                           **(_QWORD **)(**((_QWORD **)SpinLock + 3)
                                                                                       + 16LL),
                                                                           *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                                                                           (__int64)(SpinLock + 28),
                                                                           (__int64)SpinLock + 114,
                                                                           *((PEPROCESS *)SpinLock + 91)) & 1) << 9);
  v7 = *((_BYTE *)SpinLock + 683);
  v8 = *((_QWORD *)SpinLock + 2);
  if ( (v7 & 2) == 0 )
    *((_BYTE *)SpinLock + 683) = v7 & 0xFE | (*(_BYTE *)(v8 + 156) != 0);
  v9 = *((_BYTE *)SpinLock + 681);
  if ( (v9 & 2) == 0 )
  {
    v9 = v9 & 0xFB | (*(_BYTE *)(v8 + 185) != 0 ? 4 : 0);
    *((_BYTE *)SpinLock + 681) = v9;
  }
  v10 = *((_BYTE *)SpinLock + 680);
  if ( (v10 & 0x40) == 0 )
  {
    SpinLock[163] = *(_DWORD *)(v8 + 164);
    SpinLock[164] = *(_DWORD *)(v8 + 168);
  }
  if ( (v10 & 0x20) == 0 )
    *((_BYTE *)SpinLock + 681) = v9 & 0xBF | (*(_BYTE *)(v8 + 157) != 0 ? 0x40 : 0);
  *((_BYTE *)SpinLock + 676) = *(_BYTE *)(v8 + 163);
  v11 = *((_BYTE *)SpinLock + 686) ^ (*((_BYTE *)SpinLock + 686) ^ (4 * *(_BYTE *)(v8 + 200))) & 0xC;
  *((_BYTE *)SpinLock + 686) = v11;
  if ( *(_BYTE *)(v8 + 224) )
    *((_WORD *)SpinLock + 334) = *(_WORD *)(v8 + 208);
  if ( !*(_BYTE *)(v8 + 219) )
    *((_BYTE *)SpinLock + 686) = v11 & 0xFE;
  if ( byte_1C0207DE7 < 0 )
    goto LABEL_79;
  if ( !TcpipIsServerSKU )
  {
    if ( (unsigned int)dword_1C01FFDD0 <= 0x10
      || (v12 = tlgKeywordOn((__int64)&dword_1C01FFDD0, 0x200000000000LL) == 0, v13 = 1, v12) )
    {
      v13 = 0;
    }
    if ( v13 )
LABEL_79:
      *((_WORD *)SpinLock + 332) |= 7u;
  }
  updated = TcpUpdateTcbEstats((__int64)SpinLock);
  if ( updated < 0 && Microsoft_Windows_TCPIPEnableBits < 0 )
  {
    v37 = KfRaiseIrql(2u);
    if ( (SpinLock[29] & 0x10) != 0 )
      v38 = 23;
    else
      v38 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
    v39 = *(_QWORD *)(**((_QWORD **)SpinLock + 3) + 16LL);
    InetFormatSockAddrAtDispatchLevel(
      v38,
      (SpinLock[29] & 0x10) != 0,
      0,
      *(_QWORD *)v39,
      *(_DWORD *)(v39 + 8),
      *(_WORD *)(*((_QWORD *)SpinLock + 71) + 130LL));
    if ( dword_1C01FFDA4 == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
      && Microsoft_Windows_TCPIPEnableBits < 0 )
    {
      v40 = (ADDRESS_FAMILY *)(*((_QWORD *)SpinLock + 71) + 156LL);
      v140[1] = 0LL;
      v140[0] = SpinLock;
      SOCKADDR_SIZE(*v40);
      v42 = SOCKADDR_SIZE(*v41);
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CONNECT_TCB_ESTATS_FAILED,
        (unsigned int)v140,
        v42,
        v45,
        v43,
        v44,
        updated,
        0,
        0,
        (char)SpinLock,
        0);
    }
    KeLowerIrql(v37);
  }
  v14 = (unsigned int *)*((_QWORD *)SpinLock + 97);
  if ( !v14 )
  {
    updated = -1073741251;
    goto LABEL_46;
  }
  v15 = *v14;
  if ( (_DWORD)v15 == 1634496585 )
  {
    v16 = v14[6];
  }
  else
  {
    if ( (_DWORD)v15 != 1701736521 )
    {
LABEL_91:
      updated = -1073741305;
      goto LABEL_46;
    }
    v16 = v14[9];
  }
  if ( (_DWORD)v16 != 1 )
    goto LABEL_91;
  if ( (_DWORD)v15 != 1634496585 )
  {
    v15 = (unsigned int)updated;
    if ( !*(_DWORD *)(*((_QWORD *)v14 + 1) + 40LL) )
      v15 = 3221226045LL;
    updated = v15;
  }
  if ( updated >= 0 )
  {
    updated = a3;
    if ( a3 >= 0 )
    {
      if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v15, v16)
        && *(_BYTE *)(*(_QWORD *)(**((_QWORD **)SpinLock + 3) + 8LL) + 88LL) )
      {
        updated = -1073741634;
        v46 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8;
        v119 = -1073741634;
        ++*(_QWORD *)((char *)TcpipGlobalCounters + v46 + 80);
        if ( (byte_1C0207DE8 & 2) == 0 )
          goto LABEL_46;
        v47 = KfRaiseIrql(2u);
        v114 = v47;
        if ( dword_1C01FFDA4 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
        {
          v131 = 0LL;
          if ( (byte_1C0207DE8 & 2) != 0 )
          {
            v48 = SpinLock[29];
            v49 = v48 & 0x10;
            if ( (v48 & 0x10) != 0 )
              v50 = 23;
            else
              v50 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
            v118 = v48 & 0x10;
            if ( (v48 & 0x10) != 0 )
              v117 = 23;
            else
              v117 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
            PsGetProcessId(*((PEPROCESS *)SpinLock + 91));
            v51 = InetFormatSockAddrAtDispatchLevel(
                    *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL),
                    v49 != 0,
                    1,
                    *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                    *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                    *((_WORD *)SpinLock + 57));
            v52 = (__int64 *)*((_QWORD *)SpinLock + 3);
            v53 = (__int64)v51;
            v131 = 0LL;
            v130 = SpinLock;
            v54 = *v52;
            PsGetProcessStartKey(*((_QWORD *)SpinLock + 91));
            v55 = SOCKADDR_SIZE(v50);
            LOBYTE(v56) = v118 != 0;
            v57 = v55;
            InetFormatLocalSockAddrAtDispatchLevel(*((_QWORD *)SpinLock + 2), v56, v54, *((_WORD *)SpinLock + 56));
            v58 = SOCKADDR_SIZE(v117);
            McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              v58,
              (unsigned int)&v130,
              0,
              (char)SpinLock,
              v58,
              v59,
              v57,
              v53);
            v47 = v114;
            updated = v119;
          }
        }
        KeLowerIrql(v47);
      }
      if ( updated >= 0 )
      {
        v17 = *((_QWORD *)SpinLock + 95);
        if ( *(_DWORD *)(v17 + 24) == 6 )
        {
          v18 = *(_DWORD *)(v17 + 32);
          if ( (v18 & 0x10) == 0 )
          {
            *(_QWORD *)(v17 + 320) = SpinLock;
            v19 = (_QWORD *)*((_QWORD *)SpinLock + 3);
            if ( v19 )
            {
              if ( (v18 & 0x100000) == 0 && (*(_BYTE *)(v17 + 296) & 1) != 0 )
              {
                IppDereferenceLocalAddress(*(_QWORD *)(v17 + 480));
                v19 = (_QWORD *)*((_QWORD *)SpinLock + 3);
              }
              if ( (*(_DWORD *)(v17 + 36) & 0x10) == 0 )
                *(_QWORD *)(v17 + 480) = *v19;
              *(_WORD *)(v17 + 42) = *((_WORD *)SpinLock + 56);
              *(_QWORD *)(v17 + 16) = *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL);
              *(_WORD *)(v17 + 44) = *((_WORD *)SpinLock + 57);
              v20 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
              if ( *(_WORD *)(v17 + 40) != v20 )
                *(_WORD *)(v17 + 40) = v20;
            }
          }
        }
      }
    }
  }
LABEL_46:
  v21 = *((_QWORD *)SpinLock + 71);
  if ( *(_QWORD *)(v21 + 88) )
  {
    ObfDereferenceObject(*(PVOID *)(v21 + 88));
    v21 = *((_QWORD *)SpinLock + 71);
  }
  v22 = *(_QWORD *)(v21 + 224);
  if ( v22 )
  {
    v23 = *(_QWORD *)(v21 + 232);
    v128[2] = 0LL;
    v128[1] = v22;
    v128[0] = *(_QWORD *)(v23 + 40);
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v23 + 48) + 224LL))(v128);
  }
  if ( (Microsoft_Windows_TCPIPEnableBits & 2) != 0 && updated >= 0 )
  {
    v60 = KfRaiseIrql(2u);
    if ( dword_1C01FFDA4 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
    {
      v133 = 0LL;
      if ( (Microsoft_Windows_TCPIPEnableBits & 2) != 0 )
      {
        v61 = SpinLock[29];
        v62 = 23;
        v63 = *((_QWORD *)SpinLock + 2);
        if ( (v61 & 0x10) == 0 )
          v62 = *(_WORD *)(v63 + 24);
        v64 = SpinLock[29] & 0x10;
        if ( (v61 & 0x10) != 0 )
        {
          v65 = 23;
        }
        else
        {
          v63 = *((_QWORD *)SpinLock + 2);
          v65 = *(_WORD *)(v63 + 24);
        }
        v66 = InetFormatSockAddrAtDispatchLevel(
                *(_WORD *)(v63 + 24),
                (SpinLock[29] & 0x10) != 0,
                1,
                *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                *((_WORD *)SpinLock + 57));
        v133 = 0LL;
        v67 = (__int64)v66;
        v132 = SpinLock;
        v68 = SOCKADDR_SIZE(v62);
        LOBYTE(v69) = v64 != 0;
        v70 = v68;
        InetFormatLocalSockAddrAtDispatchLevel(
          *((_QWORD *)SpinLock + 2),
          v69,
          **((_QWORD **)SpinLock + 3),
          *((_WORD *)SpinLock + 56));
        v71 = SOCKADDR_SIZE(v65);
        McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_REQUEST_CONNECT_EVENT,
          (unsigned int)&v132,
          (_DWORD)SpinLock,
          v71,
          v72,
          v70,
          v67,
          0,
          0);
      }
    }
    KeLowerIrql(v60);
  }
  v24 = *((_QWORD *)SpinLock + 71);
  v25 = *(KSPIN_LOCK **)(v24 + 64);
  if ( v25 )
  {
    if ( !*(_BYTE *)(v24 + 80) )
    {
      TcpCloseEndpoint(v25);
      v24 = *((_QWORD *)SpinLock + 71);
    }
    if ( *(_BYTE *)(v24 + 81) == 1 )
    {
      v26 = *(_QWORD *)(v24 + 64);
      if ( !*(_DWORD *)(v26 + 8) )
        goto LABEL_179;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v26 + 8), 0xFFFFFFFF) == 1 )
      {
        v73 = (_QWORD *)(v26 + 136);
        if ( KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&TcpCleanupEndpointWorkQueue, v73);
        }
        else
        {
          *v73 = 0LL;
          TcpCleanupEndpointWorkQueueRoutine((_QWORD *)(v26 + 136));
        }
      }
    }
  }
  result = *((_QWORD *)SpinLock + 71);
  v28 = *(_QWORD *)(result + 72);
  if ( v28 && *(_BYTE *)(result + 82) )
    result = TcpDereferenceListener(v28);
  if ( updated >= 0 && *((_QWORD *)SpinLock + 95) )
  {
    _InterlockedIncrement((volatile signed __int32 *)SpinLock + 26);
    v29 = (__int64 *)*((_QWORD *)SpinLock + 3);
    v30 = *((_QWORD *)SpinLock + 95);
    v126 = *((_QWORD *)SpinLock + 124);
    v31 = v29[2];
    v32 = *v29;
    v33 = SpinLock[173] >> 6;
    LOBYTE(v33) = (SpinLock[173] & 0x40) != 0;
    v113 = 0;
    v119 = v33;
    LOWORD(v118) = *((_WORD *)SpinLock + 57);
    v117 = *((_WORD *)SpinLock + 56);
    v34 = *((_QWORD *)SpinLock + 2);
    NewIrql = 0;
    v123 = 0LL;
    v122 = 0LL;
    v35 = *(_WORD *)(v34 + 24);
    memset(&LockHandle, 0, sizeof(LockHandle));
    memset(v129, 0, 0x48uLL);
    v121 = 0LL;
    v124 = 0LL;
    v125 = 0LL;
    if ( *(_DWORD *)(v30 + 660) == EQoSPolicyEpoch )
    {
LABEL_61:
      v36 = v118;
      goto LABEL_62;
    }
    RtlAcquireReadLock((volatile signed __int32 *)&EQoSPolicyTableListLock, &NewIrql);
    if ( EQoSPolicyTableList == &EQoSPolicyTableList )
    {
      _InterlockedDecrement(&dword_1C02045B8);
      KeLowerIrql(NewIrql);
      *(_DWORD *)(v30 + 660) = EQoSPolicyEpoch;
      goto LABEL_61;
    }
    _InterlockedDecrement(&dword_1C02045B8);
    QimCaptureSecurityInfoFromAleEndpoint(v30, &v123, &v122, &v121);
    QimInitializePolicyMatchingRequest(v129, v32, v121);
    v129[6] = v122;
    WORD2(v129[2]) = v35;
    v129[4] = v32;
    v36 = v118;
    LOWORD(v129[0]) = 127;
    v129[7] = v123;
    HIWORD(v129[2]) = v117;
    v129[5] = v31;
    LOWORD(v129[3]) = v118;
    HIDWORD(v129[3]) = 6;
    EQoSPolicyFindExactMatch(v129, &v124);
    if ( *((_QWORD *)&v124 + 1) )
    {
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v30 + 640), &LockHandle);
      while ( *(_DWORD *)(v30 + 648) )
        ;
      v74 = v125;
      v75 = *((_QWORD *)&v124 + 1);
      *(_DWORD *)(v30 + 660) = DWORD2(v125);
      if ( !(unsigned __int8)QimAttachEQoSProfileToQimContext(v30 + 640, v75, v74) )
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        KeLowerIrql(NewIrql);
        EQoSDereferenceQoSProfile(*((_QWORD *)&v124 + 1));
        EQoSDereferenceQoSFlow(v125);
LABEL_62:
        _InterlockedOr((volatile signed __int32 *)(v30 + 656), 0x80u);
        if ( KeGetCurrentIrql() != 2 )
          goto LABEL_63;
        v76 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        v77 = *v76;
        if ( *v76 )
        {
          switch ( v77 )
          {
            case 1:
              memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
              KeQueryDpcWatchdogInformation(&WatchdogInformation);
              DpcTimeCount = WatchdogInformation.DpcTimeCount;
              v78 = v76 + 20;
LABEL_142:
              *v78 = DpcTimeCount;
              goto LABEL_143;
            case 2:
              v78 = v76 + 16;
              break;
            case 3:
              ++v76[26];
              v78 = v76 + 2;
              break;
            default:
LABEL_143:
              v113 = 1;
LABEL_63:
              updated = WfpAleAuthorizeConnect(
                          (PKSPIN_LOCK)v30,
                          v36,
                          (__int64)v29,
                          (unsigned int)TcpCreateAndConnectTcbInspectConnectComplete,
                          (__int64)SpinLock,
                          v119,
                          (__int64)(SpinLock + 161),
                          v126);
              if ( !v113 )
              {
LABEL_64:
                if ( dword_1C01FFDA4 == 1 && (byte_1C0207DEB & 0x10) != 0 )
                {
                  LODWORD(v112) = updated;
                  v141[1] = 0LL;
                  v141[0] = SpinLock;
                  McTemplateK0ppqqq_EtwWriteTransfer(
                    (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                    (unsigned int)&INET_INSPECT,
                    (unsigned int)v141,
                    (_DWORD)SpinLock,
                    v30,
                    12,
                    updated >= 0,
                    v112);
                }
                if ( updated < 0 && Microsoft_Windows_TCPIPEnableBits < 0 )
                {
                  v84 = KfRaiseIrql(2u);
                  if ( dword_1C01FFDA4 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
                  {
                    v135 = 0LL;
                    if ( Microsoft_Windows_TCPIPEnableBits < 0 )
                    {
                      v85 = SpinLock[29];
                      v86 = *((_QWORD *)SpinLock + 2);
                      v87 = 23;
                      if ( (v85 & 0x10) == 0 )
                        v87 = *(_WORD *)(v86 + 24);
                      v88 = SpinLock[29] & 0x10;
                      if ( (v85 & 0x10) != 0 )
                      {
                        v89 = 23;
                      }
                      else
                      {
                        v86 = *((_QWORD *)SpinLock + 2);
                        v89 = *(_WORD *)(v86 + 24);
                      }
                      v90 = InetFormatSockAddrAtDispatchLevel(
                              *(_WORD *)(v86 + 24),
                              (SpinLock[29] & 0x10) != 0,
                              1,
                              *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                              *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                              *((_WORD *)SpinLock + 57));
                      v135 = 0LL;
                      v91 = (__int64)v90;
                      v134 = SpinLock;
                      v92 = SOCKADDR_SIZE(v87);
                      LOBYTE(v93) = v88 != 0;
                      v94 = v92;
                      InetFormatLocalSockAddrAtDispatchLevel(
                        *((_QWORD *)SpinLock + 2),
                        v93,
                        **((_QWORD **)SpinLock + 3),
                        *((_WORD *)SpinLock + 56));
                      v95 = SOCKADDR_SIZE(v89);
                      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
                        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                        (unsigned int)&TCP_CONNECT_TCB_FAILED_INSPECT,
                        (unsigned int)&v134,
                        v95,
                        v96,
                        v94,
                        v91,
                        updated,
                        0,
                        0,
                        (char)SpinLock,
                        0);
                    }
                  }
                  KeLowerIrql(v84);
                }
                if ( *((_QWORD *)SpinLock + 124) && (byte_1C0207DEA & 1) != 0 )
                {
                  v97 = KfRaiseIrql(2u);
                  v115 = v97;
                  if ( dword_1C01FFDA4 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
                  {
                    v137 = 0LL;
                    if ( (byte_1C0207DEA & 1) != 0 )
                    {
                      v98 = SpinLock[29];
                      v99 = *((_QWORD *)SpinLock + 2);
                      if ( (v98 & 0x10) != 0 )
                        v100 = 23;
                      else
                        v100 = *(_WORD *)(v99 + 24);
                      v101 = v98 & 0x10;
                      if ( (v98 & 0x10) == 0 )
                      {
                        v99 = *((_QWORD *)SpinLock + 2);
                        v120 = *(unsigned __int16 *)(v99 + 24);
                      }
                      v102 = InetFormatSockAddrAtDispatchLevel(
                               *(_WORD *)(v99 + 24),
                               (v98 & 0x10) != 0,
                               1,
                               *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                               *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                               *((_WORD *)SpinLock + 57));
                      v137 = 0LL;
                      v103 = *((_QWORD *)SpinLock + 124);
                      v104 = (__int64)v102;
                      v136 = SpinLock;
                      v105 = SOCKADDR_SIZE(v100);
                      LOBYTE(v106) = v101 != 0;
                      v107 = v105;
                      InetFormatLocalSockAddrAtDispatchLevel(
                        *((_QWORD *)SpinLock + 2),
                        v106,
                        **((_QWORD **)SpinLock + 3),
                        *((_WORD *)SpinLock + 56));
                      v108 = SOCKADDR_SIZE(v120);
                      McTemplateK0qbr0qbr2ppzq_EtwWriteTransfer(
                        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                        v109,
                        (unsigned int)&v136,
                        v108,
                        v109,
                        v107,
                        v104,
                        (char)SpinLock,
                        v103,
                        v103 + 104,
                        updated);
                      v97 = v115;
                    }
                  }
                  KeLowerIrql(v97);
                }
                if ( updated == 259 )
                {
                  v110 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
                  if ( (SpinLock[30] & 1) != 0 )
                  {
                    v111 = (KSPIN_LOCK *)((char *)TcpCreateAndConnectTcbCancelQueue + 120 * SpinLock[140]);
                    KeAcquireSpinLockAtDpcLevel(v111);
                    KeReleaseSpinLockFromDpcLevel(v111);
                  }
                  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v110);
                }
                if ( SpinLock[26] )
                {
                  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)SpinLock + 26, 0xFFFFFFFF);
                  if ( (_DWORD)result == 1 )
                    result = TcpCleanupTcb((__int64)SpinLock);
                  goto LABEL_73;
                }
LABEL_179:
                KeBugCheck(0x1Cu);
              }
              v80 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
              v81 = *v80;
              if ( *v80 == 1 )
              {
                memset(&v139, 0, sizeof(v139));
                KeQueryDpcWatchdogInformation(&v139);
                v82 = v139.DpcTimeCount;
                v83 = 20LL;
              }
              else if ( v81 == 2 )
              {
                v83 = 16LL;
                v82 = MEMORY[0xFFFFF78000000008];
              }
              else
              {
                if ( v81 != 3 )
                  goto LABEL_64;
                --v80[26];
                v82 = MEMORY[0xFFFFF78000000008];
                if ( !v80[26] )
                  *v80 = 0;
                v83 = 2LL;
              }
              v80[v83 + 2] += v82 - v80[v83];
              goto LABEL_64;
          }
        }
        else
        {
          *v76 = 3;
          v78 = v76 + 2;
          *(_OWORD *)(v76 + 14) = 0LL;
          *(_OWORD *)(v76 + 18) = 0LL;
          *(_OWORD *)(v76 + 22) = 0LL;
          *(_OWORD *)(v76 + 2) = 0LL;
          *(_OWORD *)(v76 + 6) = 0LL;
          *(_OWORD *)(v76 + 10) = 0LL;
          v76[26] = 1;
        }
        DpcTimeCount = MEMORY[0xFFFFF78000000008];
        goto LABEL_142;
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    else
    {
      *(_DWORD *)(v30 + 660) = DWORD2(v125);
    }
    KeLowerIrql(NewIrql);
    goto LABEL_62;
  }
LABEL_73:
  if ( updated != 259 )
    return TcpCreateAndConnectTcbInspectConnectComplete((PKSPIN_LOCK)SpinLock);
  return result;
}
