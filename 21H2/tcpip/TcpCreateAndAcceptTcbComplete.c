/*
 * XREFs of TcpCreateAndAcceptTcbComplete @ 0x1C006F200
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C00140A0 (TcpTcbCarefulDatagram.c)
 *     TcpSynchronizeTcbDelivery @ 0x1C010A99C (TcpSynchronizeTcbDelivery.c)
 * Callees:
 *     TcpLeaveTcbDelivery @ 0x1C000C930 (TcpLeaveTcbDelivery.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0019798 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C001A928 (InetFormatSockAddrAtDispatchLevel.c)
 *     INETADDR_SETSOCKADDR @ 0x1C001CC00 (INETADDR_SETSOCKADDR.c)
 *     TcpCloseTcb @ 0x1C0021650 (TcpCloseTcb.c)
 *     TcpShutdownTcb @ 0x1C0022660 (TcpShutdownTcb.c)
 *     WfpAleAuthorizeAcceptComplete @ 0x1C006F838 (WfpAleAuthorizeAcceptComplete.c)
 *     TcpTraceConnectionEstablishment @ 0x1C00705D0 (TcpTraceConnectionEstablishment.c)
 *     SOCKADDR_SIZE @ 0x1C0088D00 (SOCKADDR_SIZE.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C009BC50 (TcpCleanupListenerWorkQueueRoutine.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     TcpipEtwTransferActivity @ 0x1C00EF5C4 (TcpipEtwTransferActivity.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C00F147C (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     TcpResumeLoopbackTcbSend @ 0x1C00FFD68 (TcpResumeLoopbackTcbSend.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1C0101AB8 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     TcpProcessConnectCompleteLoopback @ 0x1C01044FC (TcpProcessConnectCompleteLoopback.c)
 *     TcpListenerRemovePendingConnection @ 0x1C010B2C4 (TcpListenerRemovePendingConnection.c)
 *     TcpTcbEarlyReceive @ 0x1C01157E0 (TcpTcbEarlyReceive.c)
 *     TcpPartitionDelay @ 0x1C01178DC (TcpPartitionDelay.c)
 */

