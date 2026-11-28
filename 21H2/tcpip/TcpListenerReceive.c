/*
 * XREFs of TcpListenerReceive @ 0x1C0067980
 * Callers:
 *     TcpMatchReceive @ 0x1C000D820 (TcpMatchReceive.c)
 * Callees:
 *     TcpTcbReceive @ 0x1C000E810 (TcpTcbReceive.c)
 *     InetInspectReceiveTcpDatagram @ 0x1C0010EC0 (InetInspectReceiveTcpDatagram.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0019798 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C001A928 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpCleanupTcb @ 0x1C0020740 (TcpCleanupTcb.c)
 *     RtlAcquireReadLock @ 0x1C00358F0 (RtlAcquireReadLock.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C003D048 (RtlAcquireReadLockAtDpcLevel.c)
 *     TcpCreateAndAcceptTcb @ 0x1C004CDE0 (TcpCreateAndAcceptTcb.c)
 *     WfpAleEndpointCreationHandler @ 0x1C0067340 (WfpAleEndpointCreationHandler.c)
 *     QimInspectCreateEndpoint @ 0x1C00677C0 (QimInspectCreateEndpoint.c)
 *     WfpAleAuthorizeAccept @ 0x1C00686A0 (WfpAleAuthorizeAccept.c)
 *     InetInspectCleanupEndpoint @ 0x1C0078010 (InetInspectCleanupEndpoint.c)
 *     WfpAleEndpointTeardownHandler @ 0x1C0078058 (WfpAleEndpointTeardownHandler.c)
 *     SOCKADDR_SIZE @ 0x1C0088D00 (SOCKADDR_SIZE.c)
 *     TcpRecentFailureTrace @ 0x1C0089240 (TcpRecentFailureTrace.c)
 *     TcpLogPacketDiscard @ 0x1C00A4ED4 (TcpLogPacketDiscard.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     InetInspectRespondDatagram @ 0x1C00F0D4C (InetInspectRespondDatagram.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C00F147C (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     TcpDereferenceSynTcb @ 0x1C00F7424 (TcpDereferenceSynTcb.c)
 *     TcpResetSend @ 0x1C00FFA38 (TcpResetSend.c)
 *     McTemplateK0pqz_EtwWriteTransfer @ 0x1C01012CC (McTemplateK0pqz_EtwWriteTransfer.c)
 *     TcpInspectConnectionOnListener @ 0x1C010AE54 (TcpInspectConnectionOnListener.c)
 *     TcpCloseSynTcb @ 0x1C010FD2C (TcpCloseSynTcb.c)
 *     TcpCompleteAcceptSynTcb @ 0x1C010FDF4 (TcpCompleteAcceptSynTcb.c)
 *     TcpCreateSynTcb @ 0x1C010FF94 (TcpCreateSynTcb.c)
 *     TcpDiscardReceive @ 0x1C01148B8 (TcpDiscardReceive.c)
 *     TcpInspectListenerReceive @ 0x1C0114BE4 (TcpInspectListenerReceive.c)
 *     EQoSDereferenceQoSProfile @ 0x1C0141DF0 (EQoSDereferenceQoSProfile.c)
 *     QimAttachEQoSProfileToQimContext @ 0x1C0141E14 (QimAttachEQoSProfileToQimContext.c)
 *     QimCaptureSecurityInfoFromAleEndpoint @ 0x1C0141E90 (QimCaptureSecurityInfoFromAleEndpoint.c)
 *     QimInitializePolicyMatchingRequest @ 0x1C0141F64 (QimInitializePolicyMatchingRequest.c)
 *     EQoSDereferenceQoSFlow @ 0x1C0149844 (EQoSDereferenceQoSFlow.c)
 *     EQoSPolicyFindExactMatch @ 0x1C014B16C (EQoSPolicyFindExactMatch.c)
 */

