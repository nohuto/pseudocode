/*
 * XREFs of TcpContinueCreateAndConnect @ 0x1C000C034
 * Callers:
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1C000F5D0 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 *     TcpDeferredPortSelectionInspectComplete @ 0x1C0101580 (TcpDeferredPortSelectionInspectComplete.c)
 * Callees:
 *     TcpUpdatePathInfoTcb @ 0x1C000AF80 (TcpUpdatePathInfoTcb.c)
 *     TcpUpdateTcbEstats @ 0x1C000BC48 (TcpUpdateTcbEstats.c)
 *     WfpAleAuthorizeConnect @ 0x1C000C638 (WfpAleAuthorizeConnect.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C000F3E0 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpipEvaluateTlFilter @ 0x1C000F4C4 (TcpipEvaluateTlFilter.c)
 *     RtlAcquireReadLock @ 0x1C0025074 (RtlAcquireReadLock.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0046748 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0046D20 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C004784C (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpDereferenceListener @ 0x1C0048600 (TcpDereferenceListener.c)
 *     _tlgKeywordOn @ 0x1C0049AAC (_tlgKeywordOn.c)
 *     TcpCleanupTcb @ 0x1C004D660 (TcpCleanupTcb.c)
 *     IppDereferenceLocalAddress @ 0x1C005C760 (IppDereferenceLocalAddress.c)
 *     SOCKADDR_SIZE @ 0x1C00877B0 (SOCKADDR_SIZE.c)
 *     TcpCloseEndpoint @ 0x1C0095DDC (TcpCloseEndpoint.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00A7180 (memset.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C00EFD6C (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqbr1qbr3qq_EtwWriteTransfer @ 0x1C00FC628 (McTemplateK0pqbr1qbr3qq_EtwWriteTransfer.c)
 *     McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer @ 0x1C00FD304 (McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer.c)
 *     McTemplateK0qbr0qbr2ppzq_EtwWriteTransfer @ 0x1C0100284 (McTemplateK0qbr0qbr2ppzq_EtwWriteTransfer.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1C0100398 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     EQoSDereferenceQoSProfile @ 0x1C01405B0 (EQoSDereferenceQoSProfile.c)
 *     QimAttachEQoSProfileToQimContext @ 0x1C01405D4 (QimAttachEQoSProfileToQimContext.c)
 *     QimCaptureSecurityInfoFromAleEndpoint @ 0x1C0140650 (QimCaptureSecurityInfoFromAleEndpoint.c)
 *     QimInitializePolicyMatchingRequest @ 0x1C0140724 (QimInitializePolicyMatchingRequest.c)
 *     EQoSDereferenceQoSFlow @ 0x1C0147FF4 (EQoSDereferenceQoSFlow.c)
 *     EQoSPolicyFindExactMatch @ 0x1C0149900 (EQoSPolicyFindExactMatch.c)
 */

