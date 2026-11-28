/*
 * XREFs of TcpListenerReceive @ 0x1C0043B20
 * Callers:
 *     TcpMatchReceive @ 0x1C0014600 (TcpMatchReceive.c)
 * Callees:
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00033C8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00040F0 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpTcbReceive @ 0x1C00155F0 (TcpTcbReceive.c)
 *     InetInspectReceiveTcpDatagram @ 0x1C0017CA0 (InetInspectReceiveTcpDatagram.c)
 *     InetInspectCleanupEndpoint @ 0x1C001FE70 (InetInspectCleanupEndpoint.c)
 *     WfpAleEndpointTeardownHandler @ 0x1C001FEB8 (WfpAleEndpointTeardownHandler.c)
 *     RtlAcquireReadLock @ 0x1C0023284 (RtlAcquireReadLock.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C002A388 (RtlAcquireReadLockAtDpcLevel.c)
 *     TcpCreateAndAcceptTcb @ 0x1C0038D90 (TcpCreateAndAcceptTcb.c)
 *     WfpAleAuthorizeAccept @ 0x1C0044150 (WfpAleAuthorizeAccept.c)
 *     QimInspectCreateEndpoint @ 0x1C0046F24 (QimInspectCreateEndpoint.c)
 *     WfpAleEndpointCreationHandler @ 0x1C00470E0 (WfpAleEndpointCreationHandler.c)
 *     TcpCleanupTcb @ 0x1C005D54C (TcpCleanupTcb.c)
 *     SOCKADDR_SIZE @ 0x1C007EBF0 (SOCKADDR_SIZE.c)
 *     TcpRecentFailureTrace @ 0x1C007EDE0 (TcpRecentFailureTrace.c)
 *     TcpLogPacketDiscard @ 0x1C0098B44 (TcpLogPacketDiscard.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C009C840 (memset.c)
 *     InetInspectRespondDatagram @ 0x1C00F0DCC (InetInspectRespondDatagram.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C00F14FC (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     TcpDereferenceSynTcb @ 0x1C00F7470 (TcpDereferenceSynTcb.c)
 *     TcpResetSend @ 0x1C00FFA3C (TcpResetSend.c)
 *     McTemplateK0pqz_EtwWriteTransfer @ 0x1C01012DC (McTemplateK0pqz_EtwWriteTransfer.c)
 *     TcpInspectConnectionOnListener @ 0x1C010B134 (TcpInspectConnectionOnListener.c)
 *     TcpCloseSynTcb @ 0x1C011000C (TcpCloseSynTcb.c)
 *     TcpCompleteAcceptSynTcb @ 0x1C01100D4 (TcpCompleteAcceptSynTcb.c)
 *     TcpCreateSynTcb @ 0x1C0110274 (TcpCreateSynTcb.c)
 *     TcpDiscardReceive @ 0x1C01167B0 (TcpDiscardReceive.c)
 *     TcpInspectListenerReceive @ 0x1C0116ADC (TcpInspectListenerReceive.c)
 *     EQoSDereferenceQoSProfile @ 0x1C0142084 (EQoSDereferenceQoSProfile.c)
 *     QimAttachEQoSProfileToQimContext @ 0x1C01420A8 (QimAttachEQoSProfileToQimContext.c)
 *     QimCaptureSecurityInfoFromAleEndpoint @ 0x1C0142124 (QimCaptureSecurityInfoFromAleEndpoint.c)
 *     QimInitializePolicyMatchingRequest @ 0x1C01421F8 (QimInitializePolicyMatchingRequest.c)
 *     EQoSDereferenceQoSFlow @ 0x1C0149AC4 (EQoSDereferenceQoSFlow.c)
 *     EQoSPolicyFindExactMatch @ 0x1C014B3D0 (EQoSPolicyFindExactMatch.c)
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
  unsigned int *v8; // r15
  __int64 v10; // r13
  __int64 v11; // r12
  __int64 v12; // rax
  __int64 v13; // rsi
  char v15; // cl
  char v16; // bl
  __int64 v17; // rcx
  __int64 v18; // rax
  unsigned __int16 v19; // r15
  __int64 v20; // r12
  int Endpoint; // ebx
  int v22; // eax
  __int64 v23; // rbx
  unsigned int v24; // r12d
  __int16 v25; // r13
  int v26; // r12d
  __int64 v27; // r15
  unsigned __int64 v28; // r13
  int *v29; // r15
  int v30; // eax
  __int64 DpcTimeCount; // rcx
  _QWORD *v32; // rax
  int v33; // r12d
  int v34; // r15d
  int *v35; // rbx
  int v36; // eax
  ULONG v37; // eax
  __int64 v38; // rcx
  int v39; // edx
  PSLIST_ENTRY v40; // rbx
  _QWORD *v41; // rdx
  __int64 v42; // r8
  __int16 v43; // r9
  __int64 v44; // rbx
  UCHAR v45; // al
  __int64 v46; // r9
  _QWORD *v47; // rcx
  int v48; // r9d
  __int64 v49; // rax
  int v50; // edx
  __int64 SynTcb; // r15
  __int64 v52; // rdx
  __int64 v53; // r13
  __int64 v54; // rdx
  __int64 v55; // r8
  int v56; // eax
  int v57[2]; // [rsp+38h] [rbp-C8h]
  int v58[2]; // [rsp+38h] [rbp-C8h]
  KIRQL v59[8]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v60; // [rsp+78h] [rbp-88h] BYREF
  _WORD v61[2]; // [rsp+80h] [rbp-80h] BYREF
  __int16 v62; // [rsp+84h] [rbp-7Ch]
  unsigned __int16 v63; // [rsp+86h] [rbp-7Ah]
  int v64; // [rsp+88h] [rbp-78h] BYREF
  int v65; // [rsp+8Ch] [rbp-74h] BYREF
  int v66; // [rsp+90h] [rbp-70h] BYREF
  int v67; // [rsp+94h] [rbp-6Ch]
  unsigned int *v68; // [rsp+98h] [rbp-68h]
  __int64 v69; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v70; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v71; // [rsp+B0h] [rbp-50h] BYREF
  int v72[2]; // [rsp+B8h] [rbp-48h]
  int v73[2]; // [rsp+C0h] [rbp-40h]
  int v74[2]; // [rsp+C8h] [rbp-38h]
  __int64 v75; // [rsp+D0h] [rbp-30h]
  _SLIST_ENTRY *v76; // [rsp+D8h] [rbp-28h]
  __int64 v77; // [rsp+E0h] [rbp-20h]
  _QWORD *v78; // [rsp+E8h] [rbp-18h]
  __int128 v79; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v80; // [rsp+100h] [rbp+0h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+110h] [rbp+10h] BYREF
  _QWORD v82[3]; // [rsp+128h] [rbp+28h] BYREF
  _QWORD v83[10]; // [rsp+140h] [rbp+40h] BYREF
  __int128 v84; // [rsp+190h] [rbp+90h] BYREF
  __int128 v85; // [rsp+1A0h] [rbp+A0h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+1B0h] [rbp+B0h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v87; // [rsp+1C8h] [rbp+C8h] BYREF
  _QWORD v88[2]; // [rsp+1E0h] [rbp+E0h] BYREF
  _QWORD v89[2]; // [rsp+1F0h] [rbp+F0h] BYREF

  v8 = a5;
  v77 = a6;
  v10 = a1;
  v11 = 0LL;
  v76 = a7;
  v78 = a4;
  v75 = a1;
  v68 = a5;
  while ( 1 )
  {
    v12 = *a3;
    v13 = *(_QWORD *)(*a3 + 72);
    if ( (*(_BYTE *)(v13 + 13) & 0x17) != 2 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a2 + 16));
      if ( (*(_BYTE *)(v13 + 13) & 4) == 0
        && (unsigned int)InetInspectRespondDatagram(
                           a2,
                           *(_QWORD *)(a2 + 80),
                           *(unsigned __int16 *)(v10 + 24),
                           (_DWORD)a4,
                           *(_WORD *)(v13 + 2),
                           *(_WORD *)v13,
                           *a3,
                           4 * (*(unsigned __int8 *)(v13 + 12) >> 4)) == 1 )
      {
        TcpResetSend(
          0,
          v13,
          v10,
          *(_QWORD *)(*a3 + 32),
          *(_QWORD *)(*a3 + 24),
          *(_DWORD *)(*a3 + 20),
          *(_BYTE *)(*a3 + 16) & 1,
          1);
        TcpLogPacketDiscard(*(unsigned __int16 *)(v10 + 24), *a3, 23LL);
      }
      goto LABEL_59;
    }
    if ( (*(_BYTE *)(v12 + 16) & 1) == 0
      && (*(_DWORD *)(a2 + 28) & 0x10) != 0
      && (!dword_1C0205DF4 || *(_DWORD *)(*(_QWORD *)(v12 + 56) + 56LL) == 1) )
    {
      if ( v8[2] )
      {
        v61[0] = 0;
        SystemPrng(v61, 2LL);
        if ( v8[2] > v61[0] )
        {
          _InterlockedDecrement((volatile signed __int32 *)(a2 + 16));
          TcpLogPacketDiscard(*(unsigned __int16 *)(v10 + 24), *a3, 31LL);
          goto LABEL_59;
        }
      }
    }
    v15 = *(_BYTE *)(a2 + 266);
    if ( (v15 & 0x10) != 0 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a2 + 16));
      ++*(_QWORD *)(192LL * *v8 + *(_QWORD *)(v10 + 128) + 120);
      TcpLogPacketDiscard(*(unsigned __int16 *)(v10 + 24), *a3, 30LL);
      if ( (unsigned int)InetInspectRespondDatagram(
                           a2,
                           *(_QWORD *)(a2 + 80),
                           *(unsigned __int16 *)(v10 + 24),
                           v48,
                           *(_WORD *)(v13 + 2),
                           *(_WORD *)v13,
                           *a3,
                           4 * (*(unsigned __int8 *)(v13 + 12) >> 4)) == 1 )
        TcpResetSend(
          0,
          v13,
          v10,
          *(_QWORD *)(*a3 + 32),
          *(_QWORD *)(*a3 + 24),
          *(_DWORD *)(*a3 + 20),
          *(_BYTE *)(*a3 + 16) & 1,
          2);
      goto LABEL_59;
    }
    if ( !SynAttackInProgress )
    {
      v16 = 0;
      goto LABEL_13;
    }
    v16 = 1;
    if ( (*(_BYTE *)(a2 + 268) & 2) == 0 )
      break;
LABEL_13:
    if ( (v15 & 8) != 0 )
      break;
    v64 = 5;
    _InterlockedDecrement((volatile signed __int32 *)(a2 + 16));
    v60 = 0LL;
    if ( *(_QWORD *)(a2 + 40) == v10 )
    {
      v17 = *(_QWORD *)(a2 + 272);
    }
    else if ( v10 == *(_QWORD *)(a2 + 296) )
    {
      v17 = *(_QWORD *)(a2 + 288);
    }
    else
    {
      v17 = 0LL;
    }
    v82[1] = *a3;
    v18 = *(_QWORD *)(v10 + 48);
    v82[0] = v17;
    if ( !(*(unsigned int (__fastcall **)(_QWORD *))(v18 + 48))(v82) )
      goto LABEL_58;
    v19 = *(_WORD *)(v10 + 24);
    v20 = *(_QWORD *)(a2 + 80);
    Endpoint = WfpAleEndpointCreationHandler(
                 v20,
                 v19,
                 1,
                 6,
                 *(_QWORD *)(a2 + 48),
                 *(_QWORD *)(a2 + 184),
                 0LL,
                 0LL,
                 (__int64)&v60);
    if ( Endpoint >= 0 && (Endpoint = QimInspectCreateEndpoint(v20, v60, v19, 6LL), Endpoint < 0) )
    {
      WfpStreamEndpointCleanupBegin(v60);
      WfpAleEndpointTeardownHandler(v60);
      v11 = 0LL;
      v60 = 0LL;
    }
    else
    {
      v11 = 0LL;
    }
    if ( dword_1C01FECA4 == 1 )
    {
      v84 = 0LL;
      if ( (byte_1C0206C4B & 0x10) != 0 )
      {
        v57[0] = Endpoint;
        v84 = a2;
        McTemplateK0ppqqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&INET_INSPECT,
          (unsigned int)&v84,
          a2,
          (char)&v60,
          16,
          Endpoint >= 0,
          *(_QWORD *)v57);
      }
    }
    if ( Endpoint )
      goto LABEL_58;
    v22 = InetInspectReceiveTcpDatagram(
            a2,
            v60,
            *(_WORD *)(v10 + 24),
            *(_WORD *)(v13 + 2),
            *(_WORD *)v13,
            0LL,
            *a3,
            1,
            4 * (*(unsigned __int8 *)(v13 + 12) >> 4),
            0LL);
    if ( v22 != 1 )
    {
      if ( !v22 )
        TcpDiscardReceive(v10, *a3, *(_QWORD *)*a3, 0, 0);
      InetInspectCleanupEndpoint(v60);
      goto LABEL_58;
    }
    v23 = *a3;
    v24 = *(unsigned __int8 *)(v13 + 12);
    v25 = *(_WORD *)(v10 + 24);
    v67 = *(_DWORD *)(*a3 + 48);
    v62 = *(_WORD *)v13;
    *(_QWORD *)v73 = *(_QWORD *)(v23 + 24);
    v63 = *(_WORD *)(v13 + 2);
    *(_QWORD *)v74 = *(_QWORD *)(v23 + 32);
    v66 = 0;
    v59[0] = 0;
    v71 = 0LL;
    v70 = 0LL;
    v26 = 4 * (v24 >> 4);
    *(_QWORD *)v72 = v60;
    memset(&LockHandle, 0, sizeof(LockHandle));
    memset(v83, 0, 0x48uLL);
    v27 = v60 + 640;
    v69 = 0LL;
    v79 = 0LL;
    v80 = 0LL;
    if ( *(_DWORD *)(v60 + 660) != EQoSPolicyEpoch )
    {
      RtlAcquireReadLock((volatile signed __int32 *)&EQoSPolicyTableListLock, v59);
      if ( EQoSPolicyTableList == &EQoSPolicyTableList )
      {
        _InterlockedDecrement(&dword_1C0203408);
        KeLowerIrql(v59[0]);
        *(_DWORD *)(v27 + 20) = EQoSPolicyEpoch;
        goto LABEL_27;
      }
      _InterlockedDecrement(&dword_1C0203408);
      QimCaptureSecurityInfoFromAleEndpoint(*(_QWORD *)v72, &v71, &v70, &v69);
      QimInitializePolicyMatchingRequest(v83, *(_QWORD *)v74, v69);
      v83[4] = v52;
      LOWORD(v83[0]) = 127;
      HIWORD(v83[2]) = v63;
      v83[5] = *(_QWORD *)v73;
      LOWORD(v83[3]) = v62;
      v83[6] = v70;
      v83[7] = v71;
      WORD2(v83[2]) = v25;
      HIDWORD(v83[3]) = 6;
      EQoSPolicyFindExactMatch(v83, &v79);
      if ( *((_QWORD *)&v79 + 1) )
      {
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v27, &LockHandle);
        while ( *(_DWORD *)(v27 + 8) )
          ;
        v53 = v80;
        v54 = *((_QWORD *)&v79 + 1);
        v55 = v80;
        *(_DWORD *)(v27 + 20) = DWORD2(v80);
        if ( !(unsigned __int8)QimAttachEQoSProfileToQimContext(v27, v54, v55) )
        {
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          KeLowerIrql(v59[0]);
          EQoSDereferenceQoSProfile(*((_QWORD *)&v79 + 1));
          EQoSDereferenceQoSFlow(v53);
          goto LABEL_27;
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
      else
      {
        *(_DWORD *)(v27 + 20) = DWORD2(v80);
      }
      KeLowerIrql(v59[0]);
    }
LABEL_27:
    v28 = *(_QWORD *)v72;
    _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)v72 + 656LL), 0x80u);
    v29 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v30 = *v29;
    if ( *v29 == 1 )
    {
      memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
      KeQueryDpcWatchdogInformation(&WatchdogInformation);
      DpcTimeCount = WatchdogInformation.DpcTimeCount;
      v32 = v29 + 8;
LABEL_29:
      *v32 = DpcTimeCount;
      goto LABEL_30;
    }
    switch ( v30 )
    {
      case 0:
        *v29 = 3;
        *(_OWORD *)(v29 + 14) = 0LL;
        v32 = v29 + 14;
        *(_OWORD *)(v29 + 18) = 0LL;
        *(_OWORD *)(v29 + 22) = 0LL;
        *(_OWORD *)(v29 + 2) = 0LL;
        *(_OWORD *)(v29 + 6) = 0LL;
        *(_OWORD *)(v29 + 10) = 0LL;
        v29[26] = 1;
        DpcTimeCount = MEMORY[0xFFFFF78000000008];
        goto LABEL_29;
      case 2:
        DpcTimeCount = MEMORY[0xFFFFF78000000008];
        v32 = v29 + 4;
        goto LABEL_29;
      case 3:
        ++v29[26];
        DpcTimeCount = MEMORY[0xFFFFF78000000008];
        v32 = v29 + 14;
        goto LABEL_29;
    }
LABEL_30:
    v33 = WfpAleAuthorizeAccept(
            v28,
            v74[0],
            v63,
            v73[0],
            *(_BYTE *)(v23 + 16) & 1,
            v62,
            v67,
            v26,
            *(_QWORD *)(v23 + 56),
            *(_DWORD *)(v23 + 64),
            *(NET_BUFFER_LIST **)(v23 + 8),
            (__int64)&v64,
            (__int64)&v66);
    if ( v33 < 0 )
    {
      v34 = 0;
      if ( (v66 & 0x20000000) != 0 )
        v34 = 3;
    }
    else
    {
      v34 = 1;
    }
    v35 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v36 = *v35;
    if ( *v35 == 1 )
    {
      memset(&v87, 0, sizeof(v87));
      KeQueryDpcWatchdogInformation(&v87);
      v37 = v87.DpcTimeCount;
      v38 = 8LL;
    }
    else if ( v36 == 2 )
    {
      v38 = 4LL;
      v37 = MEMORY[0xFFFFF78000000008];
    }
    else
    {
      if ( v36 != 3 )
        goto LABEL_35;
      --v35[26];
      v37 = MEMORY[0xFFFFF78000000008];
      if ( !v35[26] )
        *v35 = 0;
      v38 = 14LL;
    }
    v35[v38 + 2] += v37 - v35[v38];
LABEL_35:
    if ( dword_1C01FECA4 == 1 )
    {
      v85 = 0LL;
      if ( (byte_1C0206C4B & 0x10) != 0 )
      {
        v58[0] = v33;
        v85 = v28;
        McTemplateK0ppqqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&INET_INSPECT,
          (unsigned int)&v85,
          a2,
          v28,
          2,
          v34,
          *(_QWORD *)v58);
      }
    }
    if ( v34 != 1 )
    {
      if ( v34 == 3 )
        *(_DWORD *)(*(_QWORD *)(*a3 + 8) + 140LL) = -1073741790;
      InetInspectCleanupEndpoint(v60);
      v10 = v75;
      v11 = 0LL;
LABEL_58:
      v42 = *a3;
      v43 = *(_WORD *)(v13 + 2);
      v60 = 0LL;
      v44 = InetFormatLocalSockAddrAtDispatchLevel(v10, 0, *(_QWORD *)(v42 + 32), v43);
      InetFormatSockAddrAtDispatchLevel(
        *(_WORD *)(v10 + 24),
        0,
        1,
        *(_QWORD *)(*a3 + 24),
        *(_DWORD *)(*a3 + 20),
        *(_WORD *)v13);
      v45 = SOCKADDR_SIZE(*(_WORD *)(v10 + 24));
      TcpRecentFailureTrace(v45, v44, v45, v46, *(_QWORD *)(a2 + 48), -1073741790, 1, 4);
      goto LABEL_40;
    }
    v10 = v75;
    v11 = 0LL;
LABEL_40:
    v8 = v68;
    if ( v60 )
    {
      v40 = TcpCreateAndAcceptTcb(
              a2,
              v10,
              0LL,
              (char *)v13,
              *a3,
              (__int64)v68,
              v60,
              *(_QWORD *)(*a3 + 32),
              *(void **)(*a3 + 24),
              *(_DWORD *)(*a3 + 20),
              v77,
              v76);
      if ( v40 )
      {
        if ( (v64 & 0xFFFFFF) != 5 )
        {
          HIDWORD(v40[40].Next) = v64;
          if ( dword_1C01FECA4 == 1
            && (!TcpipTraceFiltersExist || (WORD1(v40[43].Next) & 0x200) != 0)
            && (byte_1C0206C46 & 8) != 0 )
          {
            v88[1] = 0LL;
            v88[0] = v40;
            McTemplateK0pqz_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              v39,
              (unsigned int)v88,
              (_DWORD)v40,
              v64,
              (__int64)L"Updating Template Accept TCB.");
          }
        }
        v41 = *(_QWORD **)*a3;
        *a3 = (__int64)v41;
        if ( (HIDWORD(v40[7].Next) & 4) != 0 && v41 != v78 )
        {
          TcpTcbReceive(v10, (__int64)v40, (_QWORD **)a3, v78, v8, 0LL);
        }
        else
        {
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v40);
          if ( !*((_DWORD *)&v40[6].Next + 2) )
            KeBugCheck(0x1Cu);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v40[6].Next + 2, 0xFFFFFFFF) == 1 )
            TcpCleanupTcb(v40);
        }
        return;
      }
    }
LABEL_59:
    v47 = *(_QWORD **)*a3;
    *a3 = (__int64)v47;
    if ( v47 == v78 )
      return;
    RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a2 + 8));
    if ( (*(_DWORD *)(a2 + 28) & 2) == 0 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a2 + 16));
      return;
    }
  }
  v65 = 5;
  _InterlockedDecrement((volatile signed __int32 *)(a2 + 16));
  if ( !v16 )
  {
    v49 = TcpInspectListenerReceive(a2, v13, v10, (_DWORD)a3, (__int64)&v65);
    v11 = v49;
    if ( !v49 || v49 == -1 )
    {
LABEL_74:
      v11 = 0LL;
      goto LABEL_59;
    }
  }
  SynTcb = TcpCreateSynTcb(
             a2,
             v10,
             v77,
             (_DWORD)v76,
             *(_WORD *)(v13 + 2),
             *(_WORD *)v13,
             *(_QWORD *)(*a3 + 32),
             *(_QWORD *)(*a3 + 24),
             *(_DWORD *)(*a3 + 20),
             v13);
  if ( !SynTcb )
  {
    if ( v11 )
      InetInspectCleanupEndpoint(v11);
    v8 = v68;
    goto LABEL_74;
  }
  if ( (v65 & 0xFFFFFF) != 5 )
  {
    *(_DWORD *)(SynTcb + 168) = v65;
    if ( dword_1C01FECA4 == 1
      && (!TcpipTraceFiltersExist || (*(_BYTE *)(SynTcb + 131) & 4) != 0)
      && (byte_1C0206C46 & 8) != 0 )
    {
      v89[1] = 0LL;
      v89[0] = SynTcb;
      McTemplateK0pqz_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        v50,
        (unsigned int)v89,
        SynTcb,
        v65,
        (__int64)L"Updating Template Accept SYNTCB.");
    }
  }
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SynTcb);
  _InterlockedIncrement((volatile signed __int32 *)(SynTcb + 8));
  if ( !v16 )
    *(_QWORD *)(SynTcb + 96) = v11;
  if ( (*(_BYTE *)(a2 + 266) & 8) == 0 || (v56 = TcpInspectConnectionOnListener(a2, SynTcb), v56 == 1) )
  {
    TcpCompleteAcceptSynTcb((PKSPIN_LOCK)SynTcb);
  }
  else if ( v56 == 3 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)SynTcb, 2u);
  }
  else if ( v56 == 2 )
  {
    TcpCloseSynTcb((PKSPIN_LOCK)SynTcb);
    TcpResetSend(
      0,
      v13,
      v10,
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
}
