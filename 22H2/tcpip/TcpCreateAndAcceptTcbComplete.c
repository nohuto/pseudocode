/*
 * XREFs of TcpCreateAndAcceptTcbComplete @ 0x1C001ACB0
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0075290 (TcpTcbCarefulDatagram.c)
 *     TcpSynchronizeTcbDelivery @ 0x1C010927C (TcpSynchronizeTcbDelivery.c)
 * Callees:
 *     WfpAleAuthorizeAcceptComplete @ 0x1C001B2E8 (WfpAleAuthorizeAcceptComplete.c)
 *     TcpTraceConnectionEstablishment @ 0x1C001C080 (TcpTraceConnectionEstablishment.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0046748 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C004784C (InetFormatSockAddrAtDispatchLevel.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0049B20 (INETADDR_SETSOCKADDR.c)
 *     TcpCloseTcb @ 0x1C004E570 (TcpCloseTcb.c)
 *     TcpShutdownTcb @ 0x1C004F2F0 (TcpShutdownTcb.c)
 *     TcpLeaveTcbDelivery @ 0x1C006DB20 (TcpLeaveTcbDelivery.c)
 *     SOCKADDR_SIZE @ 0x1C00877B0 (SOCKADDR_SIZE.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C0099DA0 (TcpCleanupListenerWorkQueueRoutine.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00A7180 (memset.c)
 *     TcpipEtwTransferActivity @ 0x1C00EDEB4 (TcpipEtwTransferActivity.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C00EFD6C (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     TcpResumeLoopbackTcbSend @ 0x1C00FE648 (TcpResumeLoopbackTcbSend.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1C0100398 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     TcpProcessConnectCompleteLoopback @ 0x1C0102DDC (TcpProcessConnectCompleteLoopback.c)
 *     TcpListenerRemovePendingConnection @ 0x1C0109BA4 (TcpListenerRemovePendingConnection.c)
 *     TcpTcbEarlyReceive @ 0x1C01140C0 (TcpTcbEarlyReceive.c)
 *     TcpPartitionDelay @ 0x1C01161BC (TcpPartitionDelay.c)
 */