__int64 __fastcall TcpContinueCreateAndConnect(unsigned __int16 *SpinLock, int a2, int a3)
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
  __int64 *v28; // r12
  KSPIN_LOCK v29; // rdi
  __int64 v30; // r15
  __int64 v31; // rsi
  KSPIN_LOCK v32; // rax
  __int16 v33; // r14
  __int16 v34; // si
  KIRQL v35; // al
  int v36; // edx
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
  int v48; // ecx
  int v49; // ebx
  ADDRESS_FAMILY v50; // r14
  KSPIN_LOCK v51; // rdx
  int v52; // ecx
  __int64 v53; // r9
  __int64 v54; // rax
  __int64 *v55; // rcx
  __int64 v56; // r15
  __int64 v57; // rbx
  UCHAR v58; // al
  __int64 v59; // rdx
  int v60; // r14d
  UCHAR v61; // al
  __int64 v62; // r8
  KIRQL v63; // r12
  int v64; // eax
  ADDRESS_FAMILY v65; // bx
  KSPIN_LOCK v66; // r10
  int v67; // edx
  int v68; // esi
  ADDRESS_FAMILY v69; // r14
  __int64 v70; // rax
  __int64 v71; // rdi
  UCHAR v72; // al
  __int64 v73; // rdx
  int v74; // ebx
  UCHAR v75; // al
  __int64 v76; // r8
  _QWORD *v77; // rdx
  __int64 v78; // r8
  __int64 v79; // rdx
  int *v80; // rbx
  int v81; // eax
  _QWORD *v82; // rax
  __int64 DpcTimeCount; // rcx
  int *v84; // rbx
  int v85; // eax
  ULONG v86; // eax
  __int64 v87; // rcx
  KIRQL v88; // r12
  int v89; // eax
  KSPIN_LOCK v90; // r10
  int v91; // edx
  ADDRESS_FAMILY v92; // bx
  int v93; // esi
  ADDRESS_FAMILY v94; // r14
  __int64 v95; // rax
  __int64 v96; // rdi
  UCHAR v97; // al
  __int64 v98; // rdx
  int v99; // ebx
  UCHAR v100; // al
  __int64 v101; // rdx
  KIRQL v102; // al
  int v103; // eax
  KSPIN_LOCK v104; // r10
  int v105; // edx
  ADDRESS_FAMILY v106; // di
  int v107; // r12d
  __int64 v108; // rax
  KSPIN_LOCK v109; // rsi
  __int64 v110; // r14
  UCHAR v111; // al
  __int64 v112; // rdx
  int v113; // edi
  UCHAR v114; // al
  __int64 v115; // rdx
  KIRQL v116; // di
  KSPIN_LOCK *v117; // rbx
  char v118; // [rsp+70h] [rbp-90h]
  KIRQL v119; // [rsp+70h] [rbp-90h]
  KIRQL v120; // [rsp+70h] [rbp-90h]
  unsigned __int16 v121; // [rsp+72h] [rbp-8Eh]
  ADDRESS_FAMILY v122; // [rsp+72h] [rbp-8Eh]
  __int16 v123; // [rsp+74h] [rbp-8Ch]
  int v124; // [rsp+74h] [rbp-8Ch]
  char v125; // [rsp+78h] [rbp-88h]
  ADDRESS_FAMILY v126; // [rsp+7Ch] [rbp-84h]
  __int64 v127; // [rsp+80h] [rbp-80h] BYREF
  __int64 v128; // [rsp+88h] [rbp-78h] BYREF
  __int64 v129; // [rsp+90h] [rbp-70h] BYREF
  __int128 v130; // [rsp+98h] [rbp-68h] BYREF
  __int128 v131; // [rsp+A8h] [rbp-58h]
  __int64 v132; // [rsp+B8h] [rbp-48h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v134[3]; // [rsp+D8h] [rbp-28h] BYREF
  _QWORD v135[10]; // [rsp+F0h] [rbp-10h] BYREF
  unsigned __int16 *v136; // [rsp+140h] [rbp+40h] BYREF
  __int64 v137; // [rsp+148h] [rbp+48h]
  unsigned __int16 *v138; // [rsp+150h] [rbp+50h] BYREF
  __int64 v139; // [rsp+158h] [rbp+58h]
  unsigned __int16 *v140; // [rsp+160h] [rbp+60h] BYREF
  __int64 v141; // [rsp+168h] [rbp+68h]
  unsigned __int16 *v142; // [rsp+170h] [rbp+70h] BYREF
  __int64 v143; // [rsp+178h] [rbp+78h]
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+180h] [rbp+80h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v145; // [rsp+198h] [rbp+98h] BYREF
  _QWORD v146[2]; // [rsp+1B0h] [rbp+B0h] BYREF
  _QWORD v147[2]; // [rsp+1C0h] [rbp+C0h] BYREF

  v126 = 23;
  updated = a2;
  if ( a2 < 0 )
    goto LABEL_46;
  v6 = KfRaiseIrql(2u);
  TcpUpdatePathInfoTcb((__int64)SpinLock, 0LL, 0LL);
  KeLowerIrql(v6);
  if ( dword_1C01FED64 )
    SpinLock[345] = SpinLock[345] & 0xFDFF | ((TcpipEvaluateTlFilter(
                                                 *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
                                                 ***(_DWORD ***)(**((_QWORD **)SpinLock + 3) + 8LL),
                                                 **(_QWORD **)(**((_QWORD **)SpinLock + 3) + 16LL),
                                                 *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                                                 (__int64)(SpinLock + 56),
                                                 (__int64)(SpinLock + 57),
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
    *((_DWORD *)SpinLock + 163) = *(_DWORD *)(v8 + 164);
    *((_DWORD *)SpinLock + 164) = *(_DWORD *)(v8 + 168);
  }
  if ( (v10 & 0x20) == 0 )
    *((_BYTE *)SpinLock + 681) = v9 & 0xBF | (*(_BYTE *)(v8 + 157) != 0 ? 0x40 : 0);
  *((_BYTE *)SpinLock + 676) = *(_BYTE *)(v8 + 163);
  v11 = *((_BYTE *)SpinLock + 686) ^ (*((_BYTE *)SpinLock + 686) ^ (4 * *(_BYTE *)(v8 + 200))) & 0xC;
  *((_BYTE *)SpinLock + 686) = v11;
  if ( *(_BYTE *)(v8 + 224) )
    SpinLock[334] = *(_WORD *)(v8 + 208);
  if ( !*(_BYTE *)(v8 + 219) )
    *((_BYTE *)SpinLock + 686) = v11 & 0xFE;
  if ( byte_1C0206DA7 < 0 )
    goto LABEL_79;
  if ( !TcpipIsServerSKU )
  {
    if ( (unsigned int)dword_1C01FED90 <= 0x10
      || (v12 = (unsigned __int8)tlgKeywordOn(&dword_1C01FED90, 0x200000000000LL) == 0, v13 = 1, v12) )
    {
      v13 = 0;
    }
    if ( v13 )
LABEL_79:
      SpinLock[332] |= 7u;
  }
  updated = TcpUpdateTcbEstats((__int64)SpinLock);
  if ( updated < 0 && Microsoft_Windows_TCPIPEnableBits < 0 )
  {
    v35 = KfRaiseIrql(2u);
    v36 = *((_DWORD *)SpinLock + 29) & 0x10;
    v37 = v35;
    if ( (*((_DWORD *)SpinLock + 29) & 0x10) != 0 )
      v38 = 23;
    else
      v38 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
    LOBYTE(v36) = v36 != 0;
    v39 = *(_QWORD *)(**((_QWORD **)SpinLock + 3) + 16LL);
    InetFormatSockAddrAtDispatchLevel(
      v38,
      v36,
      0,
      *(_QWORD *)v39,
      *(_DWORD *)(v39 + 8),
      *(_WORD *)(*((_QWORD *)SpinLock + 71) + 130LL));
    if ( dword_1C01FED64 == 1
      && (!TcpipTraceFiltersExist || (SpinLock[345] & 0x200) != 0)
      && Microsoft_Windows_TCPIPEnableBits < 0 )
    {
      v40 = (ADDRESS_FAMILY *)(*((_QWORD *)SpinLock + 71) + 156LL);
      v146[1] = 0LL;
      v146[0] = SpinLock;
      SOCKADDR_SIZE(*v40);
      v42 = SOCKADDR_SIZE(*v41);
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CONNECT_TCB_ESTATS_FAILED,
        (unsigned int)v146,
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
      if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v15, v16, 1701736521LL)
        && *(_BYTE *)(*(_QWORD *)(**((_QWORD **)SpinLock + 3) + 8LL) + 88LL) )
      {
        updated = -1073741634;
        v46 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8;
        ++*(_QWORD *)((char *)TcpipGlobalCounters + v46 + 80);
        if ( (byte_1C0206DA8 & 2) == 0 )
          goto LABEL_46;
        v47 = KfRaiseIrql(2u);
        v119 = v47;
        if ( dword_1C01FED64 == 1 && (!TcpipTraceFiltersExist || (SpinLock[345] & 0x200) != 0) )
        {
          v137 = 0LL;
          if ( (byte_1C0206DA8 & 2) != 0 )
          {
            v48 = *((_DWORD *)SpinLock + 29);
            v49 = v48 & 0x10;
            if ( (v48 & 0x10) != 0 )
              v50 = 23;
            else
              v50 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
            v124 = v48 & 0x10;
            if ( (v48 & 0x10) != 0 )
              v122 = 23;
            else
              v122 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
            PsGetProcessId(*((PEPROCESS *)SpinLock + 91));
            v51 = *((_QWORD *)SpinLock + 3);
            v52 = *(_DWORD *)(v51 + 8);
            v53 = *(_QWORD *)(v51 + 16);
            LOBYTE(v51) = v49 != 0;
            v54 = InetFormatSockAddrAtDispatchLevel(
                    *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
                    v51,
                    1,
                    v53,
                    v52,
                    SpinLock[57]);
            v55 = (__int64 *)*((_QWORD *)SpinLock + 3);
            v56 = v54;
            v137 = 0LL;
            v136 = SpinLock;
            v57 = *v55;
            PsGetProcessStartKey(*((_QWORD *)SpinLock + 91));
            v58 = SOCKADDR_SIZE(v50);
            LOBYTE(v59) = v124 != 0;
            v60 = v58;
            InetFormatLocalSockAddrAtDispatchLevel(*((_QWORD *)SpinLock + 2), v59, v57, SpinLock[56]);
            v61 = SOCKADDR_SIZE(v122);
            McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              v61,
              (unsigned int)&v136,
              0,
              (char)SpinLock,
              v61,
              v62,
              v60,
              v56);
            v47 = v119;
            updated = -1073741634;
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
              *(_WORD *)(v17 + 42) = SpinLock[56];
              *(_QWORD *)(v17 + 16) = *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL);
              *(_WORD *)(v17 + 44) = SpinLock[57];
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
    v134[2] = 0LL;
    v134[1] = v22;
    v134[0] = *(_QWORD *)(v23 + 40);
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v23 + 48) + 224LL))(v134);
  }
  if ( (Microsoft_Windows_TCPIPEnableBits & 2) != 0 && updated >= 0 )
  {
    v63 = KfRaiseIrql(2u);
    if ( dword_1C01FED64 == 1 && (!TcpipTraceFiltersExist || (SpinLock[345] & 0x200) != 0) )
    {
      v139 = 0LL;
      if ( (Microsoft_Windows_TCPIPEnableBits & 2) != 0 )
      {
        v64 = *((_DWORD *)SpinLock + 29);
        v65 = 23;
        v66 = *((_QWORD *)SpinLock + 2);
        v67 = v64 & 0x10;
        if ( (v64 & 0x10) == 0 )
          v65 = *(_WORD *)(v66 + 24);
        v68 = v64 & 0x10;
        if ( (v64 & 0x10) != 0 )
        {
          v69 = 23;
        }
        else
        {
          v66 = *((_QWORD *)SpinLock + 2);
          v69 = *(_WORD *)(v66 + 24);
        }
        LOBYTE(v67) = v67 != 0;
        v70 = InetFormatSockAddrAtDispatchLevel(
                *(unsigned __int16 *)(v66 + 24),
                v67,
                1,
                *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                SpinLock[57]);
        v139 = 0LL;
        v71 = v70;
        v138 = SpinLock;
        v72 = SOCKADDR_SIZE(v65);
        LOBYTE(v73) = v68 != 0;
        v74 = v72;
        InetFormatLocalSockAddrAtDispatchLevel(
          *((_QWORD *)SpinLock + 2),
          v73,
          **((_QWORD **)SpinLock + 3),
          SpinLock[56]);
        v75 = SOCKADDR_SIZE(v69);
        McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_REQUEST_CONNECT_EVENT,
          (unsigned int)&v138,
          (_DWORD)SpinLock,
          v75,
          v76,
          v74,
          v71,
          0,
          0);
      }
    }
    KeLowerIrql(v63);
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
        v77 = (_QWORD *)(v26 + 136);
        if ( KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&TcpCleanupEndpointWorkQueue, v77);
        }
        else
        {
          *v77 = 0LL;
          TcpCleanupEndpointWorkQueueRoutine(v26 + 136);
        }
      }
    }
  }
  result = *((_QWORD *)SpinLock + 71);
  if ( *(_QWORD *)(result + 72) && *(_BYTE *)(result + 82) )
    result = TcpDereferenceListener();
  if ( updated >= 0 && *((_QWORD *)SpinLock + 95) )
  {
    _InterlockedIncrement((volatile signed __int32 *)SpinLock + 26);
    v28 = (__int64 *)*((_QWORD *)SpinLock + 3);
    v29 = *((_QWORD *)SpinLock + 95);
    v132 = *((_QWORD *)SpinLock + 124);
    v30 = v28[2];
    v31 = *v28;
    v118 = 0;
    v125 = (*((_DWORD *)SpinLock + 173) & 0x40) != 0;
    v123 = SpinLock[57];
    v121 = SpinLock[56];
    v32 = *((_QWORD *)SpinLock + 2);
    v129 = 0LL;
    v128 = 0LL;
    v33 = *(_WORD *)(v32 + 24);
    memset(&LockHandle, 0, sizeof(LockHandle));
    memset(v135, 0, 0x48uLL);
    v127 = 0LL;
    v130 = 0LL;
    v131 = 0LL;
    if ( *(_DWORD *)(v29 + 660) == EQoSPolicyEpoch )
    {
LABEL_61:
      v34 = v123;
      goto LABEL_62;
    }
    RtlAcquireReadLock(&EQoSPolicyTableListLock);
    if ( EQoSPolicyTableList == &EQoSPolicyTableList )
    {
      _InterlockedDecrement(&dword_1C0203598);
      KeLowerIrql(0);
      *(_DWORD *)(v29 + 660) = EQoSPolicyEpoch;
      goto LABEL_61;
    }
    _InterlockedDecrement(&dword_1C0203598);
    QimCaptureSecurityInfoFromAleEndpoint(v29, &v129, &v128, &v127);
    QimInitializePolicyMatchingRequest(v135, v31, v127);
    v135[6] = v128;
    WORD2(v135[2]) = v33;
    v135[4] = v31;
    v34 = v123;
    LOWORD(v135[0]) = 127;
    v135[7] = v129;
    HIWORD(v135[2]) = v121;
    v135[5] = v30;
    LOWORD(v135[3]) = v123;
    HIDWORD(v135[3]) = 6;
    EQoSPolicyFindExactMatch(v135, &v130);
    if ( *((_QWORD *)&v130 + 1) )
    {
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v29 + 640), &LockHandle);
      while ( *(_DWORD *)(v29 + 648) )
        ;
      v78 = v131;
      v79 = *((_QWORD *)&v130 + 1);
      *(_DWORD *)(v29 + 660) = DWORD2(v131);
      if ( !(unsigned __int8)QimAttachEQoSProfileToQimContext(v29 + 640, v79, v78) )
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        KeLowerIrql(0);
        EQoSDereferenceQoSProfile(*((_QWORD *)&v130 + 1));
        EQoSDereferenceQoSFlow(v131);
