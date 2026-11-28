/*
 * XREFs of TcpPeriodicTimeoutHandler @ 0x1C000EEB0
 * Callers:
 *     TcpReceive @ 0x1C0013850 (TcpReceive.c)
 * Callees:
 *     TcpTcbKeepAliveSend @ 0x1C000B7E8 (TcpTcbKeepAliveSend.c)
 *     TcpShutdownTimeWaitTcb @ 0x1C000CE7C (TcpShutdownTimeWaitTcb.c)
 *     InetReleaseWeakReferencePort @ 0x1C000D29C (InetReleaseWeakReferencePort.c)
 *     TcpTimerMppTimeoutHandler @ 0x1C00107D0 (TcpTimerMppTimeoutHandler.c)
 *     TcpProcessExpiredSynTcbTimers @ 0x1C0010940 (TcpProcessExpiredSynTcbTimers.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C00109E0 (TcpProcessExpiredTcbTimers.c)
 *     TcpNotifyTcbDelay @ 0x1C0011230 (TcpNotifyTcbDelay.c)
 *     TcpTcbHeaderSend @ 0x1C0011590 (TcpTcbHeaderSend.c)
 *     RtlUpdateNextExpirationTick @ 0x1C0031DBC (RtlUpdateNextExpirationTick.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C00508A0 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpTcbSend @ 0x1C0053EC0 (TcpTcbSend.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C005F050 (TcpCleanupTcbWorkQueueRoutine.c)
 *     RtlAcquireScalableReadLock @ 0x1C006B6F4 (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x1C006C198 (RtlReleaseScalableReadLock.c)
 *     TcpUpdateFastopenKey @ 0x1C007C988 (TcpUpdateFastopenKey.c)
 *     NlppIsReachabilityInformationCurrent @ 0x1C0099360 (NlppIsReachabilityInformationCurrent.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_Dd @ 0x1C00F1680 (WPP_SF_Dd.c)
 *     InetCleanupAf @ 0x1C00F5560 (InetCleanupAf.c)
 *     OlmQueryDropRate @ 0x1C00FC27C (OlmQueryDropRate.c)
 *     EtwEx_tidActivityInfo @ 0x1C01009DC (EtwEx_tidActivityInfo.c)
 *     TcpReleaseNextGroupDelayedConnections @ 0x1C0104D64 (TcpReleaseNextGroupDelayedConnections.c)
 *     McTemplateK0qqqqqxxiq_EtwWriteTransfer @ 0x1C010C76C (McTemplateK0qqqqqxxiq_EtwWriteTransfer.c)
 *     McTemplateK0qqqqxxq_EtwWriteTransfer @ 0x1C010C860 (McTemplateK0qqqqxxq_EtwWriteTransfer.c)
 *     WPP_SF_DDd @ 0x1C010CE38 (WPP_SF_DDd.c)
 *     TcpCheckSynRcvdLimit @ 0x1C010D968 (TcpCheckSynRcvdLimit.c)
 *     TcpMppNotifyConsumerStop @ 0x1C01136DC (TcpMppNotifyConsumerStop.c)
 *     InetGetCompartmentUnderLock @ 0x1C01B9F54 (InetGetCompartmentUnderLock.c)
 */

