/*
 * XREFs of IppResolveNeighbor @ 0x1C0036510
 * Callers:
 *     WfpAleAuthorizeConnect @ 0x1C000C638 (WfpAleAuthorizeConnect.c)
 *     WfpAlepAuthorizeConnect @ 0x1C000D448 (WfpAlepAuthorizeConnect.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C0017060 (AlepFillEdgeInterfaceRelatedFields.c)
 *     TlShimOptionalReauthorizeConnection @ 0x1C00196F0 (TlShimOptionalReauthorizeConnection.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C0034D10 (WfpProcessOutTransportStackIndication.c)
 *     IpNlpFastSendDatagram @ 0x1C0035820 (IpNlpFastSendDatagram.c)
 *     IppSendDatagramsCommon @ 0x1C0036BC0 (IppSendDatagramsCommon.c)
 *     IppFragmentPackets @ 0x1C00397D0 (IppFragmentPackets.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0059E74 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAlepAuthorizeSend @ 0x1C005ACD8 (WfpAlepAuthorizeSend.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0081C1C (IppProcessPhysicalInterfaceRequest.c)
 *     WfpGetProfileIdFromInterface @ 0x1C0085FB4 (WfpGetProfileIdFromInterface.c)
 *     IpGetAllResolveNeighborParameters @ 0x1C008D480 (IpGetAllResolveNeighborParameters.c)
 *     IppDetectGatewayReachability @ 0x1C0094490 (IppDetectGatewayReachability.c)
 *     IppInspectQueryRealNextHopInterfaceComplete @ 0x1C01241DC (IppInspectQueryRealNextHopInterfaceComplete.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C01257B8 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpNlShimDiscoverPhysicalNexthopInterface @ 0x1C012BE10 (WfpNlShimDiscoverPhysicalNexthopInterface.c)
 *     IpIpsProviderResolveNeighbor @ 0x1C016DF90 (IpIpsProviderResolveNeighbor.c)
 *     IppIpsPrepareNblForBatchL3Forward @ 0x1C01705A0 (IppIpsPrepareNblForBatchL3Forward.c)
 *     IppGroupFragments @ 0x1C0175EA8 (IppGroupFragments.c)
 * Callees:
 *     IppTimerReschedule @ 0x1C003396C (IppTimerReschedule.c)
 *     IppCompleteAndFreePacketList @ 0x1C0087898 (IppCompleteAndFreePacketList.c)
 *     IppPendPacket @ 0x1C0095900 (IppPendPacket.c)
 *     IppStartNeighborTimer @ 0x1C0095AF4 (IppStartNeighborTimer.c)
 *     TtStopTimer @ 0x1C0097598 (TtStopTimer.c)
 *     IppDiscardSendPackets @ 0x1C015D6E8 (IppDiscardSendPackets.c)
 *     IppDropWaitQueue @ 0x1C0160488 (IppDropWaitQueue.c)
 *     IppFlushDropQueue @ 0x1C01605A0 (IppFlushDropQueue.c)
 *     IppNotifyNeighborResolution @ 0x1C0160D04 (IppNotifyNeighborResolution.c)
 *     IppTraceNeighborState @ 0x1C01614DC (IppTraceNeighborState.c)
 *     IppUpdateNeighborReachability @ 0x1C016162C (IppUpdateNeighborReachability.c)
 */

bool __fastcall IppResolveNeighbor(__int64 a1, __int64 a2, char a3, char a4)
{
  __int64 v4; // r14
  __int64 v9; // r12
  __int64 v10; // rdx
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // r8
  int v13; // ecx
  __int64 v14; // rcx
  int v15; // edx
  __int64 v16; // r8
  int v18; // edx
  __int64 v19; // rdx
  int v20; // esi
  __int64 v21; // r14
  unsigned int v22; // esi
  int v23; // ecx
  __int64 v24; // r8
  ULONGLONG UnbiasedInterruptTime; // rax
  unsigned int v26; // eax
  KIRQL v27; // al
  _QWORD *v28; // rcx
  KIRQL v29; // si
  _QWORD *v30; // rdx
  __int64 v31; // rbx
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // [rsp+38h] [rbp-50h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-48h] BYREF
  __int64 v36; // [rsp+90h] [rbp+8h]

  v4 = *(_QWORD *)(a1 + 8);
  v9 = 0LL;
  v36 = 0LL;
  v34 = *(_QWORD *)(*(_QWORD *)v4 + 40LL);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v10 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v11 = (v10 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v10) >> 1)) >> 8;
  v12 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  v13 = *(_DWORD *)(a1 + 64) - 5;
  if ( !v13 )
  {
    if ( (unsigned int)(v12 - *(_DWORD *)(a1 + 32)) > *(_DWORD *)(v4 + 452) )
      goto LABEL_3;
LABEL_41:
    *(_DWORD *)(a1 + 28) = v12;
    if ( a3 )
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 296), &LockHandle);
      while ( *(_DWORD *)(v4 + 304) )
        ;
      IppNotifyNeighborResolution(a1);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    return 1;
  }
  if ( v13 == 1 )
    goto LABEL_41;
