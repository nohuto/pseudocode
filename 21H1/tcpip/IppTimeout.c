/*
 * XREFs of IppTimeout @ 0x1C0030E90
 * Callers:
 *     <none>
 * Callees:
 *     IppPathSetTimeout @ 0x1C00316E4 (IppPathSetTimeout.c)
 *     IppMfeSetTimeOut @ 0x1C0031784 (IppMfeSetTimeOut.c)
 *     IppPhysicalInterfaceRequestSetTimeout @ 0x1C0031878 (IppPhysicalInterfaceRequestSetTimeout.c)
 *     IppEchoRequestSetTimeout @ 0x1C0031978 (IppEchoRequestSetTimeout.c)
 *     IppTimerReschedule @ 0x1C0031A1C (IppTimerReschedule.c)
 *     IppTimerGetNextExpirationTick @ 0x1C0031B00 (IppTimerGetNextExpirationTick.c)
 *     IppTimerEvaluateMode @ 0x1C0031DE4 (IppTimerEvaluateMode.c)
 *     IppRefreshSitePrefixLifetimeHelper @ 0x1C007DA20 (IppRefreshSitePrefixLifetimeHelper.c)
 *     IppEnumerateAdaptiveTableEntry @ 0x1C008CAD4 (IppEnumerateAdaptiveTableEntry.c)
 *     TtFireTimerEx @ 0x1C008DC70 (TtFireTimerEx.c)
 *     TtStopTimer @ 0x1C008DD1C (TtStopTimer.c)
 *     IppPersistNetworkTable @ 0x1C009A954 (IppPersistNetworkTable.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0qqqqxxq_EtwWriteTransfer @ 0x1C010C860 (McTemplateK0qqqqxxq_EtwWriteTransfer.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C015C318 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     IppEphemeralLoopbackAddressSetStartOrContinueTimer @ 0x1C0164F74 (IppEphemeralLoopbackAddressSetStartOrContinueTimer.c)
 *     IppRemoveLocalEphemeralAddressUnderLock @ 0x1C0166564 (IppRemoveLocalEphemeralAddressUnderLock.c)
 *     IppRouteTimeout @ 0x1C016D6D0 (IppRouteTimeout.c)
 *     IppReassemblyTimeout @ 0x1C0178DA4 (IppReassemblyTimeout.c)
 */