void __fastcall TcpCreateAndAcceptTcbComplete(unsigned __int16 *SpinLock, __int64 a2, __int64 a3)
{
  KSPIN_LOCK v3; // rsi
  KSPIN_LOCK v4; // rdi
  KSPIN_LOCK v5; // r11
  __int16 v6; // r10
  int v8; // ebx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned int v12; // r9d
  _DWORD *v13; // r8
  int v14; // ecx
  int v15; // ecx
  int v16; // edx
  KSPIN_LOCK v17; // r11
  __int64 v18; // rax
  __int16 v19; // dx
  unsigned int v20; // r9d
  _DWORD *v21; // r8
  int v22; // ecx
  int v23; // ecx
  int v24; // eax
  KSPIN_LOCK v25; // r15
  __int16 v26; // r14
  char *v27; // rbx
  PKSPIN_LOCK v28; // rdi
  bool v29; // cl
  unsigned int v30; // ecx
  bool v31; // zf
  __int16 v32; // r15
  KSPIN_LOCK v33; // r14
  __int64 v34; // rbx
  int *v35; // rdi
  int v36; // eax
  __int64 DpcTimeCount; // rax
  __int64 v38; // rcx
  char v39; // r15
  int v40; // r14d
  int *v41; // rdi
  int v42; // eax
  ULONG v43; // eax
  char v44; // di
  __int16 v45; // r14
  PKSPIN_LOCK v46; // rdi
  _QWORD *v47; // rdx
  KSPIN_LOCK v48; // rax
  int v49; // ebx
  ADDRESS_FAMILY v50; // di
  bool v51; // si
  char ProcessId; // r15
  __int64 v53; // rax
  KSPIN_LOCK v54; // rcx
  __int64 v55; // r14
  char ProcessStartKey; // bl
  int v57; // edi
  UCHAR v58; // al
  __int64 v59; // r8
  KSPIN_LOCK v60; // rcx
  int v61; // r10d
  ADDRESS_FAMILY v62; // bx
  bool v63; // di
  __int64 v64; // rax
  __int64 v65; // rsi
  int v66; // ebx
  UCHAR v67; // al
  __int64 v68; // rdx
  __int16 v69; // [rsp+20h] [rbp-E0h]
  unsigned __int8 v70; // [rsp+60h] [rbp-A0h] BYREF
  int v71; // [rsp+64h] [rbp-9Ch]
  unsigned __int16 v72; // [rsp+68h] [rbp-98h]
  PKSPIN_LOCK SpinLocka; // [rsp+70h] [rbp-90h]
  __int64 v74; // [rsp+78h] [rbp-88h]
  __int64 v75; // [rsp+80h] [rbp-80h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp-78h] BYREF
  struct _KLOCK_QUEUE_HANDLE v77; // [rsp+A0h] [rbp-60h] BYREF
  KSPIN_LOCK v78; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int v79; // [rsp+C8h] [rbp-38h]
  int v80; // [rsp+CCh] [rbp-34h]
  _BYTE *v81; // [rsp+D0h] [rbp-30h]
  _BYTE *v82; // [rsp+D8h] [rbp-28h]
  unsigned __int16 *v83; // [rsp+E0h] [rbp-20h]
  __int64 (__fastcall **v84)(); // [rsp+E8h] [rbp-18h]
  unsigned __int16 *v85; // [rsp+F0h] [rbp-10h]
  KSPIN_LOCK v86; // [rsp+F8h] [rbp-8h]
  KSPIN_LOCK v87; // [rsp+100h] [rbp+0h]
  int v88; // [rsp+108h] [rbp+8h]
  int v89; // [rsp+10Ch] [rbp+Ch]
  _BYTE v90[24]; // [rsp+110h] [rbp+10h] BYREF
  int v91; // [rsp+128h] [rbp+28h]
  _BYTE v92[24]; // [rsp+130h] [rbp+30h] BYREF
  int v93; // [rsp+148h] [rbp+48h]
  unsigned __int16 *v94; // [rsp+150h] [rbp+50h] BYREF
  __int64 v95; // [rsp+158h] [rbp+58h]
  unsigned __int16 *v96; // [rsp+160h] [rbp+60h] BYREF
  __int64 v97; // [rsp+168h] [rbp+68h]
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+170h] [rbp+70h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v99; // [rsp+188h] [rbp+88h] BYREF
  _QWORD v100[2]; // [rsp+1A0h] [rbp+A0h] BYREF
  __int128 v101; // [rsp+1B0h] [rbp+B0h] BYREF
  int v102; // [rsp+1C0h] [rbp+C0h]

  v3 = *((_QWORD *)SpinLock + 88);
  v4 = *((_QWORD *)SpinLock + 3);
  v5 = *((_QWORD *)SpinLock + 2);
  v6 = SpinLock[56];
  v80 = 0;
  v8 = 2;
  v89 = 0;
  v101 = 0LL;
  v102 = 0;
  v70 = 0;
  memset(v90, 0, sizeof(v90));
  v91 = 0;
  memset(v92, 0, sizeof(v92));
  v93 = 0;
  *((_QWORD *)SpinLock + 88) = 0LL;
  v9 = *(_QWORD *)v4;
  v75 = a2;
  v10 = *(_QWORD *)(v3 + 40);
  v74 = a3;
  v11 = *(_QWORD *)(v9 + 16);
  v71 = 23;
  v12 = *(_DWORD *)(v11 + 8);
  v13 = *(_DWORD **)v11;
  v14 = *(unsigned __int16 *)(v10 + 24);
  if ( (_WORD)v14 != 23 )
    goto LABEL_65;
  if ( v10 == v5 )
  {
    v14 = 23;
LABEL_65:
    INETADDR_SETSOCKADDR(v14, (unsigned int)v90, (_DWORD)v13, v12, v6);
    goto LABEL_13;
  }
  *(IN6_ADDR *)&v90[8] = in6addr_v4mappedprefix;
  *(_WORD *)v90 = 23;
  *(_WORD *)&v90[2] = v6;
  *(_DWORD *)&v90[4] = 0;
  *(_DWORD *)&v90[20] = *v13;
  v91 = v12;
  v15 = *v13;
  if ( *v13 != -1 )
  {
    if ( (v15 & 0xF0) == 0xE0 )
    {
      if ( (v15 & 0xFFFFFF) != 0xE0 )
      {
        if ( (_WORD)v15 == 0xFFEF )
        {
          v16 = 4;
        }
        else
        {
          v16 = 14;
          if ( (_BYTE)v15 == 0xEF )
            v16 = 5;
        }
        goto LABEL_8;
      }
    }
    else if ( (_WORD)v15 != 0xFEA9 && (_BYTE)v15 != 127 )
    {
      v16 = 14;
      goto LABEL_8;
    }
  }
  v16 = 2;
LABEL_8:
  if ( v16 == 14 || (_BYTE)v15 == 127 )
  {
    v12 = 0;
    v91 = 0;
  }
  if ( v12 >> 28 == v16 )
    v91 = v12 & 0xFFFFFFF;
  v17 = *((_QWORD *)SpinLock + 2);
LABEL_13:
  v18 = *(_QWORD *)(v3 + 40);
  v19 = SpinLock[57];
  v20 = *(_DWORD *)(v4 + 8);
  v21 = *(_DWORD **)(v4 + 16);
  v22 = *(unsigned __int16 *)(v18 + 24);
  if ( (_WORD)v22 != 23 )
  {
LABEL_67:
    INETADDR_SETSOCKADDR(v22, (unsigned int)v92, (_DWORD)v21, v20, v19);
    goto LABEL_24;
  }
  if ( v18 == v17 )
  {
    v22 = 23;
    goto LABEL_67;
  }
  *(IN6_ADDR *)&v92[8] = in6addr_v4mappedprefix;
  *(_WORD *)v92 = 23;
  *(_WORD *)&v92[2] = v19;
  *(_DWORD *)&v92[4] = 0;
  *(_DWORD *)&v92[20] = *v21;
  v93 = v20;
  v23 = *v21;
  if ( *v21 != -1 )
  {
    if ( (v23 & 0xF0) == 0xE0 )
    {
      if ( (v23 & 0xFFFFFF) != 0xE0 )
      {
        if ( (_WORD)v23 == 0xFFEF )
        {
          v8 = 4;
        }
        else
        {
          v8 = 14;
          if ( (_BYTE)v23 == 0xEF )
            v8 = 5;
        }
      }
    }
    else if ( (_WORD)v23 != 0xFEA9 )
    {
      if ( (_BYTE)v23 == 127 )
      {
LABEL_21:
        v20 = 0;
        v93 = 0;
        goto LABEL_22;
      }
      v8 = 14;
    }
  }
  if ( v8 == 14 || (_BYTE)v23 == 127 )
    goto LABEL_21;
LABEL_22:
  if ( v20 >> 28 == v8 )
    v93 = v20 & 0xFFFFFFF;
LABEL_24:
  v83 = SpinLock;
  v81 = v90;
  v82 = v92;
  v84 = TcpTlProviderConnectDispatch;
  v78 = *((_QWORD *)SpinLock + 69);
  v79 = *((_DWORD *)SpinLock + 140);
  v24 = *((_DWORD *)SpinLock + 173);
  v86 = 0LL;
  v87 = 0LL;
  v88 = 1;
  v85 = SpinLock;
  *((_QWORD *)SpinLock + 69) = 0LL;
  if ( (v24 & 0x10) != 0 )
  {
    v25 = *((_QWORD *)SpinLock + 7);
    v26 = PartitionCount;
    memset(&LockHandle, 0, sizeof(LockHandle));
    v27 = (char *)PartitionTable + 192 * (v25 % (unsigned __int16)PartitionCount);
    v28 = *(PKSPIN_LOCK *)v27;
    KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v27, &LockHandle);
    while ( *((_DWORD *)v28 + 2) )
      ;
    if ( v26 != PartitionCount )
    {
      do
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        v45 = PartitionCount;
        v27 = (char *)PartitionTable + 192 * (v25 % (unsigned __int16)PartitionCount);
        v46 = *(PKSPIN_LOCK *)v27;
        KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v27, &LockHandle);
        while ( *((_DWORD *)v46 + 2) )
          ;
      }
      while ( v45 != PartitionCount );
    }
    v29 = (SpinLock[61] & 0x1000) != 0;
    if ( (*((_DWORD *)SpinLock + 173) & 0x20) != 0 )
      --*((_DWORD *)v27 + 38);
    if ( v29 )
      --*((_DWORD *)v27 + 39);
    v30 = *((_DWORD *)v27 + 37) - 1;
    v31 = v27[166] == 0;
    *((_DWORD *)v27 + 37) = v30;
    if ( !v31
      && v30 < 2 * SynRcvdLimit
      && (v30 < (unsigned int)SynRcvdLimit >> 1 || *((_DWORD *)v27 + 38) < (unsigned int)(3 * SynRcvdLimit) >> 3) )
    {
      v27[165] = 1;
      TcpPartitionDelay(v27);
    }
    *((_DWORD *)SpinLock + 173) &= 0xFFFFFFCF;
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  *((_DWORD *)SpinLock + 29) |= 0x200000u;
  *((_QWORD *)SpinLock + 55) = &v101;
  if ( (SpinLock[342] & 2) != 0 && (*((_DWORD *)SpinLock + 173) & 0x40) != 0 )
    TcpProcessConnectCompleteLoopback((PKSPIN_LOCK)SpinLock);
  else
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  v32 = SpinLock[57];
  v33 = *((_QWORD *)SpinLock + 3);
  v72 = SpinLock[56];
  SpinLocka = (PKSPIN_LOCK)*((_QWORD *)SpinLock + 95);
  v34 = 14LL;
  v35 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v36 = *v35;
  if ( *v35 == 1 )
  {
    memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
    KeQueryDpcWatchdogInformation(&WatchdogInformation);
    DpcTimeCount = WatchdogInformation.DpcTimeCount;
    v38 = 8LL;
LABEL_38:
    *(_QWORD *)&v35[v38] = DpcTimeCount;
    goto LABEL_39;
  }
  switch ( v36 )
  {
    case 0:
      *v35 = 3;
      memset(v35 + 2, 0, 0x60uLL);
      v35[26] = 1;
      v38 = 14LL;
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      goto LABEL_38;
    case 2:
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      v38 = 4LL;
      goto LABEL_38;
    case 3:
      ++v35[26];
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      v38 = 14LL;
      goto LABEL_38;
  }