LABEL_3:
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 296), &LockHandle);
  while ( *(_DWORD *)(v4 + 304) )
    ;
  v14 = *(unsigned __int8 *)(a1 + 69);
  if ( a3 )
  {
    LOBYTE(v14) = v14 | 0x10;
    *(_BYTE *)(a1 + 69) = v14;
  }
  if ( (v14 & 8) != 0 )
  {
    v15 = *(_DWORD *)(a1 + 64);
    v16 = (unsigned int)(v11 - *(_DWORD *)(a1 + 32));
    if ( v15 < 4 && v15 >= 2 )
    {
LABEL_10:
      if ( a3 )
        IppNotifyNeighborResolution(a1);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      *(_DWORD *)(a1 + 28) = v11;
      return 1;
    }
    if ( v15 )
    {
      v18 = v15 - 1;
      if ( v18 )
      {
        v19 = (unsigned int)(v18 - 3);
        if ( (_DWORD)v19 && ((_DWORD)v19 != 1 || (unsigned int)v16 <= *(_DWORD *)(v4 + 452)) )
          goto LABEL_10;
LABEL_17:
        if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v14, v19, v16)
          && (*(_DWORD *)(*(_QWORD *)(v4 + 48) + 36LL) & 0x1000) != 0
          && (*(_BYTE *)(v4 + 412) & 4) != 0 )
        {
          goto LABEL_10;
        }
        if ( (byte_1C0206DA7 & 0x40) != 0 )
          IppTraceNeighborState(a1, 2LL, 9LL);
        *(_DWORD *)(a1 + 64) = 2;
        v20 = 10;
        *(_BYTE *)(a1 + 71) = 3;
        v21 = *(_QWORD *)(v4 + 336);
        if ( a4 )
          v20 = 1;
        v22 = v11 + v20;
        if ( !v22 )
          v22 = 1;
        v23 = *(_DWORD *)(a1 + 88);
        *(_DWORD *)(a1 + 92) = v22;
        if ( v23 )
        {
          if ( (int)(v22 - v23) >= 0 )
            goto LABEL_10;
        }
        if ( (unsigned __int8)RtlIsTimerWheelSuspended(v21) )
          RtlResumeTimerWheel(v21, (unsigned int)v11);
        if ( !(unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(v21, a1 + 72) )
          goto LABEL_10;
        KeAcquireSpinLockAtDpcLevel(&IppTimerLock);
        if ( !IppTimerAperiodicMode || !IppTimerInitialWakeupComplete )
          goto LABEL_36;
        if ( IppTimerNextExpirationTick && (int)(v22 - IppTimerNextExpirationTick) >= 0 )
        {
          UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
          v24 = 5000000 * (v22 - (unsigned __int64)(unsigned int)v11);
          if ( v24 >= (__int64)(IppTimerLastSetUnbiasedInterruptTime - UnbiasedInterruptTime - IppTimerLastSetDueTime) )
          {
LABEL_36:
            KeReleaseSpinLockFromDpcLevel(&IppTimerLock);
            goto LABEL_10;
          }
          ++IppTimerRescheduleCountDueToTimerRebasing;
        }
        else
        {
          IppTimerNextExpirationTick = v22;
        }
        if ( !IppTimerRescheduleInProgress )
        {
          if ( (unsigned int)++IppTimerRescheduleCount >= 2 )
          {
            IppTimerNextExpirationTick = v11 + 1;
            if ( (_DWORD)v11 == -1 )
              IppTimerNextExpirationTick = 1;
          }
          IppTimerReschedule(v11, IppTimerAperiodicMode, v24);
        }
        goto LABEL_36;
      }
    }
    else
    {
      v19 = *(unsigned int *)(*(_QWORD *)(v4 + 48) + 36LL);
      LOBYTE(v14) = ((*(_DWORD *)(*(_QWORD *)(v4 + 48) + 36LL) & 0x200) == 0) & ~((unsigned __int8)v14 >> 5);
      if ( (v14 & 1) == 0 && (*(char *)(v4 + 408) >= 0 || (v19 & 0x800) == 0) )
      {
        if ( (byte_1C0206DA7 & 0x40) != 0 )
          IppTraceNeighborState(a1, 4LL, 9LL);
        *(_DWORD *)(a1 + 64) = 4;
        goto LABEL_17;
      }
      if ( (v19 & 0x10) == 0 )
      {
        *(_DWORD *)(a1 + 32) = v11;
        IppUpdateNeighborReachability(a1, 0LL, 0LL);
        goto LABEL_65;
      }
      if ( (byte_1C0206DA7 & 0x40) != 0 )
        IppTraceNeighborState(a1, 1LL, 9LL);
      *(_DWORD *)(a1 + 64) = 1;
      *(_BYTE *)(a1 + 71) = 3;
      IppStartNeighborTimer(v4 + 312, a1, (unsigned int)v11, *(unsigned int *)(v4 + 456));
    }
    v26 = *(_DWORD *)(a1 + 92) - v11;
    if ( v26 > 0x7FFFFFFF )
      v26 = 0;
    if ( v26 > *(_DWORD *)(v4 + 456) )
    {
      TtStopTimer(*(_QWORD *)(v4 + 336), a1 + 72);
      *(_BYTE *)(a1 + 71) = 3;
      IppStartNeighborTimer(v4 + 312, a1, (unsigned int)v11, *(unsigned int *)(v4 + 456));
    }
    if ( a2
      && ((*(_BYTE *)(a2 + 178) & 4) == 0
       || *(char *)(v4 + 408) >= 0
       || (*(_DWORD *)(*(_QWORD *)(v4 + 48) + 36LL) & 0x800) == 0) )
    {
      v32 = *(_QWORD *)(a1 + 96);
      v36 = v32;
      if ( v32
        && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v32 + 8) + 8LL) + 92LL) & 0x40) != 0
        && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 92LL) & 0x40) == 0 )
      {
        v36 = a2;
      }
      else
      {
        v33 = IppPendPacket(a2);
        *(_QWORD *)(a1 + 96) = v33;
        if ( v33 )
        {
          *(_BYTE *)(a1 + 70) = 3;
        }
        else
        {
          IppCompleteAndFreePacketList(a2, 0LL);
          *(_BYTE *)(a1 + 70) = 0;
        }
      }
      a2 = 0LL;
    }
    if ( *(_BYTE *)(a1 + 71) == 3 )
    {
      v27 = KeAcquireSpinLockRaiseToDpc(&IppNSWorkItemLock);
      v28 = (_QWORD *)(a1 + 120);
      v29 = v27;
      if ( (_QWORD *)*v28 == v28 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 4));
        v30 = (_QWORD *)qword_1C02033C8;
        if ( *(__int64 **)qword_1C02033C8 != &IppNSWorkerQueue )
          __fastfail(3u);
        *v28 = &IppNSWorkerQueue;
        *(_QWORD *)(a1 + 128) = v30;
        *v30 = v28;
        qword_1C02033C8 = a1 + 120;
      }
      if ( !IppNSWorkItemScheduled )
      {
        IoQueueWorkItem(IppNSWorkItem, IppNeighborSolicitationWorker, DelayedWorkQueue, 0LL);
        IppNSWorkItemScheduled = 1;
      }
      KeReleaseSpinLock(&IppNSWorkItemLock, v29);
    }
    v9 = v36;
  }
  else if ( *(int *)(a1 + 64) > 1 )
  {
    goto LABEL_10;
  }
LABEL_65:
  if ( !a2
    || (*(_BYTE *)(a2 + 178) & 4) != 0
    && *(char *)(v4 + 408) < 0
    && (*(_DWORD *)(*(_QWORD *)(v4 + 48) + 36LL) & 0x800) != 0 )
  {
    v31 = 0LL;
  }
  else
  {
    IppDropWaitQueue(v4, a2, (unsigned int)v11);
    v31 = *(_QWORD *)(v4 + 328);
    a2 = 0LL;
    *(_QWORD *)(v4 + 328) = 0LL;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v9 )
  {
    IppDiscardSendPackets(v34, v9, 260, 0, 0, 0);
    *(_DWORD *)(*(_QWORD *)(v9 + 8) + 140LL) = 0;
    IppCompleteAndFreePacketList(v9, 0LL);
  }
  if ( v31 )
    IppFlushDropQueue(v34, v31, 0LL);
  return a2 != 0;
}