void __fastcall IppTimeout(struct _KDPC *Dpc, PVOID DeferredContext, PVOID SystemArgument1, PVOID SystemArgument2)
{
  unsigned __int64 v4; // rdi
  __int64 v5; // r15
  volatile signed __int32 **v6; // r15
  volatile signed __int32 *j; // r13
  __int64 v8; // r12
  volatile signed __int32 **v9; // r12
  volatile signed __int32 *k; // r13
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // edx
  int *v14; // rcx
  int v15; // edx
  int *v16; // rcx
  char v17; // si
  __int64 v18; // rdx
  int NextExpirationTick; // ebx
  __int64 v20; // rdx
  volatile signed __int32 *v21; // rsi
  __int64 v22; // r8
  __int64 v23; // r9
  int v24; // eax
  __int64 v25; // rcx
  int v26; // edx
  _DWORD *v27; // rcx
  __int64 v28; // r14
  int v29; // r15d
  __int64 NextExpiredTimerWheelEntry; // rax
  _QWORD *v31; // rbx
  __int64 v32; // rdx
  int v33; // ecx
  char v34; // bl
  volatile signed __int32 *v35; // rsi
  __int64 v36; // r8
  __int64 v37; // r9
  int v38; // eax
  __int64 v39; // rcx
  int v40; // ecx
  int v41; // ecx
  char v42; // bl
  int v43; // eax
  int v44; // eax
  int v45; // eax
  volatile signed __int32 **v46; // r8
  volatile signed __int32 *v47; // rbx
  int v48; // ebx
  __int64 v49; // rdx
  __int64 v50; // rax
  volatile signed __int32 **v51; // r8
  volatile signed __int32 *v52; // rbx
  __int64 v53; // rax
  _QWORD *v54; // rax
  __int64 v55; // rax
  int v56; // ecx
  __int64 v57; // rax
  unsigned int i; // [rsp+58h] [rbp-B0h]
  __int128 v59; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v60[3]; // [rsp+70h] [rbp-98h] BYREF
  struct _KLOCK_QUEUE_HANDLE v61; // [rsp+88h] [rbp-80h] BYREF
  struct _KLOCK_QUEUE_HANDLE v62; // [rsp+A0h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v63; // [rsp+B8h] [rbp-50h] BYREF
  struct _KLOCK_QUEUE_HANDLE v64; // [rsp+D0h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v65; // [rsp+E8h] [rbp-20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v66; // [rsp+100h] [rbp-8h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+118h] [rbp+10h] BYREF
  struct _KLOCK_QUEUE_HANDLE v68; // [rsp+130h] [rbp+28h] BYREF
  __int128 v69; // [rsp+148h] [rbp+40h] BYREF
  __int128 v70; // [rsp+158h] [rbp+50h]
  __int128 v71; // [rsp+168h] [rbp+60h] BYREF
  __int128 v72; // [rsp+178h] [rbp+70h]

  IppTimerLastTimerFiredInterruptTime = MEMORY[0xFFFFF78000000008];
  IppTimerProtocolTimersProcessed = 0;
  v4 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( (byte_1C0206C46 & 8) != 0 && dword_1C01FECA4 == 1 )
    McTemplateK0qqqqxxq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64,
      (_DWORD)SystemArgument1,
      0,
      HIDWORD(KeGetPcr()[1].LockArray),
      MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4,
      IppTimerNextExpirationTick,
      IppTimerLastTimerFiredInterruptTime,
      IppTimerNextExpirationInterruptTime,
      0);
  if ( Ipv4Global )
  {
    memset(&v63, 0, sizeof(v63));
    _InterlockedAdd(&dword_1C01FD780, 1u);
    if ( !KeTestSpinLock(&qword_1C01FD778) )
    {
      _InterlockedDecrement(&dword_1C01FD780);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01FD778, &v63);
      _InterlockedAdd(&dword_1C01FD780, 1u);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v63);
    }
    v5 = 0LL;
    for ( i = 0; i < dword_1C01FD76C; v5 = i )
    {
      v6 = (volatile signed __int32 **)(qword_1C01FD770 + 16 * v5);
      for ( j = *v6; j != (volatile signed __int32 *)v6; j = *(volatile signed __int32 **)j )
      {
        v35 = j - 12;
        _InterlockedAdd(j - 4, 1u);
        _InterlockedDecrement(&dword_1C01FD780);
        IppPathSetTimeout(j - 12, j + 180, (unsigned int)v4);
        IppPathSetTimeout(j - 12, j + 292, (unsigned int)v4);
        v38 = *((_DWORD *)j + 22);
        if ( v38 && v38 - (int)v4 > 0 )
        {
          LOBYTE(v36) = 0;
        }
        else
        {
          v44 = v4 + 21600;
          LOBYTE(v36) = 1;
          if ( (_DWORD)v4 == -21600 )
            v44 = 1;
          *((_DWORD *)v35 + 34) = v44;
          ++*(_DWORD *)(*((_QWORD *)v35 + 5) + 20788LL);
          ++IppTimerProtocolTimersProcessed;
        }
        LOBYTE(v37) = _InterlockedExchange(v35 + 35, 0) == 1;
        ((void (__fastcall *)(volatile signed __int32 *, _QWORD, __int64, __int64))off_1C01F9370[0])(
          v35 + 36,
          (unsigned int)v4,
          v36,
          v37);
        v39 = *((_QWORD *)v35 + 65);
        *(_OWORD *)&v60[1] = 0LL;
        memset(&v64, 0, sizeof(v64));
        if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(v39) )
        {
          RtlAcquireScalableWriteLockAtDpcLevel(v35 + 48, &v64);
          v48 = TtFireTimerEx(*((_QWORD *)v35 + 65), (unsigned int)v4, &v60[1]);
          while ( 1 )
          {
            v49 = v60[1];
            if ( (_QWORD *)v60[1] == &v60[1] )
              break;
            if ( *(_QWORD **)(v60[1] + 8LL) != &v60[1] )
              goto LABEL_138;
            v50 = *(_QWORD *)v60[1];
            if ( *(_QWORD *)(*(_QWORD *)v60[1] + 8LL) != v60[1] )
              goto LABEL_138;
            v60[1] = *(_QWORD *)v60[1];
            *(_QWORD *)(v50 + 8) = &v60[1];
            IppRouteTimeout(j - 12, v49 - 72);
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v64);
          if ( v48 )
          {
            *(_DWORD *)(*((_QWORD *)v35 + 5) + 20832LL) += v48;
            IppTimerProtocolTimersProcessed += v48;
          }
        }
        v40 = *((_DWORD *)v35 + 168);
        if ( v40 && (int)v4 - v40 >= 0 )
        {
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v35 + 80);
          *((_DWORD *)v35 + 168) = 0;
          v51 = (volatile signed __int32 **)*((_QWORD *)v35 + 81);
          if ( v51 != (volatile signed __int32 **)(v35 + 162) )
          {
            do
            {
              v52 = *v51;
              IppRefreshSitePrefixLifetimeHelper((unsigned int)v4, v35 + 160, v51, 0xFFFFFFFFLL);
              v51 = (volatile signed __int32 **)v52;
            }
            while ( v52 != v35 + 162 );
          }
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v35 + 80);
        }
        IppMfeSetTimeOut(j - 12, (unsigned int)v4);
        memset(&v61, 0, sizeof(v61));
        v69 = 0LL;
        v70 = 0LL;
        if ( *((char **)v35 + 5) == &Ipv4Global )
        {
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v35 + 208, &v61);
          while ( *((_DWORD *)v35 + 418) )
            ;
          v41 = *((_DWORD *)v35 + 426);
          if ( v41 && (int)v4 - v41 >= 0 || (v35[429] & 1) != 0 )
          {
            v69 = 0LL;
            v70 = 0LL;
            while ( 1 )
            {
              v53 = IppEnumerateAdaptiveTableEntry(v35 + 420, &v69);
              if ( !v53 )
                break;
              if ( (unsigned __int64)(*(_QWORD *)(*(_QWORD *)(v53 - 72 + 32) + 24LL) - 2LL) < 2 )
                IppRemoveLocalEphemeralAddressUnderLock();
            }
            *((_DWORD *)v35 + 429) &= ~1u;
            *((_DWORD *)v35 + 426) = 0;
            IppEphemeralLoopbackAddressSetStartOrContinueTimer(v35 + 416, (unsigned int)v4, 0LL);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v61);
            ++*(_DWORD *)(*((_QWORD *)v35 + 5) + 20840LL);
            ++IppTimerProtocolTimersProcessed;
          }
          else
          {
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v61);
          }
        }
        memset(&v65, 0, sizeof(v65));
        _InterlockedAdd(&dword_1C01FD780, 1u);
        if ( !KeTestSpinLock(&qword_1C01FD778) )
        {
          _InterlockedDecrement(&dword_1C01FD780);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01FD778, &v65);
          _InterlockedAdd(&dword_1C01FD780, 1u);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v65);
        }
        v42 = v35[16] & 1;
        if ( *((int *)v35 + 8) <= 0 )