LABEL_62:
        _InterlockedOr((volatile signed __int32 *)(v29 + 656), 0x80u);
        if ( KeGetCurrentIrql() != 2 )
          goto LABEL_63;
        v80 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        v81 = *v80;
        if ( *v80 )
        {
          switch ( v81 )
          {
            case 1:
              memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
              KeQueryDpcWatchdogInformation(&WatchdogInformation);
              DpcTimeCount = WatchdogInformation.DpcTimeCount;
              v82 = v80 + 20;
LABEL_142:
              *v82 = DpcTimeCount;
              goto LABEL_143;
            case 2:
              v82 = v80 + 16;
              break;
            case 3:
              ++v80[26];
              v82 = v80 + 2;
              break;
            default:
LABEL_143:
              v118 = 1;
LABEL_63:
              updated = WfpAleAuthorizeConnect(
                          (PKSPIN_LOCK)v29,
                          v34,
                          (__int64)v28,
                          (unsigned int)TcpCreateAndConnectTcbInspectConnectComplete,
                          (__int64)SpinLock,
                          v125,
                          (__int64)(SpinLock + 322),
                          v132);
              if ( !v118 )
              {
LABEL_64:
                if ( dword_1C01FED64 == 1 && (byte_1C0206DAB & 0x10) != 0 )
                {
                  v147[1] = 0LL;
                  v147[0] = SpinLock;
                  McTemplateK0ppqqq_EtwWriteTransfer(
                    (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                    (unsigned int)&INET_INSPECT,
                    (unsigned int)v147,
                    (_DWORD)SpinLock,
                    v29,
                    12,
                    updated >= 0,
                    updated);
                }
                if ( updated < 0 && Microsoft_Windows_TCPIPEnableBits < 0 )
                {
                  v88 = KfRaiseIrql(2u);
                  if ( dword_1C01FED64 == 1 && (!TcpipTraceFiltersExist || (SpinLock[345] & 0x200) != 0) )
                  {
                    v141 = 0LL;
                    if ( Microsoft_Windows_TCPIPEnableBits < 0 )
                    {
                      v89 = *((_DWORD *)SpinLock + 29);
                      v90 = *((_QWORD *)SpinLock + 2);
                      v91 = v89 & 0x10;
                      v92 = 23;
                      if ( (v89 & 0x10) == 0 )
                        v92 = *(_WORD *)(v90 + 24);
                      v93 = v89 & 0x10;
                      if ( (v89 & 0x10) != 0 )
                      {
                        v94 = 23;
                      }
                      else
                      {
                        v90 = *((_QWORD *)SpinLock + 2);
                        v94 = *(_WORD *)(v90 + 24);
                      }
                      LOBYTE(v91) = v91 != 0;
                      v95 = InetFormatSockAddrAtDispatchLevel(
                              *(unsigned __int16 *)(v90 + 24),
                              v91,
                              1,
                              *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                              *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                              SpinLock[57]);
                      v141 = 0LL;
                      v96 = v95;
                      v140 = SpinLock;
                      v97 = SOCKADDR_SIZE(v92);
                      LOBYTE(v98) = v93 != 0;
                      v99 = v97;
                      InetFormatLocalSockAddrAtDispatchLevel(
                        *((_QWORD *)SpinLock + 2),
                        v98,
                        **((_QWORD **)SpinLock + 3),
                        SpinLock[56]);
                      v100 = SOCKADDR_SIZE(v94);
                      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
                        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                        (unsigned int)&TCP_CONNECT_TCB_FAILED_INSPECT,
                        (unsigned int)&v140,
                        v100,
                        v101,
                        v99,
                        v96,
                        updated,
                        0,
                        0,
                        (char)SpinLock,
                        0);
                    }
                  }
                  KeLowerIrql(v88);
                }
                if ( *((_QWORD *)SpinLock + 124) && (byte_1C0206DAA & 1) != 0 )
                {
                  v102 = KfRaiseIrql(2u);
                  v120 = v102;
                  if ( dword_1C01FED64 == 1 && (!TcpipTraceFiltersExist || (SpinLock[345] & 0x200) != 0) )
                  {
                    v143 = 0LL;
                    if ( (byte_1C0206DAA & 1) != 0 )
                    {
                      v103 = *((_DWORD *)SpinLock + 29);
                      v104 = *((_QWORD *)SpinLock + 2);
                      v105 = v103 & 0x10;
                      if ( (v103 & 0x10) != 0 )
                        v106 = 23;
                      else
                        v106 = *(_WORD *)(v104 + 24);
                      v107 = v103 & 0x10;
                      if ( (v103 & 0x10) == 0 )
                      {
                        v104 = *((_QWORD *)SpinLock + 2);
                        v126 = *(_WORD *)(v104 + 24);
                      }
                      LOBYTE(v105) = v105 != 0;
                      v108 = InetFormatSockAddrAtDispatchLevel(
                               *(unsigned __int16 *)(v104 + 24),
                               v105,
                               1,
                               *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                               *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                               SpinLock[57]);
                      v143 = 0LL;
                      v109 = *((_QWORD *)SpinLock + 124);
                      v110 = v108;
                      v142 = SpinLock;
                      v111 = SOCKADDR_SIZE(v106);
                      LOBYTE(v112) = v107 != 0;
                      v113 = v111;
                      InetFormatLocalSockAddrAtDispatchLevel(
                        *((_QWORD *)SpinLock + 2),
                        v112,
                        **((_QWORD **)SpinLock + 3),
                        SpinLock[56]);
                      v114 = SOCKADDR_SIZE(v126);
                      McTemplateK0qbr0qbr2ppzq_EtwWriteTransfer(
                        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                        v115,
                        (unsigned int)&v142,
                        v114,
                        v115,
                        v113,
                        v110,
                        (char)SpinLock,
                        v109,
                        v109 + 104,
                        updated);
                      v102 = v120;
                    }
                  }
                  KeLowerIrql(v102);
                }
                if ( updated == 259 )
                {
                  v116 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
                  if ( (SpinLock[60] & 1) != 0 )
                  {
                    v117 = (KSPIN_LOCK *)((char *)TcpCreateAndConnectTcbCancelQueue
                                        + 120 * *((unsigned int *)SpinLock + 140));
                    KeAcquireSpinLockAtDpcLevel(v117);
                    KeReleaseSpinLockFromDpcLevel(v117);
                  }
                  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v116);
                }
                if ( *((_DWORD *)SpinLock + 26) )
                {
                  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)SpinLock + 26, 0xFFFFFFFF);
                  if ( (_DWORD)result == 1 )
                    result = TcpCleanupTcb(SpinLock);
                  goto LABEL_73;
                }