void __fastcall TcpListenerReceive(
        __int64 a1,
        unsigned __int64 a2,
        __int64 *a3,
        _QWORD *a4,
        unsigned int *a5,
        __int64 a6,
        _SLIST_ENTRY *a7)
{
  unsigned int *v7; // rsi
  int v9; // ebx
  __int64 v12; // r12
  char v13; // cl
  int v14; // r9d
  char v15; // r15
  __int64 v16; // rax
  __int64 v17; // rsi
  __int64 v18; // rcx
  __int64 v19; // rax
  __int16 v20; // si
  __int64 v21; // r15
  int Endpoint; // ebx
  int v23; // eax
  __int64 v24; // r15
  __int16 v25; // si
  PSLIST_ENTRY v26; // rbx
  __int64 v27; // rdx
  KIRQL v28; // cl
  __int64 v29; // rsi
  __int64 v30; // r15
  __int64 v31; // r8
  __int64 v32; // rdx
  KSPIN_LOCK *v33; // rsi
  int *v34; // rbx
  int v35; // eax
  __int64 DpcTimeCount; // rcx
  _QWORD *v37; // rax
  int v38; // r15d
  int v39; // ebx
  int *v40; // rsi
  int v41; // eax
  ULONG v42; // eax
  __int64 v43; // rcx
  __int64 v44; // r8
  __int16 v45; // r9
  __int64 v46; // rbx
  UCHAR v47; // al
  __int64 v48; // r9
  int v49; // edx
  PSLIST_ENTRY v50; // rbx
  _QWORD *v51; // rdx
  int v52; // edx
  __int64 SynTcb; // rbx
  _QWORD *v54; // rcx
  int v55; // eax
  __int64 v56; // [rsp+38h] [rbp-C8h]
  __int64 v57; // [rsp+38h] [rbp-C8h]
  KIRQL v58[8]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v59; // [rsp+78h] [rbp-88h] BYREF
  _WORD v60[2]; // [rsp+80h] [rbp-80h] BYREF
  __int16 v61; // [rsp+84h] [rbp-7Ch]
  __int16 v62; // [rsp+86h] [rbp-7Ah]
  int v63; // [rsp+88h] [rbp-78h] BYREF
  int v64; // [rsp+8Ch] [rbp-74h] BYREF
  unsigned int *v65; // [rsp+90h] [rbp-70h]
  int v66; // [rsp+98h] [rbp-68h] BYREF
  int v67; // [rsp+9Ch] [rbp-64h]
  __int64 v68; // [rsp+A0h] [rbp-60h]
  int v69; // [rsp+A8h] [rbp-58h]
  PSLIST_ENTRY v70; // [rsp+B0h] [rbp-50h]
  __int64 v71; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v72; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v73; // [rsp+D0h] [rbp-30h]
  __int64 v74; // [rsp+D8h] [rbp-28h]
  __int64 v75; // [rsp+E0h] [rbp-20h]
  _SLIST_ENTRY *v76; // [rsp+E8h] [rbp-18h]
  _QWORD *v77; // [rsp+F0h] [rbp-10h]
  __int128 v78; // [rsp+F8h] [rbp-8h] BYREF
  __int128 v79; // [rsp+108h] [rbp+8h]
  __int128 v80; // [rsp+120h] [rbp+20h] BYREF
  __int128 v81; // [rsp+130h] [rbp+30h]
  __int128 v82; // [rsp+140h] [rbp+40h]
  __int128 v83; // [rsp+150h] [rbp+50h]
  __int64 v84; // [rsp+160h] [rbp+60h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+170h] [rbp+70h] BYREF
  _QWORD v86[2]; // [rsp+188h] [rbp+88h] BYREF
  __int128 v87; // [rsp+198h] [rbp+98h] BYREF
  __int128 v88; // [rsp+1A8h] [rbp+A8h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+1B8h] [rbp+B8h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v90; // [rsp+1D0h] [rbp+D0h] BYREF
  _QWORD v91[2]; // [rsp+1E8h] [rbp+E8h] BYREF
  _QWORD v92[2]; // [rsp+1F8h] [rbp+F8h] BYREF

  v7 = a5;
  v9 = a6;
  v65 = a5;
  v68 = a6;
  v76 = a7;
  v77 = a4;
  while ( 1 )
  {
    v12 = *(_QWORD *)(*a3 + 72);
    if ( (*(_BYTE *)(v12 + 13) & 0x17) != 2 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a2 + 16));
      if ( (*(_BYTE *)(v12 + 13) & 4) == 0
        && (unsigned int)InetInspectRespondDatagram(
                           a2,
                           *(_QWORD *)(a2 + 80),
                           *(unsigned __int16 *)(a1 + 24),
                           (_DWORD)a4,
                           *(_WORD *)(v12 + 2),
                           *(_WORD *)v12,
                           *a3,
                           4 * (*(unsigned __int8 *)(v12 + 12) >> 4)) == 1 )
      {
        TcpResetSend(
          0,
          v12,
          a1,
          *(_QWORD *)(*a3 + 32),
          *(_QWORD *)(*a3 + 24),
          *(_DWORD *)(*a3 + 20),
          *(_BYTE *)(*a3 + 16) & 1,
          1);
        TcpLogPacketDiscard(*(unsigned __int16 *)(a1 + 24), *a3, 23LL);
      }
      goto LABEL_92;
    }
    if ( (*(_BYTE *)(*a3 + 16) & 1) == 0 )
    {
      if ( v7[2] )
      {
        v60[0] = 0;
        SystemPrng(v60, 2LL);
        if ( v7[2] > v60[0] )
        {
          _InterlockedDecrement((volatile signed __int32 *)(a2 + 16));
          TcpLogPacketDiscard(*(unsigned __int16 *)(a1 + 24), *a3, 31LL);
          goto LABEL_92;
        }
      }
    }
    v13 = *(_BYTE *)(a2 + 266);
    if ( (v13 & 0x10) != 0 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a2 + 16));
      ++*(_QWORD *)(192LL * *v7 + *(_QWORD *)(a1 + 128) + 120);
      TcpLogPacketDiscard(*(unsigned __int16 *)(a1 + 24), *a3, 30LL);
      if ( (unsigned int)InetInspectRespondDatagram(
                           a2,
                           *(_QWORD *)(a2 + 80),
                           *(unsigned __int16 *)(a1 + 24),
                           v14,
                           *(_WORD *)(v12 + 2),
                           *(_WORD *)v12,
                           *a3,
                           4 * (*(unsigned __int8 *)(v12 + 12) >> 4)) == 1 )
        TcpResetSend(
          0,
          v12,
          a1,
          *(_QWORD *)(*a3 + 32),
          *(_QWORD *)(*a3 + 24),
          *(_DWORD *)(*a3 + 20),
          *(_BYTE *)(*a3 + 16) & 1,
          2);
      goto LABEL_92;
    }
    if ( SynAttackInProgress )
    {
      v15 = 1;
      if ( (*(_BYTE *)(a2 + 268) & 2) == 0 )
        goto LABEL_12;
    }
    else
    {
      v15 = 0;
    }
    if ( (v13 & 8) == 0 )
      break;