LABEL_139:
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd(v35 + 8, 0xFFFFFFFF) == 1 )
          IoQueueWorkItem(
            *((PIO_WORKITEM *)v35 + 16),
            IppCleanupCompartmentWorkerRoutine,
            DelayedWorkQueue,
            (PVOID)(j - 12));
        if ( v42 )
          break;
      }
      ++i;
    }
    _InterlockedDecrement(&dword_1C01FD780);
    if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(qword_1C01FE1D8) )
      IppReassemblyTimeout(&Ipv4Global, (unsigned int)v4);
    IppEchoRequestSetTimeout(&Ipv4Global, (unsigned int)v4);
    IppPhysicalInterfaceRequestSetTimeout(&Ipv4Global, (unsigned int)v4);
  }
  if ( !Ipv6Global )
    goto LABEL_22;
  memset(&v66, 0, sizeof(v66));
  _InterlockedAdd(&dword_1C01F8550, 1u);
  if ( !KeTestSpinLock(&qword_1C01F8548) )
  {
    _InterlockedDecrement(&dword_1C01F8550);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01F8548, &v66);
    _InterlockedAdd(&dword_1C01F8550, 1u);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v66);
  }
  v8 = 0LL;
  for ( i = 0; i < dword_1C01F853C; v8 = i )
  {
    v9 = (volatile signed __int32 **)(qword_1C01F8540 + 16 * v8);
    for ( k = *v9; k != (volatile signed __int32 *)v9; k = *(volatile signed __int32 **)k )
    {
      v21 = k - 12;
      _InterlockedAdd(k - 4, 1u);
      _InterlockedDecrement(&dword_1C01F8550);
      IppPathSetTimeout(k - 12, k + 180, (unsigned int)v4);
      IppPathSetTimeout(k - 12, k + 292, (unsigned int)v4);
      v24 = *((_DWORD *)k + 22);
      if ( v24 && v24 - (int)v4 > 0 )
      {
        LOBYTE(v22) = 0;
      }
      else
      {
        v45 = v4 + 21600;
        LOBYTE(v22) = 1;
        if ( (_DWORD)v4 == -21600 )
          v45 = 1;
        *((_DWORD *)v21 + 34) = v45;
        ++*(_DWORD *)(*((_QWORD *)v21 + 5) + 20788LL);
        ++IppTimerProtocolTimersProcessed;
      }
      LOBYTE(v23) = _InterlockedExchange(v21 + 35, 0) == 1;
      ((void (__fastcall *)(volatile signed __int32 *, _QWORD, __int64, __int64))off_1C01F4140[0])(
        v21 + 36,
        (unsigned int)v4,
        v22,
        v23);
      v25 = *((_QWORD *)v21 + 65);
      v59 = 0LL;
      memset(&LockHandle, 0, sizeof(LockHandle));
      if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(v25) )
      {
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v21 + 24, &LockHandle);
        v26 = 0;
        if ( *((int *)v21 + 50) >= 0 )
        {
          v27 = v21 + 64;
          do
          {
            while ( *v27 )
              ;
            ++v26;
            v27 += 16;
          }
          while ( v26 <= *((_DWORD *)v21 + 50) );
        }
        v28 = *((_QWORD *)v21 + 65);
        *((_QWORD *)&v59 + 1) = &v59;
        v29 = 0;
        *(_QWORD *)&v59 = &v59;
        if ( !(unsigned __int8)RtlIsTimerWheelSuspended(v28)
          && (unsigned __int8)RtlUpdateCurrentTimerWheelTick(v28, (unsigned int)v4) )
        {
          while ( 1 )
          {
            NextExpiredTimerWheelEntry = RtlGetNextExpiredTimerWheelEntry(v28);
            v31 = (_QWORD *)NextExpiredTimerWheelEntry;
            if ( !NextExpiredTimerWheelEntry )
              goto LABEL_57;
            TtStopTimer(v28, NextExpiredTimerWheelEntry);
            v54 = (_QWORD *)*((_QWORD *)&v59 + 1);
            if ( **((__int128 ***)&v59 + 1) != &v59 )
              break;
            v31[1] = *((_QWORD *)&v59 + 1);
            *v31 = &v59;
            ++v29;
            *v54 = v31;
            *((_QWORD *)&v59 + 1) = v31;
          }
LABEL_138:
          __fastfail(3u);
        }
LABEL_57:
        while ( 1 )
        {
          v32 = v59;
          if ( (__int128 *)v59 == &v59 )
            break;
          if ( *(__int128 **)(v59 + 8) != &v59 )
            goto LABEL_138;
          v55 = *(_QWORD *)v59;
          if ( *(_QWORD *)(*(_QWORD *)v59 + 8LL) != (_QWORD)v59 )
            goto LABEL_138;
          *(_QWORD *)&v59 = *(_QWORD *)v59;
          *(_QWORD *)(v55 + 8) = &v59;
          IppRouteTimeout(k - 12, v32 - 72);
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        if ( v29 )
        {
          *(_DWORD *)(*((_QWORD *)v21 + 5) + 20832LL) += v29;
          IppTimerProtocolTimersProcessed += v29;
        }
      }
      v33 = *((_DWORD *)v21 + 168);
      if ( v33 && (int)v4 - v33 >= 0 )
      {
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v21 + 80);
        *((_DWORD *)v21 + 168) = 0;
        v46 = (volatile signed __int32 **)*((_QWORD *)v21 + 81);
        if ( v46 != (volatile signed __int32 **)(v21 + 162) )
        {
          do
          {
            v47 = *v46;
            IppRefreshSitePrefixLifetimeHelper((unsigned int)v4, v21 + 160, v46, 0xFFFFFFFFLL);
            v46 = (volatile signed __int32 **)v47;
          }
          while ( v47 != v21 + 162 );
        }
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v21 + 80);
      }
      IppMfeSetTimeOut(k - 12, (unsigned int)v4);
      memset(&v62, 0, sizeof(v62));
      v71 = 0LL;
      v72 = 0LL;
      if ( *((char **)v21 + 5) == &Ipv4Global )
      {
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v21 + 208, &v62);
        while ( *((_DWORD *)v21 + 418) )
          ;
        v56 = *((_DWORD *)v21 + 426);
        if ( v56 && (int)v4 - v56 >= 0 || (v21[429] & 1) != 0 )
        {
          v71 = 0LL;
          v72 = 0LL;
          while ( 1 )
          {
            v57 = IppEnumerateAdaptiveTableEntry(v21 + 420, &v71);
            if ( !v57 )
              break;
            if ( (unsigned __int64)(*(_QWORD *)(*(_QWORD *)(v57 - 72 + 32) + 24LL) - 2LL) < 2 )
              IppRemoveLocalEphemeralAddressUnderLock();
          }
          *((_DWORD *)v21 + 429) &= ~1u;
          *((_DWORD *)v21 + 426) = 0;
          IppEphemeralLoopbackAddressSetStartOrContinueTimer(v21 + 416, (unsigned int)v4, 0LL);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v62);
          ++*(_DWORD *)(*((_QWORD *)v21 + 5) + 20840LL);
          ++IppTimerProtocolTimersProcessed;
        }
        else
        {
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v62);
        }
      }
      memset(&v68, 0, sizeof(v68));
      _InterlockedAdd(&dword_1C01F8550, 1u);
      if ( !KeTestSpinLock(&qword_1C01F8548) )
      {
        _InterlockedDecrement(&dword_1C01F8550);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01F8548, &v68);
        _InterlockedAdd(&dword_1C01F8550, 1u);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v68);
      }
      v34 = v21[16] & 1;
      if ( *((int *)v21 + 8) <= 0 )
        goto LABEL_139;
      if ( _InterlockedExchangeAdd(v21 + 8, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem(
          *((PIO_WORKITEM *)v21 + 16),
          IppCleanupCompartmentWorkerRoutine,
          DelayedWorkQueue,
          (PVOID)(k - 12));
      if ( v34 )
        break;
    }
    ++i;
  }
  _InterlockedDecrement(&dword_1C01F8550);
  if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(qword_1C01F8FA8) )
    IppReassemblyTimeout(&Ipv6Global, (unsigned int)v4);
  IppEchoRequestSetTimeout(&Ipv6Global, (unsigned int)v4);
  IppPhysicalInterfaceRequestSetTimeout(&Ipv6Global, (unsigned int)v4);