LABEL_179:
                KeBugCheck(0x1Cu);
              }
              v84 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
              v85 = *v84;
              if ( *v84 == 1 )
              {
                memset(&v145, 0, sizeof(v145));
                KeQueryDpcWatchdogInformation(&v145);
                v86 = v145.DpcTimeCount;
                v87 = 20LL;
              }
              else if ( v85 == 2 )
              {
                v87 = 16LL;
                v86 = MEMORY[0xFFFFF78000000008];
              }
              else
              {
                if ( v85 != 3 )
                  goto LABEL_64;
                --v84[26];
                v86 = MEMORY[0xFFFFF78000000008];
                if ( !v84[26] )
                  *v84 = 0;
                v87 = 2LL;
              }
              v84[v87 + 2] += v86 - v84[v87];
              goto LABEL_64;
          }
        }
        else
        {
          *v80 = 3;
          v82 = v80 + 2;
          *(_OWORD *)(v80 + 14) = 0LL;
          *(_OWORD *)(v80 + 18) = 0LL;
          *(_OWORD *)(v80 + 22) = 0LL;
          *(_OWORD *)(v80 + 2) = 0LL;
          *(_OWORD *)(v80 + 6) = 0LL;
          *(_OWORD *)(v80 + 10) = 0LL;
          v80[26] = 1;
        }
        DpcTimeCount = MEMORY[0xFFFFF78000000008];
        goto LABEL_142;
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    else
    {
      *(_DWORD *)(v29 + 660) = DWORD2(v131);
    }
    KeLowerIrql(0);
    goto LABEL_62;
  }
LABEL_73:
  if ( updated != 259 )
    return TcpCreateAndConnectTcbInspectConnectComplete((PKSPIN_LOCK)SpinLock);
  return result;
}