void __fastcall TcpCreateAndAcceptTcbComplete(__int64 SpinLock, __int64 a2, __int64 a3)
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
  __int128 *v13; // r8
  __int16 v14; // cx
  int v15; // ecx
  int v16; // edx
  KSPIN_LOCK v17; // r11
  __int64 v18; // rax
  __int16 v19; // dx
  unsigned int v20; // r9d
  __int128 *v21; // r8
  __int16 v22; // cx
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
  __int64 v44; // rbx
  char v45; // di
  __int16 v46; // r14
  PKSPIN_LOCK v47; // rdi
  __int64 v48; // r8
  _QWORD *v49; // rdx
  KSPIN_LOCK v50; // rax
  int v51; // ebx
  ADDRESS_FAMILY v52; // di
  bool v53; // si
  char ProcessId; // r15
  char *v55; // rax
  KSPIN_LOCK v56; // rcx
  __int64 v57; // r14
  char ProcessStartKey; // bl
  int v59; // edi
  UCHAR v60; // al
  __int64 v61; // r8
  KSPIN_LOCK v62; // rcx
  int v63; // r10d
  ADDRESS_FAMILY v64; // bx
  bool v65; // di
  char *v66; // rax
  __int64 v67; // rsi
  int v68; // ebx
  UCHAR v69; // al
  __int64 v70; // rdx
  __int16 v71; // [rsp+20h] [rbp-E0h]
  unsigned __int8 v72; // [rsp+60h] [rbp-A0h] BYREF
  int v73; // [rsp+64h] [rbp-9Ch]
  __int16 v74; // [rsp+68h] [rbp-98h]
  PKSPIN_LOCK SpinLocka; // [rsp+70h] [rbp-90h]
  __int64 v76; // [rsp+78h] [rbp-88h]
  __int64 v77; // [rsp+80h] [rbp-80h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp-78h] BYREF
  struct _KLOCK_QUEUE_HANDLE v79; // [rsp+A0h] [rbp-60h] BYREF
  KSPIN_LOCK v80; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int v81; // [rsp+C8h] [rbp-38h]
  int v82; // [rsp+CCh] [rbp-34h]
  _BYTE *v83; // [rsp+D0h] [rbp-30h]
  _BYTE *v84; // [rsp+D8h] [rbp-28h]
  __int64 v85; // [rsp+E0h] [rbp-20h]
  __int64 (__fastcall **v86)(); // [rsp+E8h] [rbp-18h]
  __int64 v87; // [rsp+F0h] [rbp-10h]
  KSPIN_LOCK v88; // [rsp+F8h] [rbp-8h]
  KSPIN_LOCK v89; // [rsp+100h] [rbp+0h]
  int v90; // [rsp+108h] [rbp+8h]
  int v91; // [rsp+10Ch] [rbp+Ch]
  _BYTE v92[24]; // [rsp+110h] [rbp+10h] BYREF
  int v93; // [rsp+128h] [rbp+28h]
  _BYTE v94[24]; // [rsp+130h] [rbp+30h] BYREF
  int v95; // [rsp+148h] [rbp+48h]
  __int64 v96; // [rsp+150h] [rbp+50h] BYREF
  __int64 v97; // [rsp+158h] [rbp+58h]
  __int64 v98; // [rsp+160h] [rbp+60h] BYREF
  __int64 v99; // [rsp+168h] [rbp+68h]
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+170h] [rbp+70h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v101; // [rsp+188h] [rbp+88h] BYREF
  _QWORD v102[2]; // [rsp+1A0h] [rbp+A0h] BYREF
  __int128 v103; // [rsp+1B0h] [rbp+B0h] BYREF
  int v104; // [rsp+1C0h] [rbp+C0h]

  v3 = *(_QWORD *)(SpinLock + 704);
  v4 = *(_QWORD *)(SpinLock + 24);
  v5 = *(_QWORD *)(SpinLock + 16);
  v6 = *(_WORD *)(SpinLock + 112);
  v82 = 0;
  v8 = 2;
  v91 = 0;
  v103 = 0LL;
  v104 = 0;
  v72 = 0;
  memset(v92, 0, sizeof(v92));
  v93 = 0;
  memset(v94, 0, sizeof(v94));
  v95 = 0;
  *(_QWORD *)(SpinLock + 704) = 0LL;
  v9 = *(_QWORD *)v4;
  v77 = a2;
  v10 = *(_QWORD *)(v3 + 40);
  v76 = a3;
  v11 = *(_QWORD *)(v9 + 16);
  v73 = 23;
  v12 = *(_DWORD *)(v11 + 8);
  v13 = *(__int128 **)v11;
  v14 = *(_WORD *)(v10 + 24);
  if ( v14 != 23 )
    goto LABEL_65;
  if ( v10 == v5 )
  {
    v14 = 23;
LABEL_65:
    INETADDR_SETSOCKADDR(v14, (__int64)v92, v13, v12, v6);
    goto LABEL_13;
  }
  *(IN6_ADDR *)&v92[8] = in6addr_v4mappedprefix;
  *(_WORD *)v92 = 23;
  *(_WORD *)&v92[2] = v6;
  *(_DWORD *)&v92[4] = 0;
  *(_DWORD *)&v92[20] = *(_DWORD *)v13;
  v93 = v12;
  v15 = *(_DWORD *)v13;
  if ( *(_DWORD *)v13 != -1 )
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
    v93 = 0;
  }
  if ( v12 >> 28 == v16 )
    v93 = v12 & 0xFFFFFFF;
  v17 = *(_QWORD *)(SpinLock + 16);
LABEL_13:
  v18 = *(_QWORD *)(v3 + 40);
  v19 = *(_WORD *)(SpinLock + 114);
  v20 = *(_DWORD *)(v4 + 8);
  v21 = *(__int128 **)(v4 + 16);
  v22 = *(_WORD *)(v18 + 24);
  if ( v22 != 23 )
  {
LABEL_67:
    INETADDR_SETSOCKADDR(v22, (__int64)v94, v21, v20, v19);
    goto LABEL_24;
  }
  if ( v18 == v17 )
  {
    v22 = 23;
    goto LABEL_67;
  }
  *(IN6_ADDR *)&v94[8] = in6addr_v4mappedprefix;
  *(_WORD *)v94 = 23;
  *(_WORD *)&v94[2] = v19;
  *(_DWORD *)&v94[4] = 0;
  *(_DWORD *)&v94[20] = *(_DWORD *)v21;
  v95 = v20;
  v23 = *(_DWORD *)v21;
  if ( *(_DWORD *)v21 != -1 )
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
        v95 = 0;
        goto LABEL_22;
      }
      v8 = 14;
    }
  }
  if ( v8 == 14 || (_BYTE)v23 == 127 )
    goto LABEL_21;
LABEL_22:
  if ( v20 >> 28 == v8 )
    v95 = v20 & 0xFFFFFFF;