LABEL_22:
  while ( 1 )
  {
    v11 = (unsigned int)dword_1C0206D90;
    if ( (dword_1C0206D90 & 1) != 0 )
      break;
    v12 = (unsigned int)(dword_1C0206D90 + 2);
    if ( _InterlockedCompareExchange(&dword_1C0206D90, v12, dword_1C0206D90) == (_DWORD)v11 )
    {
      if ( (unsigned int)v4 >= dword_1C0207794 )
      {
        v43 = v4 + 7200;
        if ( (_DWORD)v4 == -7200 )
          v43 = 1;
        dword_1C0207794 = v43;
        IppPersistNetworkTable(v12, v11, SystemArgument1, SystemArgument2);
      }
      if ( _InterlockedExchangeAdd(&dword_1C0206D90, 0xFFFFFFFE) == 3 )
        KeSetEvent(&Event, 0, 0);
      break;
    }
  }
  ++IppTimerExpirations;
  if ( !IppTimerProtocolTimersProcessed )
  {
    ++IppTimerSpuriousExpirations;
    if ( Ipv4Global )
    {
      v13 = 1;
      v14 = (int *)&unk_1C01FE3A8;
      do
      {
        if ( (v13 & dword_1C01FE3F0) != 0 )
          ++*v14;
        v13 *= 2;
        ++v14;
      }
      while ( (__int64)v14 < (__int64)&dword_1C01FE3F0 );
      dword_1C01FE3F0 = 0;
    }
    if ( Ipv6Global )
    {
      v15 = 1;
      v16 = (int *)&unk_1C01F9178;
      do
      {
        if ( (v15 & dword_1C01F91C0) != 0 )
          ++*v16;
        v15 *= 2;
        ++v16;
      }
      while ( (__int64)v16 < (__int64)&dword_1C01F91C0 );
      dword_1C01F91C0 = 0;
    }
  }
  if ( (unsigned int)IppTimerRescheduleCount > 2 )
    ++IppTimerForcedRescheduleEpisodes;
  KeAcquireSpinLockAtDpcLevel(&IppTimerLock);
  IppTimerRescheduleInProgress = 1;
  IppTimerEvaluateMode((unsigned int)v4);
  IppTimerNextExpirationTick = 0;
  IppTimerRescheduleCount = 0;
  v17 = IppTimerAperiodicMode;
  IppTimerInitialWakeupComplete = 1;
  KeReleaseSpinLockFromDpcLevel(&IppTimerLock);
  LOBYTE(v18) = v17;
  NextExpirationTick = IppTimerGetNextExpirationTick((unsigned int)v4, v18);
  KeAcquireSpinLockAtDpcLevel(&IppTimerLock);
  IppTimerRescheduleInProgress = 0;
  if ( NextExpirationTick && (!IppTimerNextExpirationTick || NextExpirationTick - IppTimerNextExpirationTick < 0) )
    IppTimerNextExpirationTick = NextExpirationTick;
  LOBYTE(v20) = v17;
  IppTimerReschedule((unsigned int)v4, v20);
  KeReleaseSpinLockFromDpcLevel(&IppTimerLock);
}