LABEL_12:
    v64 = 5;
    _InterlockedDecrement((volatile signed __int32 *)(a2 + 16));
    if ( v15 )
    {
      v17 = 0LL;
LABEL_87:
      SynTcb = TcpCreateSynTcb(
                 a2,
                 a1,
                 v9,
                 (_DWORD)v76,
                 *(_WORD *)(v12 + 2),
                 *(_WORD *)v12,
                 *(_QWORD *)(*a3 + 32),
                 *(_QWORD *)(*a3 + 24),
                 *(_DWORD *)(*a3 + 20),
                 v12);
      if ( SynTcb )
      {
        if ( (v64 & 0xFFFFFF) != 5 )
        {
          *(_DWORD *)(SynTcb + 168) = v64;
          if ( dword_1C01FFDA4 == 1
            && (!TcpipTraceFiltersExist || (*(_BYTE *)(SynTcb + 131) & 4) != 0)
            && (byte_1C0207DE6 & 8) != 0 )
          {
            v92[1] = 0LL;
            v92[0] = SynTcb;
            McTemplateK0pqz_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              v52,
              (unsigned int)v92,
              SynTcb,
              v64,
              (__int64)L"Updating Template Accept SYNTCB.");
          }
        }
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SynTcb);
        _InterlockedIncrement((volatile signed __int32 *)(SynTcb + 8));
        if ( !v15 )
          *(_QWORD *)(SynTcb + 96) = v17;
        if ( (*(_BYTE *)(a2 + 266) & 8) == 0 || (v55 = TcpInspectConnectionOnListener(a2, SynTcb), v55 == 1) )
        {
          TcpCompleteAcceptSynTcb((PKSPIN_LOCK)SynTcb);
        }
        else if ( v55 == 3 )
        {
          KeReleaseSpinLock((PKSPIN_LOCK)SynTcb, 2u);
        }
        else if ( v55 == 2 )
        {
          TcpCloseSynTcb((PKSPIN_LOCK)SynTcb);
          TcpResetSend(
            0,
            v12,
            a1,
            *(_QWORD *)(*a3 + 32),
            *(_QWORD *)(*a3 + 24),
            *(_DWORD *)(*a3 + 20),
            *(_BYTE *)(*a3 + 16) & 1,
            3);
        }
        else
        {
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SynTcb);
        }
        TcpDereferenceSynTcb(SynTcb);
        *a3 = *(_QWORD *)*a3;
        return;
      }
      if ( v17 )
        InetInspectCleanupEndpoint(v17);
      v7 = v65;
      goto LABEL_91;
    }
    v16 = TcpInspectListenerReceive(a2, v12, a1, (_DWORD)a3, (__int64)&v64);
    v17 = v16;
    if ( v16 && v16 != -1 )
      goto LABEL_87;
    v7 = v65;