LABEL_24:
  v85 = SpinLock;
  v83 = v92;
  v84 = v94;
  v86 = TcpTlProviderConnectDispatch;
  v80 = *(_QWORD *)(SpinLock + 552);
  v81 = *(_DWORD *)(SpinLock + 560);
  v24 = *(_DWORD *)(SpinLock + 692);
  v88 = 0LL;
  v89 = 0LL;
  v90 = 1;
  v87 = SpinLock;
  *(_QWORD *)(SpinLock + 552) = 0LL;
  if ( (v24 & 0x10) != 0 )
  {
    v25 = *(_QWORD *)(SpinLock + 56);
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
        v46 = PartitionCount;
        v27 = (char *)PartitionTable + 192 * (v25 % (unsigned __int16)PartitionCount);
        v47 = *(PKSPIN_LOCK *)v27;
        KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v27, &LockHandle);
        while ( *((_DWORD *)v47 + 2) )
          ;
      }
      while ( v46 != PartitionCount );
    }
    v29 = (*(_WORD *)(SpinLock + 122) & 0x1000) != 0;
    if ( (*(_DWORD *)(SpinLock + 692) & 0x20) != 0 )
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
    *(_DWORD *)(SpinLock + 692) &= 0xFFFFFFCF;
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  *(_DWORD *)(SpinLock + 116) |= 0x200000u;
  *(_QWORD *)(SpinLock + 440) = &v103;
  if ( (*(_BYTE *)(SpinLock + 684) & 2) != 0 && (*(_DWORD *)(SpinLock + 692) & 0x40) != 0 )
    TcpProcessConnectCompleteLoopback((PKSPIN_LOCK)SpinLock);
  else
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  v32 = *(_WORD *)(SpinLock + 114);
  v33 = *(_QWORD *)(SpinLock + 24);
  v74 = *(_WORD *)(SpinLock + 112);
  SpinLocka = *(PKSPIN_LOCK *)(SpinLock + 760);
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
  v71 = v32;
  v39 = (char)SpinLocka;
  v40 = WfpAleAuthorizeAcceptComplete(SpinLocka, v71, *(_DWORD *)(v33 + 8), (__int64)&v72);
  v41 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v42 = *v41;
  if ( *v41 == 1 )
  {
    memset(&v101, 0, sizeof(v101));
    KeQueryDpcWatchdogInformation(&v101);
    v43 = v101.DpcTimeCount;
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
  if ( dword_1C01FFDA4 == 1 && (byte_1C0207DEB & 0x10) != 0 )
  {
    v102[1] = 0LL;
    v102[0] = SpinLock;
    McTemplateK0ppqqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&INET_INSPECT,
      (unsigned int)v102,
      SpinLock,
      v39,
      11,
      v40 >= 0,
      v40);
  }
  if ( v40 < 0 )
  {
    v45 = 0;
  }
  else
  {
    v44 = v76;
    if ( v76 )
    {
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
      v48 = v77;
      v45 = 1;
      *(_DWORD *)(SpinLock + 692) ^= (*(_DWORD *)(SpinLock + 692) ^ (v72 << 11)) & 0x800;
      TcpTcbEarlyReceive(SpinLock, v44, v48);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    }
    else
    {
      v45 = 0;
    }
    if ( ExAcquireRundownProtection((PEX_RUNDOWN_REF)v3) == 1 )
    {
      memset(&v79, 0, sizeof(v79));
      if ( (*(_WORD *)(SpinLock + 690) & 0x400) != 0 )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 8), &v79);
        while ( *(_DWORD *)(v3 + 16) )
          ;
        TcpListenerRemovePendingConnection(v3, v80, v81);
        KeReleaseInStackQueuedSpinLock(&v79);
        *(_WORD *)(SpinLock + 690) &= ~0x400u;
      }
      v40 = (*(__int64 (__fastcall **)(_QWORD, KSPIN_LOCK *))(*(_QWORD *)(v3 + 208) + 8LL))(*(_QWORD *)(v3 + 216), &v80);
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
    v49 = (_QWORD *)(v3 + 144);
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&TcpCleanupListenerWorkQueue, v49);
    }
    else
    {
      *v49 = 0LL;
      TcpCleanupListenerWorkQueueRoutine(v3 + 144);
    }
  }
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  if ( !v45 )
    *(_DWORD *)(SpinLock + 692) ^= (*(_DWORD *)(SpinLock + 692) ^ (v72 << 11)) & 0x800;
  if ( v40 < 0 )
  {
    if ( dword_1C01FFDA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(SpinLock + 690) & 0x200) != 0) )
    {
      v99 = 0LL;
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x40) != 0 )
      {
        v62 = *(_QWORD *)(SpinLock + 16);
        v63 = *(_DWORD *)(SpinLock + 116) & 0x10;
        if ( v63 )
          v64 = 23;
        else
          v64 = *(_WORD *)(v62 + 24);
        if ( !v63 )
          v73 = *(unsigned __int16 *)(v62 + 24);
        v65 = v63 != 0;
        v66 = InetFormatSockAddrAtDispatchLevel(
                *(_WORD *)(v62 + 24),
                v63 != 0,
                1,
                *(_QWORD *)(*(_QWORD *)(SpinLock + 24) + 16LL),
                *(_DWORD *)(*(_QWORD *)(SpinLock + 24) + 8LL),
                *(_WORD *)(SpinLock + 114));
        v99 = 0LL;
        v67 = (__int64)v66;
        v98 = SpinLock;
        v68 = SOCKADDR_SIZE(v64);
        InetFormatLocalSockAddrAtDispatchLevel(
          *(_QWORD *)(SpinLock + 16),
          v65,
          **(_QWORD **)(SpinLock + 24),
          *(_WORD *)(SpinLock + 112));
        v69 = SOCKADDR_SIZE(v73);
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_ACCEPT_LISTENER_REJECTED,
          (unsigned int)&v98,
          v69,
          v70,
          v68,
          v67,
          v40,
          0,
          0,
          SpinLock,
          0);
      }
    }
    if ( (*(_BYTE *)(SpinLock + 120) & 2) == 0 )
    {
      if ( (*(_BYTE *)(SpinLock + 122) & 0x1F) == 1 )
        _InterlockedIncrement((volatile signed __int32 *)(SpinLock + 104));
      TcpShutdownTcb((unsigned int *)SpinLock, -1073741258, 0, 5u);
    }
    TcpLeaveTcbDelivery(SpinLock, (PKSPIN_LOCK)(SpinLock + 440));
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    TcpCloseTcb(SpinLock, 0LL);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  }
  else
  {
    *(_WORD *)(SpinLock + 120) &= ~1u;
    *(_QWORD *)(SpinLock + 96) = v88;
    *(_QWORD *)(SpinLock + 88) = v89;
    if ( dword_1C01FFDA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(SpinLock + 690) & 0x200) != 0) )
    {
      v97 = 0LL;
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x40) != 0 )
      {
        v50 = *(_QWORD *)(SpinLock + 16);
        v51 = *(_DWORD *)(SpinLock + 116) & 0x10;
        if ( v51 )
          v52 = 23;
        else
          v52 = *(_WORD *)(v50 + 24);
        if ( !v51 )
          v73 = *(unsigned __int16 *)(v50 + 24);
        v53 = v51 != 0;
        ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(SpinLock + 728));
        v55 = InetFormatSockAddrAtDispatchLevel(
                *(_WORD *)(*(_QWORD *)(SpinLock + 16) + 24LL),
                v51 != 0,
                1,
                *(_QWORD *)(*(_QWORD *)(SpinLock + 24) + 16LL),
                *(_DWORD *)(*(_QWORD *)(SpinLock + 24) + 8LL),
                *(_WORD *)(SpinLock + 114));
        v56 = *(_QWORD *)(SpinLock + 728);
        v57 = (__int64)v55;
        v97 = 0LL;
        v96 = SpinLock;
        ProcessStartKey = PsGetProcessStartKey(v56);
        v59 = SOCKADDR_SIZE(v52);
        InetFormatLocalSockAddrAtDispatchLevel(
          *(_QWORD *)(SpinLock + 16),
          v53,
          **(_QWORD **)(SpinLock + 24),
          *(_WORD *)(SpinLock + 112));
        v60 = SOCKADDR_SIZE(v73);
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_ACCEPT_LISTENER_COMPLETE,
          (unsigned int)&v96,
          v60,
          v61,
          v59,
          v57,
          0,
          ProcessId,
          0,
          SpinLock,
          ProcessStartKey);
      }
    }
    TcpLeaveTcbDelivery(SpinLock, (PKSPIN_LOCK)(SpinLock + 440));
    if ( (*(_DWORD *)(SpinLock + 116) & 4) != 0 && (*(_BYTE *)(SpinLock + 690) & 2) != 0 )
      TcpResumeLoopbackTcbSend((PKSPIN_LOCK)SpinLock);
  }
}