LABEL_39:
  v69 = v32;
  v39 = (char)SpinLocka;
  v40 = WfpAleAuthorizeAcceptComplete(SpinLocka, v69, *(_DWORD *)(v33 + 8), (__int64)&v70);
  v41 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v42 = *v41;
  if ( *v41 == 1 )
  {
    memset(&v99, 0, sizeof(v99));
    KeQueryDpcWatchdogInformation(&v99);
    v43 = v99.DpcTimeCount;
    v34 = 8LL;
  }
  else if ( v42 == 2 )
  {
    v34 = 4LL;
    v43 = MEMORY[0xFFFFF78000000008];
  }
  else
  {
    if ( v42 != 3 )
      goto LABEL_42;
    --v41[26];
    v43 = MEMORY[0xFFFFF78000000008];
    if ( !v41[26] )
      *v41 = 0;
  }
  v41[v34 + 2] += v43 - v41[v34];
LABEL_42:
  if ( dword_1C01FED64 == 1 && (byte_1C0206DAB & 0x10) != 0 )
  {
    v100[1] = 0LL;
    v100[0] = SpinLock;
    McTemplateK0ppqqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&INET_INSPECT,
      (unsigned int)v100,
      (_DWORD)SpinLock,
      v39,
      11,
      v40 >= 0,
      v40);
  }
  if ( v40 < 0 )
  {
    v44 = 0;
  }
  else
  {
    if ( v74 )
    {
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
      v44 = 1;
      *((_DWORD *)SpinLock + 173) ^= (*((_DWORD *)SpinLock + 173) ^ (v70 << 11)) & 0x800;
      TcpTcbEarlyReceive((PKSPIN_LOCK)SpinLock);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    }
    else
    {
      v44 = 0;
    }
    if ( ExAcquireRundownProtection((PEX_RUNDOWN_REF)v3) == 1 )
    {
      memset(&v77, 0, sizeof(v77));
      if ( (SpinLock[345] & 0x400) != 0 )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 8), &v77);
        while ( *(_DWORD *)(v3 + 16) )
          ;
        TcpListenerRemovePendingConnection(v3, v78, v79);
        KeReleaseInStackQueuedSpinLock(&v77);
        SpinLock[345] &= ~0x400u;
      }
      v40 = (*(__int64 (__fastcall **)(_QWORD, KSPIN_LOCK *))(*(_QWORD *)(v3 + 208) + 8LL))(*(_QWORD *)(v3 + 216), &v78);
      ExReleaseRundownProtection((PEX_RUNDOWN_REF)v3);
    }
    else
    {
      v40 = -1073741670;
    }
    TcpTraceConnectionEstablishment(SpinLock, 1551LL);
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
      TcpipEtwTransferActivity(SpinLock, v3, 3LL);
  }
  if ( !*(_DWORD *)(v3 + 24) )
    KeBugCheck(0x1Cu);
  if ( !_InterlockedDecrement((volatile signed __int32 *)(v3 + 24)) )
  {
    v47 = (_QWORD *)(v3 + 144);
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&TcpCleanupListenerWorkQueue, v47);
    }
    else
    {
      *v47 = 0LL;
      TcpCleanupListenerWorkQueueRoutine(v3 + 144);
    }
  }
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  if ( !v44 )
    *((_DWORD *)SpinLock + 173) ^= (*((_DWORD *)SpinLock + 173) ^ (v70 << 11)) & 0x800;
  if ( v40 < 0 )
  {
    if ( dword_1C01FED64 == 1 && (!TcpipTraceFiltersExist || (SpinLock[345] & 0x200) != 0) )
    {
      v97 = 0LL;
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x40) != 0 )
      {
        v60 = *((_QWORD *)SpinLock + 2);
        v61 = *((_DWORD *)SpinLock + 29) & 0x10;
        if ( v61 )
          v62 = 23;
        else
          v62 = *(_WORD *)(v60 + 24);
        if ( !v61 )
          v71 = *(unsigned __int16 *)(v60 + 24);
        v63 = v61 != 0;
        v64 = InetFormatSockAddrAtDispatchLevel(
                *(unsigned __int16 *)(v60 + 24),
                v61 != 0,
                1,
                *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                SpinLock[57]);
        v97 = 0LL;
        v65 = v64;
        v96 = SpinLock;
        v66 = SOCKADDR_SIZE(v62);
        InetFormatLocalSockAddrAtDispatchLevel(
          *((_QWORD *)SpinLock + 2),
          v63,
          **((_QWORD **)SpinLock + 3),
          SpinLock[56]);
        v67 = SOCKADDR_SIZE(v71);
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_ACCEPT_LISTENER_REJECTED,
          (unsigned int)&v96,
          v67,
          v68,
          v66,
          v65,
          v40,
          0,
          0,
          (char)SpinLock,
          0);
      }
    }
    if ( (SpinLock[60] & 2) == 0 )
    {
      if ( (SpinLock[61] & 0x1F) == 1 )
        _InterlockedIncrement((volatile signed __int32 *)SpinLock + 26);
      TcpShutdownTcb((PKSPIN_LOCK)SpinLock);
    }
    TcpLeaveTcbDelivery((PKSPIN_LOCK)SpinLock);
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    TcpCloseTcb((PKSPIN_LOCK)SpinLock);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  }
  else
  {
    SpinLock[60] &= ~1u;
    *((_QWORD *)SpinLock + 12) = v86;
    *((_QWORD *)SpinLock + 11) = v87;
    if ( dword_1C01FED64 == 1 && (!TcpipTraceFiltersExist || (SpinLock[345] & 0x200) != 0) )
    {
      v95 = 0LL;
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x40) != 0 )
      {
        v48 = *((_QWORD *)SpinLock + 2);
        v49 = *((_DWORD *)SpinLock + 29) & 0x10;
        if ( v49 )
          v50 = 23;
        else
          v50 = *(_WORD *)(v48 + 24);
        if ( !v49 )
          v71 = *(unsigned __int16 *)(v48 + 24);
        v51 = v49 != 0;
        ProcessId = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 91));
        v53 = InetFormatSockAddrAtDispatchLevel(
                *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
                v49 != 0,
                1,
                *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                SpinLock[57]);
        v54 = *((_QWORD *)SpinLock + 91);
        v55 = v53;
        v95 = 0LL;
        v94 = SpinLock;
        ProcessStartKey = PsGetProcessStartKey(v54);
        v57 = SOCKADDR_SIZE(v50);
        InetFormatLocalSockAddrAtDispatchLevel(
          *((_QWORD *)SpinLock + 2),
          v51,
          **((_QWORD **)SpinLock + 3),
          SpinLock[56]);
        v58 = SOCKADDR_SIZE(v71);
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_ACCEPT_LISTENER_COMPLETE,
          (unsigned int)&v94,
          v58,
          v59,
          v57,
          v55,
          0,
          ProcessId,
          0,
          (char)SpinLock,
          ProcessStartKey);
      }
    }
    TcpLeaveTcbDelivery((PKSPIN_LOCK)SpinLock);
    if ( (*((_DWORD *)SpinLock + 29) & 4) != 0 && (SpinLock[345] & 2) != 0 )
      TcpResumeLoopbackTcbSend((PKSPIN_LOCK)SpinLock);
  }
}