LABEL_92:
    v54 = *(_QWORD **)*a3;
    *a3 = (__int64)v54;
    if ( v54 == v77 )
      return;
    RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a2 + 8));
    if ( (*(_DWORD *)(a2 + 28) & 2) == 0 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a2 + 16));
      return;
    }
  }
  v63 = 5;
  _InterlockedDecrement((volatile signed __int32 *)(a2 + 16));
  v59 = 0LL;
  if ( *(_QWORD *)(a2 + 40) == a1 )
  {
    v18 = *(_QWORD *)(a2 + 272);
  }
  else if ( a1 == *(_QWORD *)(a2 + 296) )
  {
    v18 = *(_QWORD *)(a2 + 288);
  }
  else
  {
    v18 = 0LL;
  }
  v86[1] = *a3;
  v19 = *(_QWORD *)(a1 + 48);
  v86[0] = v18;
  if ( !(*(unsigned int (__fastcall **)(_QWORD *, _QWORD))(v19 + 48))(v86, 0LL) )
    goto LABEL_74;
  v20 = *(_WORD *)(a1 + 24);
  v21 = *(_QWORD *)(a2 + 80);
  Endpoint = WfpAleEndpointCreationHandler(
               v21,
               v20,
               1,
               6,
               *(struct _KPROCESS **)(a2 + 48),
               *(struct _KTHREAD **)(a2 + 184),
               0LL,
               0LL,
               (PSLIST_ENTRY *)&v59);
  if ( Endpoint >= 0 )
  {
    Endpoint = QimInspectCreateEndpoint(v21, v59, v20, 6);
    if ( Endpoint < 0 )
    {
      WfpStreamEndpointCleanupBegin(v59);
      WfpAleEndpointTeardownHandler(v59);
      v59 = 0LL;
    }
  }
  if ( dword_1C01FFDA4 == 1 )
  {
    v87 = 0LL;
    if ( (byte_1C0207DEB & 0x10) != 0 )
    {
      LODWORD(v56) = Endpoint;
      v87 = a2;
      McTemplateK0ppqqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&INET_INSPECT,
        (unsigned int)&v87,
        a2,
        (char)&v59,
        16,
        Endpoint >= 0,
        v56);
    }
  }
  if ( Endpoint )
    goto LABEL_74;
  v23 = InetInspectReceiveTcpDatagram(
          a2,
          v59,
          *(_WORD *)(a1 + 24),
          *(_WORD *)(v12 + 2),
          *(_WORD *)v12,
          0LL,
          *a3,
          1,
          4 * (*(unsigned __int8 *)(v12 + 12) >> 4),
          0LL);
  if ( v23 != 1 )
  {
    if ( !v23 )
      TcpDiscardReceive(a1, *a3, *(_QWORD *)*a3, 0, 0);
    goto LABEL_73;
  }
  v24 = *a3;
  v25 = *(_WORD *)(a1 + 24);
  v69 = 4 * (*(unsigned __int8 *)(v12 + 12) >> 4);
  v67 = *(_DWORD *)(v24 + 48);
  v61 = *(_WORD *)v12;
  v74 = *(_QWORD *)(v24 + 24);
  v62 = *(_WORD *)(v12 + 2);
  v75 = *(_QWORD *)(v24 + 32);
  v66 = 0;
  v58[0] = 0;
  v72 = 0uLL;
  v26 = (PSLIST_ENTRY)(v59 + 640);
  v70 = (PSLIST_ENTRY)v59;
  v73 = v24;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v80 = 0LL;
  v84 = 0LL;
  v81 = 0LL;
  v71 = 0LL;
  v82 = 0LL;
  v83 = 0LL;
  v78 = 0LL;
  v79 = 0LL;
  if ( *(_DWORD *)(v59 + 660) != EQoSPolicyEpoch )
  {
    RtlAcquireReadLock((volatile signed __int32 *)&EQoSPolicyTableListLock, v58);
    if ( EQoSPolicyTableList == &EQoSPolicyTableList )
    {
      _InterlockedDecrement(&dword_1C02045B8);
      KeLowerIrql(v58[0]);
      HIDWORD(v26[1].Next) = EQoSPolicyEpoch;
    }
    else
    {
      _InterlockedDecrement(&dword_1C02045B8);
      QimCaptureSecurityInfoFromAleEndpoint(v70, (char *)&v72 + 8, &v72, &v71);
      QimInitializePolicyMatchingRequest(&v80, v75, v71);
      *(_QWORD *)&v82 = v27;
      LOWORD(v80) = 127;
      WORD3(v81) = v62;
      *((_QWORD *)&v82 + 1) = v74;
      WORD4(v81) = v61;
      v83 = v72;
      WORD2(v81) = v25;
      HIDWORD(v81) = 6;
      EQoSPolicyFindExactMatch(&v80, &v78);
      if ( *((_QWORD *)&v78 + 1) )
      {
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v26, &LockHandle);
        while ( *((_DWORD *)&v26->Next + 2) )
          ;
        v29 = v79;
        v30 = *((_QWORD *)&v78 + 1);
        v31 = v79;
        v32 = *((_QWORD *)&v78 + 1);
        HIDWORD(v26[1].Next) = DWORD2(v79);
        if ( (unsigned __int8)QimAttachEQoSProfileToQimContext(v26, v32, v31) )
        {
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          KeLowerIrql(v58[0]);
        }
        else
        {
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          KeLowerIrql(v58[0]);
          EQoSDereferenceQoSProfile(v30);
          EQoSDereferenceQoSFlow(v29);
        }
        v24 = v73;
      }
      else
      {
        v28 = v58[0];
        HIDWORD(v26[1].Next) = DWORD2(v79);
        KeLowerIrql(v28);
      }
    }
  }
  v33 = (KSPIN_LOCK *)v70;
  _InterlockedOr((volatile signed __int32 *)&v70[41], 0x80u);
  v34 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v35 = *v34;
  if ( !*v34 )
  {
    *v34 = 3;
    v37 = v34 + 14;
    *(_OWORD *)(v34 + 14) = 0LL;
    *(_OWORD *)(v34 + 18) = 0LL;
    *(_OWORD *)(v34 + 22) = 0LL;
    *(_OWORD *)(v34 + 2) = 0LL;
    *(_OWORD *)(v34 + 6) = 0LL;
    *(_OWORD *)(v34 + 10) = 0LL;
    v34[26] = 1;
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
    goto LABEL_54;
  }
  switch ( v35 )
  {
    case 1:
      memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
      KeQueryDpcWatchdogInformation(&WatchdogInformation);
      DpcTimeCount = WatchdogInformation.DpcTimeCount;
      v37 = v34 + 8;
      goto LABEL_54;
    case 2:
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      v37 = v34 + 4;
LABEL_54:
      *v37 = DpcTimeCount;
      break;
    case 3:
      ++v34[26];
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      v37 = v34 + 14;
      goto LABEL_54;
  }
  v38 = WfpAleAuthorizeAccept(
          v33,
          *(_BYTE *)(v24 + 16) & 1,
          v61,
          v67,
          v69,
          *(_QWORD *)(v24 + 56),
          *(_DWORD *)(v24 + 64),
          *(_QWORD *)(v24 + 8),
          (__int64)&v63,
          (__int64)&v66);
  if ( v38 < 0 )
    v39 = (v66 & 0x20000000) != 0 ? 3 : 0;
  else
    v39 = 1;
  v40 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v41 = *v40;
  if ( *v40 == 1 )
  {
    memset(&v90, 0, sizeof(v90));
    KeQueryDpcWatchdogInformation(&v90);
    v42 = v90.DpcTimeCount;
    v43 = 8LL;
    goto LABEL_66;
  }
  if ( v41 == 2 )
  {
    v43 = 4LL;
    v42 = MEMORY[0xFFFFF78000000008];
    goto LABEL_66;
  }
  if ( v41 == 3 )
  {
    --v40[26];
    v42 = MEMORY[0xFFFFF78000000008];
    if ( !v40[26] )
      *v40 = 0;
    v43 = 14LL;
LABEL_66:
    v40[v43 + 2] += v42 - v40[v43];
  }
  if ( dword_1C01FFDA4 == 1 )
  {
    v88 = 0LL;
    if ( (byte_1C0207DEB & 0x10) != 0 )
    {
      LODWORD(v57) = v38;
      v88 = (unsigned __int64)v70;
      McTemplateK0ppqqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&INET_INSPECT,
        (unsigned int)&v88,
        a2,
        (char)v70,
        2,
        v39,
        v57);
    }
  }
  if ( v39 != 1 )
  {
    if ( v39 == 3 )
      *(_DWORD *)(*(_QWORD *)(*a3 + 8) + 140LL) = -1073741790;
LABEL_73:
    InetInspectCleanupEndpoint(v59);
LABEL_74:
    v44 = *a3;
    v45 = *(_WORD *)(v12 + 2);
    v59 = 0LL;
    v46 = InetFormatLocalSockAddrAtDispatchLevel(a1, 0, *(_QWORD *)(v44 + 32), v45);
    InetFormatSockAddrAtDispatchLevel(
      *(_WORD *)(a1 + 24),
      0,
      1,
      *(_QWORD *)(*a3 + 24),
      *(_DWORD *)(*a3 + 20),
      *(_WORD *)v12);
    v47 = SOCKADDR_SIZE(*(_WORD *)(a1 + 24));
    TcpRecentFailureTrace(v47, v46, v47, v48, *(_QWORD *)(a2 + 48), -1073741790, 1, 4);
  }
  v7 = v65;
  if ( !v59
    || (v50 = TcpCreateAndAcceptTcb(
                a2,
                a1,
                0LL,
                (char *)v12,
                *a3,
                (__int64)v65,
                v59,
                *(_QWORD *)(*a3 + 32),
                *(void **)(*a3 + 24),
                *(_DWORD *)(*a3 + 20),
                v68,
                v76)) == 0LL )
  {
LABEL_91:
    v9 = v68;
    goto LABEL_92;
  }
  if ( (v63 & 0xFFFFFF) != 5 )
  {
    HIDWORD(v50[40].Next) = v63;
    if ( dword_1C01FFDA4 == 1
      && (!TcpipTraceFiltersExist || (WORD1(v50[43].Next) & 0x200) != 0)
      && (byte_1C0207DE6 & 8) != 0 )
    {
      v91[1] = 0LL;
      v91[0] = v50;
      McTemplateK0pqz_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        v49,
        (unsigned int)v91,
        (_DWORD)v50,
        v63,
        (__int64)L"Updating Template Accept TCB.");
    }
  }
  v51 = *(_QWORD **)*a3;
  *a3 = (__int64)v51;
  if ( (HIDWORD(v50[7].Next) & 4) == 0 || v51 == v77 )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v50);
    if ( !*((_DWORD *)&v50[6].Next + 2) )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v50[6].Next + 2, 0xFFFFFFFF) == 1 )
      TcpCleanupTcb((__int64)v50);
  }
  else
  {
    TcpTcbReceive(a1, (__int64)v50, (_QWORD **)a3, v77, v7, 0LL);
  }
}