void __fastcall TcpPeriodicTimeoutHandler(
        struct _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  LARGE_INTEGER v4; // rdi
  unsigned int v5; // r15d
  signed int ActiveProcessorCount; // r13d
  KSPIN_LOCK *v7; // r14
  KSPIN_LOCK v8; // rbx
  LARGE_INTEGER v9; // rax
  LARGE_INTEGER v10; // r9
  LARGE_INTEGER v11; // rcx
  unsigned __int64 v12; // rtt
  LONGLONG v13; // r11
  unsigned __int64 v14; // r8
  unsigned __int64 v15; // rax
  __int64 v16; // rdx
  unsigned __int64 v17; // r8
  unsigned __int16 v18; // ax
  unsigned __int16 v19; // ax
  unsigned __int64 v20; // rbx
  int v21; // edx
  unsigned __int64 v22; // rbx
  int v23; // esi
  char v24; // al
  int v25; // ecx
  unsigned int v26; // ecx
  ULONG v27; // eax
  __int64 v28; // r8
  ULONG i; // r11d
  unsigned int j; // r9d
  int k; // esi
  int v32; // r8d
  int v33; // edx
  int v34; // r8d
  int m; // esi
  ULONG MaximumProcessorCount; // eax
  unsigned __int16 v37; // dx
  unsigned int v38; // r14d
  __int64 v39; // r12
  __int64 v40; // rsi
  _RTL_DYNAMIC_HASH_TABLE *v41; // rsi
  unsigned int NonEmptyBuckets; // r8d
  unsigned int v43; // r8d
  unsigned int v44; // r8d
  unsigned int v45; // r8d
  _RTL_DYNAMIC_HASH_TABLE *v46; // rsi
  unsigned int v47; // r8d
  unsigned int v48; // r8d
  unsigned int v49; // r8d
  unsigned int v50; // r8d
  int v51; // r12d
  __int64 v52; // rsi
  __int64 v53; // r13
  char v54; // al
  __int64 v55; // rdx
  int v56; // ecx
  char v57; // r12
  char *v58; // rax
  unsigned __int64 v59; // rsi
  PKSPIN_LOCK *v60; // rcx
  __int64 *v61; // rcx
  __int64 v62; // rcx
  __int16 v63; // cx
  int v64; // r8d
  unsigned int v65; // edx
  int v66; // eax
  int v67; // ecx
  int v68; // r10d
  signed __int32 v69; // eax
  int v70; // r8d
  int v71; // edx
  int v72; // ecx
  __int64 v73; // r14
  __int64 v74; // r15
  char *v75; // r12
  __int64 v76; // rsi
  int *v77; // r13
  int v78; // esi
  int NextExpirationTimerWheelTick; // esi
  int v80; // esi
  int v81; // edx
  int v82; // ecx
  int v83; // edx
  int v84; // esi
  __int16 v85; // ax
  __int16 v86; // dx
  KSPIN_LOCK v87; // rsi
  int v88; // ecx
  __int64 v89; // rdi
  __int64 v90; // rax
  ULONGLONG UnbiasedInterruptTime; // rax
  bool v92; // zf
  LONG v93; // r8d
  volatile signed __int32 *v94; // r10
  __int32 v95; // ecx
  int v96; // eax
  __int32 v97; // ecx
  unsigned int v98; // edx
  unsigned int v99; // eax
  PKSPIN_LOCK v100; // rsi
  PKSPIN_LOCK *v101; // r13
  unsigned int v102; // ecx
  int v103; // ecx
  __int64 v104; // rcx
  __int64 NextExpiredTimerWheelEntry; // rax
  int v106; // ecx
  __int64 v107; // rdx
  int *v108; // rax
  int v109; // ecx
  PKSPIN_LOCK v110; // rcx
  __int64 v111; // rcx
  __int64 v112; // rax
  __int64 v113; // rcx
  __int64 v114; // r9
  __int64 v115; // r8
  signed __int64 v116; // rcx
  unsigned int v117; // eax
  __int64 v118; // rdx
  _PROCESSOR_NUMBER *p_ProcNumber; // rcx
  int v120; // eax
  unsigned __int64 v121; // rsi
  KIRQL v122; // r13
  __int64 v123; // r12
  __int64 v124; // r8
  __int64 v125; // r13
  __int64 v126; // r8
  ULONG v127; // eax
  __int64 v128; // rcx
  __int64 v129; // rdx
  __int64 v130; // r8
  __int64 v131; // r8
  __int32 v132; // eax
  int v133; // ecx
  int v134; // edx
  int v135; // ecx
  int v136; // r8d
  int v137; // edx
  int v138; // eax
  int v139; // ecx
  int v140; // edx
  KSPIN_LOCK v141; // rsi
  __int64 v142; // rdx
  __int64 v143; // rax
  PKSPIN_LOCK v144; // rcx
  int DropRate; // ecx
  int v146; // eax
  int v147; // edx
  int v148; // eax
  int v149; // eax
  unsigned int v150; // r8d
  int v151; // esi
  __int64 v152; // r8
  __int64 *v153; // rsi
  __int64 v154; // r13
  int v155; // eax
  int v156; // [rsp+20h] [rbp-E0h]
  bool v157; // [rsp+60h] [rbp-A0h]
  KIRQL v158; // [rsp+60h] [rbp-A0h]
  int v159; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned __int8 v160; // [rsp+68h] [rbp-98h]
  signed int v161; // [rsp+6Ch] [rbp-94h]
  __int64 n; // [rsp+70h] [rbp-90h]
  PKSPIN_LOCK SpinLock; // [rsp+78h] [rbp-88h]
  int v164; // [rsp+80h] [rbp-80h] BYREF
  int v165; // [rsp+84h] [rbp-7Ch] BYREF
  unsigned int v166; // [rsp+88h] [rbp-78h]
  char *v167; // [rsp+90h] [rbp-70h]
  PKSPIN_LOCK v168; // [rsp+98h] [rbp-68h]
  PKSPIN_LOCK v169; // [rsp+A0h] [rbp-60h]
  __int64 v170; // [rsp+A8h] [rbp-58h]
  _PROCESSOR_NUMBER ProcNumber; // [rsp+B0h] [rbp-50h] BYREF
  _PROCESSOR_NUMBER v172; // [rsp+B4h] [rbp-4Ch] BYREF
  int v173; // [rsp+B8h] [rbp-48h] BYREF
  unsigned __int64 v174; // [rsp+C0h] [rbp-40h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+C8h] [rbp-38h] BYREF
  KSPIN_LOCK *v176; // [rsp+D0h] [rbp-30h]
  PVOID v177; // [rsp+D8h] [rbp-28h]
  struct _KLOCK_QUEUE_HANDLE v178; // [rsp+E0h] [rbp-20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v179; // [rsp+F8h] [rbp-8h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+110h] [rbp+10h] BYREF
  _QWORD v181[3]; // [rsp+128h] [rbp+28h] BYREF
  struct _KLOCK_QUEUE_HANDLE v182; // [rsp+140h] [rbp+40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v183; // [rsp+158h] [rbp+58h] BYREF
  struct _KLOCK_QUEUE_HANDLE v184; // [rsp+170h] [rbp+70h] BYREF
  struct _KLOCK_QUEUE_HANDLE v185; // [rsp+188h] [rbp+88h] BYREF
  __int64 v186; // [rsp+1A0h] [rbp+A0h] BYREF
  __int128 v187; // [rsp+1A8h] [rbp+A8h]
  __int64 v188; // [rsp+1B8h] [rbp+B8h]
  __int128 v189; // [rsp+1C0h] [rbp+C0h]
  _QWORD v190[2]; // [rsp+1D0h] [rbp+D0h] BYREF

  LOBYTE(v4.LowPart) = 0;
  v177 = DeferredContext;
  v159 = 0;
  v5 = (unsigned int)DeferredContext;
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  v161 = ActiveProcessorCount;
  v165 = 0;
  v7 = &TimerTable[51 * v5];
  v164 = 0;
  v173 = 0;
  v170 = 408LL * v5;
  v176 = v7;
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v8 = MEMORY[0xFFFFF78000000008];
    if ( MEMORY[0xFFFFF78000000008] != v7[3] )
    {
      PerformanceFrequency.QuadPart = 0LL;
      v9 = KeQueryPerformanceCounter(&PerformanceFrequency);
      v10 = PerformanceFrequency;
      v11 = v9;
      v12 = 1000000 * HIDWORD(v9.QuadPart);
      v13 = v12 / PerformanceFrequency.QuadPart;
      v14 = ((v12 % PerformanceFrequency.QuadPart) << 32) + 1000000LL * v9.LowPart;
      if ( PerformanceFrequency.QuadPart == 10000000 )
        v15 = v14 / 0x989680;
      else
        v15 = v14 / PerformanceFrequency.QuadPart;
      v16 = *((unsigned __int16 *)v7 + 16);
      v17 = v15 + (v13 << 32);
      v18 = v16 - 1;
      if ( !(_WORD)v16 )
        v18 = 2;
      if ( (__int64)(v7[v18 + 5] - v11.QuadPart) > 0 )
        v7[v16 + 5] = v7[v18 + 5];
      else
        v7[v16 + 5] = v11.QuadPart;
      if ( (__int64)(v7[v18 + 11] - v17) > 0 )
      {
        v7[v16 + 11] = v7[v18 + 11];
        v17 = v7[v18 + 11];
      }
      else
      {
        v7[v16 + 11] = v17;
      }
      v7[v16 + 8] = v10.QuadPart;
      v7[v16 + 14] = v8;
      v19 = *((_WORD *)v7 + 16) + 1;
      v7[2] = v17;
      v7[3] = v8;
      *((_WORD *)v7 + 16) = v19 % 3u;
    }
    v20 = v7[2];
  }
  else
  {
    v20 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v21 = *((unsigned __int8 *)v7 + 400);
  v22 = v20 / 0x3E8;
  v23 = v22 - *((_DWORD *)v7 + 85);
  if ( !*((_WORD *)v7 + 200) )
    *((_DWORD *)v7 + 99) = 0;
  if ( dword_1C01FECA4 == 1 && (byte_1C0206C46 & 8) != 0 )
    McTemplateK0qqqqxxq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      v21,
      8,
      1,
      v5,
      v22,
      *((_DWORD *)v7 + 86),
      MEMORY[0xFFFFF78000000008],
      v7[18],
      v21);
  if ( v23 && (int)v22 - *((_DWORD *)v7 + 86) >= 0 )
  {
    v174 = (unsigned __int64)v5 << 6;
    *((_BYTE *)qword_1C0209A10 + v174 + 56) = 1;
    if ( *((_DWORD *)v7 + 86) - (int)v22 > 0 )
      goto LABEL_23;
    v24 = *((_BYTE *)v7 + 401);
    if ( *((_BYTE *)v7 + 400) == 1 )
    {
      if ( !v24 && ++*((_DWORD *)v7 + 99) == 5 )
      {
        *((_BYTE *)v7 + 401) = 1;
        v142 = 1LL;
LABEL_305:
        ExNotifyCallback(TcpTimerStarvationCallbackObject, (PVOID)v142, 0LL);
      }
    }
    else if ( v24 == 1 )
    {
      v92 = (*((_DWORD *)v7 + 99))-- == 1;
      if ( v92 )
      {
        *((_BYTE *)v7 + 401) = 0;
        v142 = 2LL;
        goto LABEL_305;
      }
    }
LABEL_23:
    v7[17] = v7[3];
    *((_DWORD *)v7 + 85) = v22;
    ExGetCurrentProcessorCounts(&v164, &v165, &v173);
    v25 = v165;
    if ( v165 != *((_DWORD *)v7 + 84) )
    {
      *((_DWORD *)v7 + 79) += 100000
                            * (unsigned __int64)(unsigned int)(*((_DWORD *)v7 + 83) + v165 - *((_DWORD *)v7 + 84) - v164)
                            / (unsigned int)(v165 - *((_DWORD *)v7 + 84))
                            / 0xA
                            - *((_DWORD *)v7 + 79) / 0xAu;
      *((_DWORD *)v7 + 83) = v164;
      *((_DWORD *)v7 + 84) = v165;
      v25 = v165;
    }
    v26 = v25 - *((_DWORD *)v7 + 82);
    if ( (unsigned int)(v22 - *((_DWORD *)v7 + 80)) >= 0x3E8 && v26 )
    {
      *((_DWORD *)v7 + 78) = (*((_DWORD *)v7 + 78) + 100 * (v26 + *((_DWORD *)v7 + 81) - v164) / v26) >> 1;
      *((_DWORD *)v7 + 80) = *((_DWORD *)v7 + 85);
      *((_DWORD *)v7 + 81) = v164;
      *((_DWORD *)v7 + 82) = v165;
    }
    if ( (unsigned int)(v22 - *((_DWORD *)v7 + 87)) >= 0xA )
    {
      *((_DWORD *)v7 + 87) = v22;
      if ( *((int *)v7 + 96) < 0 )
        ++*((_DWORD *)v7 + 97);
      *((_DWORD *)v7 + 96) = 50;
      memset(&v179, 0, sizeof(v179));
      _InterlockedIncrement(&dword_1C02060F8);
      if ( !KeTestSpinLock(&AfIsnLock) )
      {
        _InterlockedDecrement(&dword_1C02060F8);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&AfIsnLock, &v179);
        _InterlockedIncrement(&dword_1C02060F8);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v179);
      }
      v27 = KeQueryActiveProcessorCountEx(0xFFFFu);
      v28 = AfIsnListHead;
      for ( i = v27; (__int64 *)v28 != &AfIsnListHead; v28 = *(_QWORD *)v28 )
      {
        for ( j = HIDWORD(KeGetPcr()[1].LockArray); j < *(unsigned __int16 *)(v28 + 16); j += i )
        {
          v94 = (volatile signed __int32 *)(*(_QWORD *)(v28 + 32) + 12LL * j);
          v95 = _InterlockedExchange(v94 + 1, v22);
          if ( v95 - (int)v22 < 0 )
          {
            v96 = v22 - v95;
            v97 = 5;
            v98 = (unsigned int)(v96 << 9) >> 1;
            v99 = 5 * v96;
            if ( v99 > 5 )
              v97 = v99;
            _InterlockedExchange(v94 + 2, v97);
            _InterlockedExchangeAdd(v94, v98);
          }
        }
      }
      _InterlockedDecrement(&dword_1C02060F8);
    }
    if ( !v5 )
    {
      if ( !SynDropRateNextExpirationTick || (int)v22 - SynDropRateNextExpirationTick >= 0 )
      {
        if ( SynAttackInProgress )
        {
          SynDropRateNextExpirationTick = v22 + 500;
          if ( (_DWORD)v22 == -500 )
            SynDropRateNextExpirationTick = 1;
          DropRate = OlmQueryDropRate();
          if ( DropRate >= 0 )
          {
            if ( DropRate <= 0 )
            {
              if ( (unsigned int)SynDropRate <= 0x28F )
                SynDropRate = 0;
              else
                SynDropRate -= 655;
            }
            else
            {
              v147 = DropRate / 5;
              v148 = DropRate / 5;
              if ( DropRate / 5 < 1 )
                v148 = 1;
              if ( (unsigned int)(SynDropRate + v148) <= 0xFFFF )
              {
                if ( v147 < 1 )
                  v147 = 1;
                v149 = v147 + SynDropRate;
              }
              else
              {
                v149 = 0xFFFF;
              }
              SynDropRate = v149;
            }
          }
          else
          {
            v146 = SynDropRate + 0x3FFF;
            if ( (unsigned int)(SynDropRate + 0x3FFF) > 0xFFFF )
              v146 = 0xFFFF;
            SynDropRate = v146;
          }
        }
        else
        {
          SynDropRate = 0;
          SynDropRateNextExpirationTick = 0;
        }
      }
      if ( !TcpNextQueryCancelConnectionTick || (int)v22 - TcpNextQueryCancelConnectionTick >= 0 )
      {
        if ( TcpCreateAndConnectTcbRateLimitDepth )
        {
          TcpNextQueryCancelConnectionTick = v22 + 500;
          if ( (_DWORD)v22 == -500 )
            TcpNextQueryCancelConnectionTick = 1;
          KeAcquireSpinLockAtDpcLevel(&TcpCreateAndConnectTcbRateLimitSpinLock);
          v150 = (TcpCancelledConnectionRequestsIndex + 1) % 0x13u;
          TcpCancelledConnectionRequestsIndex = v150;
          v151 = TcpCancelledConnectionRequestsArray[v150];
          if ( v151 )
          {
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
            {
              WPP_SF_Dd(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                10LL,
                &WPP_e0ec3736e2783471fb779d9d16d33ee5_Traceguids,
                v150,
                TcpCancelledConnectionRequestsArray[TcpCancelledConnectionRequestsIndex]);
            }
            TcpCancelledConnectionRequestsArray[TcpCancelledConnectionRequestsIndex] = 0;
            do
            {
              if ( !(unsigned __int8)TcpReleaseNextGroupDelayedConnections() )
                break;
              --v151;
            }
            while ( v151 );
            TcpCreateAndConnectTcbRateLimitDepth -= v151;
          }
          KeReleaseSpinLockFromDpcLevel(&TcpCreateAndConnectTcbRateLimitSpinLock);
        }
        else
        {
          TcpNextQueryCancelConnectionTick = 0;
        }
      }
      if ( dword_1C0205DF0 )
      {
        v120 = dword_1C0205E30;
        if ( dword_1C0205E30 )
          goto LABEL_362;
        if ( !KeReadStateEvent(HighNonPagedPoolEvent) )
          dword_1C0205E30 = v22;
        v120 = dword_1C0205E30;
        if ( dword_1C0205E30 )
        {
LABEL_362:
          if ( v120 - (int)v22 <= 0 )
          {
            if ( _InterlockedCompareExchange(&dword_1C0205E50, 1, 0) )
            {
              if ( !++dword_1C0205E54 )
                dword_1C0205E54 = 2;
            }
            else
            {
              NetioInsertWorkQueue(&unk_1C0205DF8, &unk_1C0205E28);
              dword_1C0205E54 = 0;
            }
            if ( !KeReadStateEvent(HighNonPagedPoolEvent) || _InterlockedExchangeAdd(&dword_1C0205DEC, 0) )
            {
              dword_1C0205E30 = v22 + 250;
              if ( (_DWORD)v22 == -250 )
                dword_1C0205E30 = 1;
            }
            else
            {
              dword_1C0205E30 = 0;
            }
          }
        }
      }
      if ( byte_1C0201918 )
      {
        if ( !dword_1C0206D88 || (int)v22 - dword_1C0206D88 >= 0 )
        {
          TcpUpdateFastopenKey(0LL, 0);
          dword_1C0206D88 = v22 + 600000;
          if ( (_DWORD)v22 == -600000 )
            dword_1C0206D88 = 1;
        }
      }
      else
      {
        dword_1C0206D88 = 0;
      }
    }
    for ( k = v5; k < (unsigned __int16)PartitionCount; k += ActiveProcessorCount )
      TcpProcessExpiredTcbTimers((char *)PartitionTable + 192 * k, (unsigned int)v22);
    v32 = *((_DWORD *)v7 + 88);
    if ( !v32 )
      goto LABEL_42;
    v33 = v32 / 1000;
    v34 = 1000 * (v32 / 1000) + 2000;
    if ( 1000 * v33 == -2000 )
      v34 = 1;
    if ( v34 - (int)v22 > 0 )
    {
LABEL_42:
      for ( m = v5; m < (unsigned __int16)PartitionCount; m += ActiveProcessorCount )
        TcpProcessExpiredSynTcbTimers((char *)PartitionTable + 192 * m, (unsigned int)v22);
      MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
      v37 = PartitionCount;
      LODWORD(n) = MaximumProcessorCount;
      memset(&LockHandle, 0, sizeof(LockHandle));
      if ( v5 < (unsigned __int16)PartitionCount )
      {
        v38 = v5;
        do
        {
          v39 = 192LL * v38;
          v40 = *(_QWORD *)((char *)PartitionTable + v39);
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v40, &LockHandle);
          while ( *(_DWORD *)(v40 + 8) )
            ;
          v41 = *(_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + v39 + 8);
          NonEmptyBuckets = v41->NonEmptyBuckets;
          if ( v41->NumEntries > 8 * NonEmptyBuckets )
          {
            while ( RtlExpandHashTable(v41) && v41->NumEntries > 8 * v41->NonEmptyBuckets )
              ;
          }
          else if ( NonEmptyBuckets < 25 * v41->TableSize / 0x64 )
          {
            while ( RtlContractHashTable(v41) && v41->NonEmptyBuckets < 25 * v41->TableSize / 0x64 )
              ;
          }
          v43 = v41[3].NonEmptyBuckets;
          if ( v41[3].NumEntries > 8 * v43 )
          {
            while ( RtlExpandHashTable(v41 + 3) && v41[3].NumEntries > 8 * v41[3].NonEmptyBuckets )
              ;
          }
          else if ( v43 < 25 * v41[3].TableSize / 0x64 )
          {
            while ( RtlContractHashTable(v41 + 3) && v41[3].NonEmptyBuckets < 25 * v41[3].TableSize / 0x64 )
              ;
          }
          v44 = v41[2].NonEmptyBuckets;
          if ( v41[2].NumEntries > 8 * v44 )
          {
            while ( RtlExpandHashTable(v41 + 2) && v41[2].NumEntries > 8 * v41[2].NonEmptyBuckets )
              ;
          }
          else if ( v44 < 25 * v41[2].TableSize / 0x64 )
          {
            while ( RtlContractHashTable(v41 + 2) && v41[2].NonEmptyBuckets < 25 * v41[2].TableSize / 0x64 )
              ;
          }
          v45 = v41[1].NonEmptyBuckets;
          if ( v41[1].NumEntries > 8 * v45 )
          {
            while ( RtlExpandHashTable(v41 + 1) && v41[1].NumEntries > 8 * v41[1].NonEmptyBuckets )
              ;
          }
          else if ( v45 < 25 * v41[1].TableSize / 0x64 )
          {
            while ( RtlContractHashTable(v41 + 1) && v41[1].NonEmptyBuckets < 25 * v41[1].TableSize / 0x64 )
              ;
          }
          v46 = *(_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + v39 + 16);
          v47 = v46->NonEmptyBuckets;
          if ( v46->NumEntries > 8 * v47 )
          {
            while ( RtlExpandHashTable(v46) && v46->NumEntries > 8 * v46->NonEmptyBuckets )
              ;
          }
          else if ( v47 < 25 * v46->TableSize / 0x64 )
          {
            while ( RtlContractHashTable(v46) && v46->NonEmptyBuckets < 25 * v46->TableSize / 0x64 )
              ;
          }
          v48 = v46[3].NonEmptyBuckets;
          if ( v46[3].NumEntries > 8 * v48 )
          {
            while ( RtlExpandHashTable(v46 + 3) && v46[3].NumEntries > 8 * v46[3].NonEmptyBuckets )
              ;
          }
          else if ( v48 < 25 * v46[3].TableSize / 0x64 )
          {
            while ( RtlContractHashTable(v46 + 3) && v46[3].NonEmptyBuckets < 25 * v46[3].TableSize / 0x64 )
              ;
          }
          v49 = v46[2].NonEmptyBuckets;
          if ( v46[2].NumEntries > 8 * v49 )
          {
            while ( RtlExpandHashTable(v46 + 2) && v46[2].NumEntries > 8 * v46[2].NonEmptyBuckets )
              ;
          }
          else if ( v49 < 25 * v46[2].TableSize / 0x64 )
          {
            while ( RtlContractHashTable(v46 + 2) && v46[2].NonEmptyBuckets < 25 * v46[2].TableSize / 0x64 )
              ;
          }
          v50 = v46[1].NonEmptyBuckets;
          if ( v46[1].NumEntries > 8 * v50 )
          {
            while ( RtlExpandHashTable(v46 + 1) && v46[1].NumEntries > 8 * v46[1].NonEmptyBuckets )
              ;
          }
          else if ( v50 < 25 * v46[1].TableSize / 0x64 )
          {
            while ( RtlContractHashTable(v46 + 1) && v46[1].NonEmptyBuckets < 25 * v46[1].TableSize / 0x64 )
              ;
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          v37 = PartitionCount;
          v38 += n;
        }
        while ( v38 < (unsigned __int16)PartitionCount );
        v7 = v176;
        v5 = (unsigned int)v177;
      }
      if ( *((_DWORD *)v7 + 92) - (int)v22 <= 0 )
      {
        v51 = v5;
        if ( (int)v5 < v37 )
        {
          v52 = 192LL * (int)v5;
          v53 = 192LL * ActiveProcessorCount;
          do
          {
            v167 = (char *)PartitionTable + v52;
            memset(&v178, 0, sizeof(v178));
            v169 = *(PKSPIN_LOCK *)((char *)PartitionTable + v52);
            KeAcquireInStackQueuedSpinLockAtDpcLevel(v169, &v178);
            while ( *((_DWORD *)v169 + 2) )
              ;
            if ( !(unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v167 + 8) + 1592LL) )
            {
              v104 = *((_QWORD *)v167 + 8);
              if ( (int)v22 - *(_DWORD *)(v104 + 1596) < 0 )
              {
                BYTE2(TimerTable[51 * HIDWORD(KeGetPcr()[1].LockArray) + 50]) = 1;
              }
              else
              {
                RtlUpdateCurrentTimerWheelTick(v104 + 1592, (unsigned int)v22);
                NextExpiredTimerWheelEntry = RtlGetNextExpiredTimerWheelEntry(*((_QWORD *)v167 + 8) + 1592LL);
                for ( n = NextExpiredTimerWheelEntry; NextExpiredTimerWheelEntry; n = NextExpiredTimerWheelEntry )
                {
                  v169 = (PKSPIN_LOCK)(NextExpiredTimerWheelEntry - 128);
                  _InterlockedIncrement((volatile signed __int32 *)(NextExpiredTimerWheelEntry - 64));
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v178);
                  SpinLock = (PKSPIN_LOCK)(n - 72);
                  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(n - 72));
                  v106 = *(_DWORD *)(n + 20);
                  if ( v106 && v106 - *(_DWORD *)(n + 16) <= 0 && *(_BYTE *)(n - 59) )
                    TcpShutdownTimeWaitTcb((PRTL_DYNAMIC_HASH_TABLE_ENTRY)(n - 128));
                  v168 = *(PKSPIN_LOCK *)v167;
                  KeAcquireInStackQueuedSpinLockAtDpcLevel(v168, &v178);
                  while ( *((_DWORD *)v168 + 2) )
                    ;
                  RtlReturnTimerWheelEntry(*((_QWORD *)v167 + 8) + 1592LL, n);
                  KeReleaseSpinLockFromDpcLevel(SpinLock);
                  v107 = n;
                  if ( !*(_DWORD *)(n - 64) )
                    KeBugCheck(0x1Cu);
                  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(n - 64), 0xFFFFFFFF) == 1 )
                  {
                    if ( *(_BYTE *)(n - 58) )
                    {
                      v108 = *(int **)(n - 8);
                      v160 = 0;
                      v166 = 0;
                      v109 = *v108;
                      v168 = (PKSPIN_LOCK)TcpCompartmentSet;
                      LODWORD(SpinLock) = v109;
                      if ( v109 == 1 )
                      {
                        v110 = (PKSPIN_LOCK)*((_QWORD *)TcpCompartmentSet + 41);
                      }
                      else
                      {
                        RtlAcquireScalableReadLock((PKSPIN_LOCK)TcpCompartmentSet);
                        SpinLock = (PKSPIN_LOCK)InetGetCompartmentUnderLock(v168, (unsigned int)SpinLock, 0LL);
                        RtlReleaseScalableReadLock(v168, v166, v160);
                        v107 = n;
                        v110 = SpinLock;
                      }
                      InetReleaseWeakReferencePort(*(_QWORD *)v110[4], *(_WORD *)(v107 - 54));
                      v107 = n;
                    }
                    v111 = *(_QWORD *)(v107 - 80);
                    v187 = 0LL;
                    v186 = *(_QWORD *)(v111 + 40);
                    v188 = *(_QWORD *)(v107 - 48);
                    v112 = *(_QWORD *)(v111 + 48);
                    v189 = 0LL;
                    (*(void (__fastcall **)(__int64 *))(v112 + 152))(&v186);
                    v181[2] = 0LL;
                    v113 = *(_QWORD *)(n - 80);
                    v181[0] = *(_QWORD *)(v113 + 40);
                    v181[1] = *(_QWORD *)(n - 8);
                    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v113 + 48) + 224LL))(v181);
                    v114 = *(_QWORD *)(n - 80);
                    v115 = *(_QWORD *)(v114 + 16);
                    v116 = _InterlockedExchangeAdd64(
                             (volatile signed __int64 *)(*(_QWORD *)v115
                                                       + (unsigned int)(*(_DWORD *)(v115 + 16)
                                                                      * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                       % *(_DWORD *)(v115 + 20)))),
                             0xFFFFFFFFFFFFFFFEuLL);
                    if ( (v116 & 1) != 0
                      && !_InterlockedAdd64((volatile signed __int64 *)(v115 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
                    {
                      InetCleanupAf(v114);
                    }
                    if ( Microsoft_Windows_Networking_CorrelationEnabled )
                    {
                      v190[0] = v169;
                      v190[1] = 0LL;
                      v156 = 4;
                      EtwEx_tidActivityInfo(v116, &ActivityStop, v190);
                    }
                    FsbFree(v169);
                  }
                  NextExpiredTimerWheelEntry = RtlGetNextExpiredTimerWheelEntry(*((_QWORD *)v167 + 8) + 1592LL);
                }
              }
            }
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v178);
            v52 += v53;
            v51 += v161;
          }
          while ( v51 < (unsigned __int16)PartitionCount );
          ActiveProcessorCount = v161;
        }
        *((_DWORD *)v7 + 92) = v22;
      }
      if ( v5 || TcpLastInputQueueUpdateTick - (int)v22 > 0 )
      {
LABEL_84:
        v54 = TcpTimerMppTimeoutHandler(v7, v5, (unsigned int)ActiveProcessorCount, (unsigned int)v22, v156);
        v56 = *((_DWORD *)v7 + 93);
        v57 = v54;
        if ( v56 && v56 - (int)v22 <= 0 )
        {
          v152 = *(unsigned int *)((char *)TimerTable + v170 + 376);
          *(_DWORD *)((char *)TimerTable + v170 + 372) = 0;
          TcpMppNotifyConsumerStop(v5, (unsigned int)v22, v152);
        }
        v58 = (char *)qword_1C0209A10;
        v59 = v174;
        v60 = *(PKSPIN_LOCK **)((char *)qword_1C0209A10 + v174 + 8);
        *((_BYTE *)qword_1C0209A10 + v174 + 56) = 0;
        *(_QWORD *)&v58[v59 + 8] = 0LL;
        *(_QWORD *)&v58[v59 + 16] = 0LL;
        if ( !v60 )
        {
LABEL_86:
          v61 = *(__int64 **)&v58[v59 + 24];
          *(_QWORD *)&v58[v59 + 24] = 0LL;
          *(_QWORD *)&v58[v59 + 32] = 0LL;
          if ( v61 )
          {
            do
            {
              v153 = v61 - 9;
              memset(&v184, 0, sizeof(v184));
              v154 = *(v61 - 9);
              v170 = *v61;
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v154, &v184);
              while ( *(_DWORD *)(v154 + 8) )
                ;
              *((_BYTE *)v153 + 164) = 0;
              if ( *((_BYTE *)v153 + 165) )
                TcpCheckSynRcvdLimit(v153, (unsigned int)v22);
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v184);
              v61 = (__int64 *)v170;
            }
            while ( v170 );
            v58 = (char *)qword_1C0209A10;
            v59 = v174;
            ActiveProcessorCount = v161;
          }
          v62 = *(_QWORD *)&v58[v59 + 40];
          if ( v62 )
          {
            LOBYTE(v55) = 1;
            *(_QWORD *)&v58[v59 + 40] = 0LL;
            *(_QWORD *)&v58[v59 + 48] = 0LL;
            NetioDereferenceNetBufferListChain(v62, v55);
          }
          KeAcquireSpinLockAtDpcLevel(v7);
          v63 = *((_WORD *)v7 + 4);
          v64 = 10;
          if ( (v63 & 8) == 0 )
            v64 = 100;
          v65 = *((_DWORD *)v7 + 78);
          LODWORD(n) = v64;
          if ( (v63 & 8) != 0 )
          {
            if ( v65 >= 0x5A )
            {
              *((_WORD *)v7 + 4) = v63 & 0xFFF7;
              *((_DWORD *)v7 + 86) = v22 + 100;
              if ( (_DWORD)v22 == -100 )
                *((_DWORD *)v7 + 86) = 1;
            }
          }
          else if ( v65 <= 0x46 )
          {
            *((_WORD *)v7 + 4) = v63 | 8;
          }
          else
          {
            *((_DWORD *)v7 + 86) = v22 + 100;
            if ( (_DWORD)v22 == -100 )
              *((_DWORD *)v7 + 86) = 1;
            v7[18] = v7[3] + 1000000;
          }
          v66 = *((_DWORD *)v7 + 86);
          v67 = v66;
          if ( v66 && v66 - (int)v22 <= 0 )
          {
            *((_WORD *)v7 + 4) |= 2u;
            *((_DWORD *)v7 + 86) = 0;
            KeReleaseSpinLockFromDpcLevel(v7);
            if ( *(_QWORD *)((char *)qword_1C0209A10 + v59 + 40)
              || *(_QWORD *)((char *)qword_1C0209A10 + v59 + 8)
              || *(_QWORD *)((char *)qword_1C0209A10 + v59 + 24)
              || v57 )
            {
              v155 = v22 + 10;
              v68 = 1;
              if ( (_DWORD)v22 == -10 )
                v155 = 1;
              v159 = v155;
            }
            else
            {
              v68 = 1;
            }
            if ( *((_BYTE *)v7 + 402) )
            {
              *((_BYTE *)v7 + 402) = 0;
              RtlUpdateNextExpirationTick(&v159);
            }
            if ( !v5 )
            {
              v133 = TcpLastInputQueueUpdateTick;
              if ( TcpLastInputQueueUpdateTick )
              {
                if ( TcpLastInputQueueUpdateTick - (int)v22 <= 0 )
                {
                  v133 = v22 + 100;
                  if ( (_DWORD)v22 == -100 )
                    v133 = v68;
                }
              }
              v134 = v159;
              if ( v133 && (!v159 || v133 - v159 < 0) )
              {
                v159 = v133;
                v134 = v133;
              }
              v135 = v134;
              if ( TcpNextQueryCancelConnectionTick && (!v134 || TcpNextQueryCancelConnectionTick - v134 < 0) )
              {
                v159 = TcpNextQueryCancelConnectionTick;
                v135 = TcpNextQueryCancelConnectionTick;
              }
              v136 = v135;
              if ( SynDropRateNextExpirationTick && (!v135 || SynDropRateNextExpirationTick - v135 < 0) )
              {
                v159 = SynDropRateNextExpirationTick;
                v136 = SynDropRateNextExpirationTick;
              }
              v137 = 0;
              v92 = _InterlockedCompareExchange((volatile signed __int32 *)v7 + 91, 0, 0) == 0;
              v138 = *((_DWORD *)v7 + 90);
              if ( v92 )
              {
                if ( v138 )
                  *((_DWORD *)v7 + 90) = 0;
              }
              else
              {
                if ( !v138 )
                {
                  v138 = *((_DWORD *)v7 + 85);
                  *((_DWORD *)v7 + 90) = v138;
                }
                v137 = v138 + 100;
                if ( v138 == -100 )
                  v137 = v68;
              }
              v139 = v136;
              if ( v137 && (!v136 || v137 - v136 < 0) )
              {
                v159 = v137;
                v139 = v137;
              }
              v140 = v139;
              if ( dword_1C0205E30 && (!v139 || dword_1C0205E30 - v139 < 0) )
              {
                v159 = dword_1C0205E30;
                v140 = dword_1C0205E30;
              }
              if ( dword_1C0206D88 && (!v140 || dword_1C0206D88 - v140 < 0) )
                v159 = dword_1C0206D88;
            }
            v69 = _InterlockedCompareExchange((volatile signed __int32 *)v7 + 89, 0, 0);
            v70 = *((_DWORD *)v7 + 88);
            if ( v69 )
            {
              if ( !v70 )
              {
                v70 = *((_DWORD *)v7 + 85);
                *((_DWORD *)v7 + 88) = v70;
              }
            }
            else if ( v70 )
            {
              *((_DWORD *)v7 + 88) = 0;
              v70 = 0;
            }
            v71 = 0;
            if ( v70 )
            {
              v71 = v70 - v70 % 1000 + 2000;
              if ( v70 - v70 % 1000 == -2000 )
                v71 = v68;
            }
            v72 = v159;
            if ( v71 && (!v159 || v71 - v159 < 0) )
            {
              v159 = v71;
              v72 = v71;
            }
            LODWORD(SpinLock) = v5;
            if ( (int)v5 < (unsigned __int16)PartitionCount )
            {
              v73 = 192LL * (int)v5;
              v74 = 192LL * ActiveProcessorCount;
              do
              {
                v75 = (char *)PartitionTable + v73;
                memset(&v185, 0, sizeof(v185));
                v76 = *(_QWORD *)((char *)PartitionTable + v73);
                KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v76, &v185);
                while ( *(_DWORD *)(v76 + 8) )
                  ;
                v77 = (int *)(v75 + 160);
                v78 = *((_DWORD *)v75 + 40);
                if ( v78 - (int)v22 <= 0 )
                {
                  *v77 = 0;
                  if ( v75[164] )
                  {
                    RtlUpdateNextExpirationTick(v75 + 160);
                    v78 = *v77;
                  }
                  else
                  {
                    NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(*((_QWORD *)v75 + 8));
                    if ( !NextExpirationTimerWheelTick
                      && !(unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v75 + 8)) )
                    {
                      RtlSuspendTimerWheel(*((_QWORD *)v75 + 8));
                    }
                    if ( NextExpirationTimerWheelTick && (!*v77 || NextExpirationTimerWheelTick - *v77 < 0) )
                      *v77 = NextExpirationTimerWheelTick;
                    v80 = RtlGetNextExpirationTimerWheelTick(*((_QWORD *)v75 + 8) + 1592LL);
                    if ( !v80 && !(unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v75 + 8) + 1592LL) )
                      RtlSuspendTimerWheel(*((_QWORD *)v75 + 8) + 1592LL);
                    if ( v80 && (!*v77 || v80 - *v77 < 0) )
                      *v77 = v80;
                    v166 = RtlGetNextExpirationTimerWheelTick(*((_QWORD *)v75 + 8) + 4720LL);
                    if ( !v166 && !(unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v75 + 8) + 4720LL) )
                      RtlSuspendTimerWheel(*((_QWORD *)v75 + 8) + 4720LL);
                    v81 = v166;
                    v78 = *v77;
                    v82 = *v77;
                    if ( v166 && (!v78 || (int)(v166 - v78) < 0) )
                    {
                      *v77 = v166;
                      v82 = v81;
                      v78 = v81;
                    }
                    if ( v82 )
                    {
                      if ( v82 - (int)v22 <= 0 )
                      {
                        v78 = v22 + 10;
                        *v77 = v22 + 10;
                        if ( (_DWORD)v22 == -10 )
                        {
                          *v77 = 1;
                          v78 = 1;
                        }
                      }
                    }
                  }
                }
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&v185);
                v72 = v159;
                if ( v78 && (!v159 || v78 - v159 < 0) )
                {
                  v159 = v78;
                  v72 = v78;
                }
                v73 += v74;
                LODWORD(SpinLock) = v161 + (_DWORD)SpinLock;
              }
              while ( (int)SpinLock < (unsigned __int16)PartitionCount );
              v7 = v176;
              v5 = (unsigned int)v177;
            }
            v83 = *((_DWORD *)v7 + 93);
            v84 = v72;
            if ( v83 && (!v72 || v83 - v72 < 0) )
              v84 = *((_DWORD *)v7 + 93);
            KeAcquireSpinLockAtDpcLevel(v7);
            v85 = v7[1] & 0xFFFD;
            *((_WORD *)v7 + 4) = v85;
            if ( (v85 & 4) != 0 )
            {
              *((_WORD *)v7 + 4) = v85 & 0xFFFB;
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
              {
                WPP_SF_Dd(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  14LL,
                  &WPP_f2118e79fbe93dbfea7cec28d7e5edf7_Traceguids,
                  v5,
                  v22);
              }
            }
            v67 = *((_DWORD *)v7 + 86);
            if ( v84 && (!v67 || v84 - v67 < 0) )
            {
              *((_DWORD *)v7 + 86) = v84;
              v67 = v84;
            }
            v64 = n;
          }
          if ( !v67 || v67 - (int)v22 > v64 )
          {
            v86 = *((_WORD *)v7 + 4);
            v87 = v7[18];
            if ( v67 )
            {
              if ( (v86 & 1) != 0 )
                *((_WORD *)v7 + 4) = v86 & 0xFFFE;
              v88 = v67 - v22;
              if ( v88 <= 0 )
                v89 = 1LL;
              else
                v89 = 10000LL * v88;
              v90 = v89 + MEMORY[0xFFFFF78000000008];
              v4.QuadPart = -v89;
              v7[20] = v4.QuadPart;
              v7[18] = v90;
              UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
              v92 = (v7[1] & 8) == 0;
              v7[19] = UnbiasedInterruptTime;
              if ( v92 )
                v93 = 100;
              else
                v93 = 1;
              KeSetTimerEx((PKTIMER)(v7 + 31), v4, v93, (PKDPC)(v7 + 23));
            }
            else if ( (v86 & 1) == 0 )
            {
              *((_WORD *)v7 + 4) = v86 | 1;
              KeCancelTimer((PKTIMER)(v7 + 31));
            }
            if ( dword_1C01FECA4 == 1 && (byte_1C0206C46 & 8) != 0 )
              McTemplateK0qqqqqxxiq_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                ((char *)v7 - (char *)TimerTable) / 408,
                (*((unsigned __int16 *)v7 + 4) >> 3) & 1,
                1,
                HIDWORD(KeGetPcr()[1].LockArray),
                ((char *)v7 - (char *)TimerTable) / 408,
                v22,
                *((_DWORD *)v7 + 86),
                v87,
                v7[18],
                v4.QuadPart,
                (v7[1] & 8) != 0);
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
            {
              WPP_SF_DDd(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                15LL,
                &WPP_f2118e79fbe93dbfea7cec28d7e5edf7_Traceguids,
                v5,
                v22,
                *((_DWORD *)v7 + 86));
            }
          }
          KeReleaseSpinLockFromDpcLevel(v7);
          return;
        }
        while ( 1 )
        {
          v100 = *v60;
          v101 = v60 - 74;
          v168 = *v60;
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v60 - 74);
          v102 = *((_DWORD *)v101 + 29) & 0xFF7FFFFF;
          v92 = ((_BYTE)v101[15] & 2) == 0;
          *((_DWORD *)v101 + 29) = v102;
          if ( !v92 )
          {
LABEL_312:
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v101);
            goto LABEL_185;
          }
          if ( (v102 & 0x20000) != 0 && (unsigned __int8)NlppIsReachabilityInformationCurrent(v101[3], v101[97]) )
            *((_DWORD *)v101 + 29) &= ~0x20000u;
          v103 = *((_DWORD *)v101 + 29);
          v157 = (v103 & 0x70000) != 0 || (v103 & 0x20000000) != 0 && (*((_DWORD *)v101 + 173) & 0x80000) != 0;
          if ( (v103 & 0x4000) != 0 )
          {
            if ( (*((_WORD *)v101 + 345) & 0x1000) != 0 )
            {
              TcpTcbHeaderSend((PKSPIN_LOCK)v101);
              KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v101);
              *((_WORD *)v101 + 345) &= ~0x1000u;
            }
            if ( (TcpStartedModules & 0x100) != 0 )
            {
              v141 = MEMORY[0xFFFFF78000000008];
              v169 = (PKSPIN_LOCK)((char *)TimerTable + v170);
              if ( MEMORY[0xFFFFF78000000008] != *(PKSPIN_LOCK)((char *)TimerTable + v170 + 24) )
              {
                v143 = TcpConvertPerformanceCounterToMicroseconds((char *)TimerTable + v170, MEMORY[0xFFFFF78000000008]);
                v144 = v169;
                v169[2] = v143;
                v144[3] = v141;
              }
              v100 = v168;
            }
            else
            {
              TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
            }
            TcpTcbSend((PKSPIN_LOCK)v101);
          }
          else if ( (v103 & 0x2000) != 0 )
          {
            TcpTcbHeaderSend((PKSPIN_LOCK)v101);
          }
          else
          {
            if ( (v103 & 0x8000) == 0 )
              goto LABEL_294;
            TcpTcbKeepAliveSend((KSPIN_LOCK *)v101, 0LL);
          }
          if ( v157 )
          {
            KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v101);
            if ( ((_BYTE)v101[15] & 2) != 0 )
              goto LABEL_312;
