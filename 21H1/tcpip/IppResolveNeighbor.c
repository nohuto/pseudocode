/*
 * XREFs of IppResolveNeighbor @ 0x1C0033280
 * Callers:
 *     IpNlpFastSendDatagram @ 0x1C00325A0 (IpNlpFastSendDatagram.c)
 *     IppSendDatagramsCommon @ 0x1C0033960 (IppSendDatagramsCommon.c)
 *     IppFragmentPackets @ 0x1C0035DF0 (IppFragmentPackets.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C0040248 (WfpProcessOutTransportStackIndication.c)
 *     TlShimOptionalReauthorizeConnection @ 0x1C00417A0 (TlShimOptionalReauthorizeConnection.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C0046340 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpGetProfileIdFromInterface @ 0x1C004F3C8 (WfpGetProfileIdFromInterface.c)
 *     WfpAleAuthorizeConnect @ 0x1C0059698 (WfpAleAuthorizeConnect.c)
 *     WfpAlepAuthorizeConnect @ 0x1C005A4A0 (WfpAlepAuthorizeConnect.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0068B88 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAlepAuthorizeSend @ 0x1C0069A24 (WfpAlepAuthorizeSend.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C007A030 (IppProcessPhysicalInterfaceRequest.c)
 *     IpGetAllResolveNeighborParameters @ 0x1C0083E30 (IpGetAllResolveNeighborParameters.c)
 *     IppDetectGatewayReachability @ 0x1C008AE10 (IppDetectGatewayReachability.c)
 *     IppInspectQueryRealNextHopInterfaceComplete @ 0x1C0125C4C (IppInspectQueryRealNextHopInterfaceComplete.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C0127228 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpNlShimDiscoverPhysicalNexthopInterface @ 0x1C012D8D0 (WfpNlShimDiscoverPhysicalNexthopInterface.c)
 *     IpIpsProviderResolveNeighbor @ 0x1C016F990 (IpIpsProviderResolveNeighbor.c)
 *     IppIpsPrepareNblForBatchL3Forward @ 0x1C0171F90 (IppIpsPrepareNblForBatchL3Forward.c)
 *     IppGroupFragments @ 0x1C0177878 (IppGroupFragments.c)
 * Callees:
 *     IppTimerReschedule @ 0x1C0031A1C (IppTimerReschedule.c)
 *     IppCompleteAndFreePacketList @ 0x1C007ECD8 (IppCompleteAndFreePacketList.c)
 *     IppPendPacket @ 0x1C008C140 (IppPendPacket.c)
 *     IppStartNeighborTimer @ 0x1C008C32C (IppStartNeighborTimer.c)
 *     TtStopTimer @ 0x1C008DD1C (TtStopTimer.c)
 *     IppDiscardSendPackets @ 0x1C015F0CC (IppDiscardSendPackets.c)
 *     IppDropWaitQueue @ 0x1C0161E68 (IppDropWaitQueue.c)
 *     IppFlushDropQueue @ 0x1C0161F80 (IppFlushDropQueue.c)
 *     IppNotifyNeighborResolution @ 0x1C01626E4 (IppNotifyNeighborResolution.c)
 *     IppTraceNeighborState @ 0x1C0162EBC (IppTraceNeighborState.c)
 *     IppUpdateNeighborReachability @ 0x1C016300C (IppUpdateNeighborReachability.c)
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
  int v17; // edx
  __int64 v18; // rdx
  int v19; // esi
  __int64 v20; // r14
  unsigned int v21; // esi
  int v22; // ecx
  __int64 v23; // r8
  ULONGLONG UnbiasedInterruptTime; // rax
  unsigned int v25; // eax
  KIRQL v26; // al
  _QWORD *v27; // rcx
  KIRQL v28; // si
  _QWORD *v29; // rdx
  __int64 v30; // rbx
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // [rsp+38h] [rbp-50h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-48h] BYREF
  __int64 v35; // [rsp+90h] [rbp+8h]

  v4 = *(_QWORD *)(a1 + 8);
  v9 = 0LL;
  v35 = 0LL;
  v33 = *(_QWORD *)(*(_QWORD *)v4 + 40LL);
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
      v17 = v15 - 1;
      if ( v17 )
      {
        v18 = (unsigned int)(v17 - 3);
        if ( (_DWORD)v18 && ((_DWORD)v18 != 1 || (unsigned int)(v11 - *(_DWORD *)(a1 + 32)) <= *(_DWORD *)(v4 + 452)) )
          goto LABEL_10;
LABEL_17:
        if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v14, v18)
          && (*(_DWORD *)(*(_QWORD *)(v4 + 48) + 36LL) & 0x1000) != 0
          && (*(_BYTE *)(v4 + 412) & 4) != 0 )
        {
          goto LABEL_10;
        }
        if ( (byte_1C0206C47 & 0x40) != 0 )
          IppTraceNeighborState(a1, 2LL, 9LL);
        *(_DWORD *)(a1 + 64) = 2;
        v19 = 10;
        *(_BYTE *)(a1 + 71) = 3;
        v20 = *(_QWORD *)(v4 + 336);
        if ( a4 )
          v19 = 1;
        v21 = v11 + v19;
        if ( !v21 )
          v21 = 1;
        v22 = *(_DWORD *)(a1 + 88);
        *(_DWORD *)(a1 + 92) = v21;
        if ( v22 )
        {
          if ( (int)(v21 - v22) >= 0 )
            goto LABEL_10;
        }
        if ( (unsigned __int8)RtlIsTimerWheelSuspended(v20) )
          RtlResumeTimerWheel(v20, (unsigned int)v11);
        if ( !(unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(v20, a1 + 72) )
          goto LABEL_10;
        KeAcquireSpinLockAtDpcLevel(&IppTimerLock);
        if ( !IppTimerAperiodicMode || !IppTimerInitialWakeupComplete )
          goto LABEL_36;
        if ( IppTimerNextExpirationTick && (int)(v21 - IppTimerNextExpirationTick) >= 0 )
        {
          UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
          v23 = 5000000 * (v21 - (unsigned __int64)(unsigned int)v11);
          if ( v23 >= (__int64)(IppTimerLastSetUnbiasedInterruptTime - UnbiasedInterruptTime - IppTimerLastSetDueTime) )
          {
LABEL_36:
            KeReleaseSpinLockFromDpcLevel(&IppTimerLock);
            goto LABEL_10;
          }
          ++IppTimerRescheduleCountDueToTimerRebasing;
        }
        else
        {
          IppTimerNextExpirationTick = v21;
        }
        if ( !IppTimerRescheduleInProgress )
        {
          if ( (unsigned int)++IppTimerRescheduleCount >= 2 )
          {
            IppTimerNextExpirationTick = v11 + 1;
            if ( (_DWORD)v11 == -1 )
              IppTimerNextExpirationTick = 1;
          }
          IppTimerReschedule(v11, IppTimerAperiodicMode, v23);
        }
        goto LABEL_36;
      }
    }
    else
    {
      v18 = *(unsigned int *)(*(_QWORD *)(v4 + 48) + 36LL);
      LOBYTE(v14) = ((*(_DWORD *)(*(_QWORD *)(v4 + 48) + 36LL) & 0x200) == 0) & ~((unsigned __int8)v14 >> 5);
      if ( (v14 & 1) == 0 && (*(char *)(v4 + 408) >= 0 || (v18 & 0x800) == 0) )
      {
        if ( (byte_1C0206C47 & 0x40) != 0 )
          IppTraceNeighborState(a1, 4LL, 9LL);
        *(_DWORD *)(a1 + 64) = 4;
        goto LABEL_17;
      }
      if ( (v18 & 0x10) == 0 )
      {
        *(_DWORD *)(a1 + 32) = v11;
        IppUpdateNeighborReachability(a1, 0LL, 0LL);
        goto LABEL_65;
      }
      if ( (byte_1C0206C47 & 0x40) != 0 )
        IppTraceNeighborState(a1, 1LL, 9LL);
      *(_DWORD *)(a1 + 64) = 1;
      *(_BYTE *)(a1 + 71) = 3;
      IppStartNeighborTimer(v4 + 312, a1, (unsigned int)v11, *(unsigned int *)(v4 + 456));
    }
    v25 = *(_DWORD *)(a1 + 92) - v11;
    if ( v25 > 0x7FFFFFFF )
      v25 = 0;
    if ( v25 > *(_DWORD *)(v4 + 456) )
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
      v31 = *(_QWORD *)(a1 + 96);
      v35 = v31;
      if ( v31
        && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v31 + 8) + 8LL) + 92LL) & 0x40) != 0
        && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 92LL) & 0x40) == 0 )
      {
        v35 = a2;
      }
      else
      {
        v32 = IppPendPacket(a2);
        *(_QWORD *)(a1 + 96) = v32;
        if ( v32 )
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
      v26 = KeAcquireSpinLockRaiseToDpc(&IppNSWorkItemLock);
      v27 = (_QWORD *)(a1 + 120);
      v28 = v26;
      if ( (_QWORD *)*v27 == v27 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 4));
        v29 = (_QWORD *)qword_1C0203248;
        if ( *(__int64 **)qword_1C0203248 != &IppNSWorkerQueue )
          __fastfail(3u);
        *v27 = &IppNSWorkerQueue;
        *(_QWORD *)(a1 + 128) = v29;
        *v29 = v27;
        qword_1C0203248 = a1 + 120;
      }
      if ( !IppNSWorkItemScheduled )
      {
        IoQueueWorkItem(IppNSWorkItem, IppNeighborSolicitationWorker, DelayedWorkQueue, 0LL);
        IppNSWorkItemScheduled = 1;
      }
      KeReleaseSpinLock(&IppNSWorkItemLock, v28);
    }
    v9 = v35;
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
    v30 = 0LL;
  }
  else
  {
    IppDropWaitQueue(v4, a2, (unsigned int)v11);
    v30 = *(_QWORD *)(v4 + 328);
    a2 = 0LL;
    *(_QWORD *)(v4 + 328) = 0LL;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v9 )
  {
    IppDiscardSendPackets(v33, v9, 260, 0, 0, 0);
    *(_DWORD *)(*(_QWORD *)(v9 + 8) + 140LL) = 0;
    IppCompleteAndFreePacketList(v9, 0LL);
  }
  if ( v30 )
    IppFlushDropQueue(v33, v30, 0LL);
  return a2 != 0;
}