LABEL_294:
            TcpNotifyTcbDelay((PKSPIN_LOCK)v101);
          }
LABEL_185:
          if ( !*((_DWORD *)v101 + 26) )
            KeBugCheck(0x1Cu);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v101 + 26, 0xFFFFFFFF) == 1 )
          {
            if ( (*((_DWORD *)v101 + 29) & 0x40000001) != 0x40000000 && KeGetCurrentIrql() )
            {
              NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v101 + 73);
            }
            else
            {
              v101[73] = 0LL;
              TcpCleanupTcbWorkQueueRoutine(v101 + 73);
            }
          }
          v60 = (PKSPIN_LOCK *)v100;
          if ( !v100 )
          {
            v58 = (char *)qword_1C0209A10;
            v59 = v174;
            ActiveProcessorCount = v161;
            goto LABEL_86;
          }
        }
      }
      _InterlockedExchange(&TcpLastInputQueueUpdateTick, 0);
      v121 = 0LL;
      v122 = KfRaiseIrql(2u);
      memset(&v182, 0, sizeof(v182));
      _InterlockedIncrement(dword_1C02066B8);
      if ( !KeTestSpinLock(&::SpinLock) )
      {
        _InterlockedDecrement(dword_1C02066B8);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&::SpinLock, &v182);
        _InterlockedIncrement(dword_1C02066B8);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v182);
      }
      v123 = qword_1C02067A8;
      if ( qword_1C02067A8 )
      {
        v124 = *(_QWORD *)(qword_1C02067A8 + 16);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v124
                                          + (unsigned int)(*(_DWORD *)(v124 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v124 + 20)))),
                2uLL) & 1) != 0 )
          _InterlockedExchangeAdd64((volatile signed __int64 *)(v124 + 24), 2uLL);
      }
      _InterlockedDecrement(dword_1C02066B8);
      KeLowerIrql(v122);
      v158 = KfRaiseIrql(2u);
      memset(&v183, 0, sizeof(v183));
      _InterlockedIncrement(dword_1C02066B8);
      if ( !KeTestSpinLock(&::SpinLock) )
      {
        _InterlockedDecrement(dword_1C02066B8);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&::SpinLock, &v183);
        _InterlockedIncrement(dword_1C02066B8);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v183);
      }
      v125 = qword_1C0206850;
      if ( qword_1C0206850 )
      {
        v126 = *(_QWORD *)(qword_1C0206850 + 16);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v126
                                          + (unsigned int)(*(_DWORD *)(v126 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v126 + 20)))),
                2uLL) & 1) != 0 )
          _InterlockedExchangeAdd64((volatile signed __int64 *)(v126 + 24), 2uLL);
      }
      _InterlockedDecrement(dword_1C02066B8);
      KeLowerIrql(v158);
      v127 = KeQueryActiveProcessorCountEx(0xFFFFu);
      if ( v127 )
      {
        v128 = 0LL;
        v129 = v127;
        do
        {
          if ( v123 )
            v121 += *(_QWORD *)(*(_QWORD *)(v123 + 128) + v128 + 72);
          if ( v125 )
            v121 += *(_QWORD *)(*(_QWORD *)(v125 + 128) + v128 + 72);
          v128 += 192LL;
          --v129;
        }
        while ( v129 );
      }
      if ( v123 )
      {
        v130 = *(_QWORD *)(v123 + 16);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v130
                                          + (unsigned int)(*(_DWORD *)(v130 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v130 + 20)))),
                0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
          && !_InterlockedAdd64((volatile signed __int64 *)(v130 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
        {
          InetCleanupAf(v123);
        }
      }
      if ( v125 )
      {
        v131 = *(_QWORD *)(v125 + 16);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v131
                                          + (unsigned int)(*(_DWORD *)(v131 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v131 + 20)))),
                0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
          && _InterlockedExchangeAdd64((volatile signed __int64 *)(v131 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
        {
          InetCleanupAf(v125);
        }
      }
      if ( v121 > qword_1C0206E88 )
      {
        v132 = 0;
      }
      else
      {
        if ( v121 >= qword_1C0206E90 )
        {
LABEL_263:
          ActiveProcessorCount = v161;
          goto LABEL_84;
        }
        v132 = 1;
      }
      _InterlockedExchange(&TcpRcvWndGlobals, v132);
      goto LABEL_263;
    }
    v117 = *((_DWORD *)v7 + 79);
    if ( v117 >= 0x11170 )
    {
      if ( v117 <= 0x15F90 )
        goto LABEL_215;
      v172 = 0;
      KeGetCurrentProcessorNumberEx(&v172);
      if ( !ExAcquireRundownProtectionCacheAware(OlmRssControlRundown) )
        goto LABEL_215;
      LOBYTE(v118) = 1;
      p_ProcNumber = &v172;
    }
    else
    {
      ProcNumber = 0;
      KeGetCurrentProcessorNumberEx(&ProcNumber);
      if ( !ExAcquireRundownProtectionCacheAware(OlmRssControlRundown) )
      {
LABEL_215:
        *((_DWORD *)v7 + 88) = v22;
        goto LABEL_42;
      }
      v118 = 0LL;
      p_ProcNumber = &ProcNumber;
    }
    (*((void (__fastcall **)(_PROCESSOR_NUMBER *, __int64))TcpRssControl + 5))(p_ProcNumber, v118);
    ExReleaseRundownProtectionCacheAware(OlmRssControlRundown);
    goto LABEL_215;
  }
}
