/*
 * XREFs of NtfsCommonDeviceControl @ 0x1C0209170
 * Callers:
 *     NtfsFspDispatch @ 0x1C0026F50 (NtfsFspDispatch.c)
 *     NtfsFsdDeviceControl @ 0x1C00FA410 (NtfsFsdDeviceControl.c)
 *     NtfsFsdDispatchSwitch @ 0x1C0107790 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsCallStorageDriver @ 0x1C000A73C (NtfsCallStorageDriver.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000BA14 (NtfsPurgeFileRecordCache.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000E490 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C000E700 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseVcb @ 0x1C000F680 (NtfsReleaseVcb.c)
 *     NtfsDecodeFileObject @ 0x1C0018160 (NtfsDecodeFileObject.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C00455E0 (McTemplateK0pq_EtwWriteTransfer.c)
 *     McTemplateK0pqd_EtwWriteTransfer @ 0x1C004601C (McTemplateK0pqd_EtwWriteTransfer.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C004BF98 (NtfsCheckpointForVolumeSnapshot.c)
 *     TxfSeekNextRm @ 0x1C014F988 (TxfSeekNextRm.c)
 *     TxfSeekFirstRM @ 0x1C014FA18 (TxfSeekFirstRM.c)
 *     NtfsReleaseAllFiles @ 0x1C015A6BC (NtfsReleaseAllFiles.c)
 *     TxfDeleteTxfRmcb @ 0x1C0186884 (TxfDeleteTxfRmcb.c)
 *     TxfFreezeRmForSnapshot @ 0x1C025CD28 (TxfFreezeRmForSnapshot.c)
 */

__int64 __fastcall NtfsCommonDeviceControl(__int64 a1, unsigned __int64 a2)
{
  int v4; // ebx
  _QWORD *v5; // rsi
  __int64 v6; // r14
  __int64 v7; // r9
  int v9; // eax
  struct _FAST_MUTEX *v10; // rbx
  __int64 v11; // r14
  __int64 v12; // r14
  _OWORD *PoolWithTag; // rsi
  __int64 v14; // rcx
  const GUID *v15; // rbx
  __int64 v16; // rcx
  __int64 v17; // r9
  NTSTATUS v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r9
  volatile signed __int32 *v22; // rsi
  unsigned int v23; // eax
  _OWORD *ActivityIdThread; // rax
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rdx
  PVOID v30; // rbx
  __int64 v31; // r14
  struct _FAST_MUTEX *v32; // rbx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-108h]
  char v34; // [rsp+40h] [rbp-E8h]
  char v35; // [rsp+41h] [rbp-E7h]
  char v36; // [rsp+42h] [rbp-E6h]
  unsigned int v37; // [rsp+44h] [rbp-E4h]
  PVOID v38; // [rsp+48h] [rbp-E0h] BYREF
  int v39[2]; // [rsp+50h] [rbp-D8h] BYREF
  int v40; // [rsp+5Ch] [rbp-CCh]
  PVOID P; // [rsp+60h] [rbp-C8h]
  HANDLE ThreadHandle; // [rsp+68h] [rbp-C0h] BYREF
  _QWORD *v43; // [rsp+70h] [rbp-B8h]
  __int64 v44; // [rsp+78h] [rbp-B0h] BYREF
  __int64 v45; // [rsp+80h] [rbp-A8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+88h] [rbp-A0h] BYREF
  _QWORD v47[4]; // [rsp+B8h] [rbp-70h] BYREF
  __int64 v48; // [rsp+D8h] [rbp-50h] BYREF
  const GUID *v49; // [rsp+E0h] [rbp-48h]
  int v51; // [rsp+140h] [rbp+18h] BYREF
  __int64 v52; // [rsp+148h] [rbp+20h] BYREF

  v4 = 0;
  v37 = 0;
  LODWORD(v52) = 0;
  memset(v47, 0, sizeof(v47));
  v5 = 0LL;
  v43 = 0LL;
  v51 = 0;
  *(_QWORD *)v39 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  v40 = 0;
  v38 = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  P = 0LL;
  ThreadHandle = 0LL;
  v34 = 0;
  v35 = 0;
  v36 = 0;
  v6 = *(_QWORD *)(a2 + 184);
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v6 + 48), (__int64)v39, &v48, (__int64)&v44, (__int64)&v45, 1) != 4 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 721263LL);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v7, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 721264LL);
    return 3221225485LL;
  }
  v9 = *(_DWORD *)(v6 + 24);
  v40 = v9;
  if ( v9 == 508004 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)v39 + 4LL) & 2) == 0 && (*(_BYTE *)(v6 + 2) & 0x10) == 0 )
    {
      v4 = -1073741790;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 721451LL);
      v37 = -1073741790;
      v5 = v43;
    }
    goto LABEL_39;
  }
  if ( v9 != 5488640 )
    goto LABEL_39;
  if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
  {
    *(_DWORD *)(a1 + 4) |= 0x4000000u;
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 721302LL);
  }
  v10 = (struct _FAST_MUTEX *)(*(_QWORD *)v39 + 6568LL);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)v39 + 6568LL));
  while ( 1 )
  {
    v11 = *(_QWORD *)v39;
    if ( !*(_BYTE *)(*(_QWORD *)v39 + 6624LL) )
      break;
    ExReleaseFastMutexUnsafe(v10);
    KeWaitForSingleObject((PVOID)(v11 + 6632), Executive, 0, 0, 0LL);
    ExAcquireFastMutexUnsafe(v10);
  }
  v12 = *(_QWORD *)v39;
  *(_BYTE *)(*(_QWORD *)v39 + 6624LL) = 1;
  ExReleaseFastMutexUnsafe(v10);
  v36 = 1;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, 0x38uLL, 0x3066744Eu);
  P = PoolWithTag;
  *PoolWithTag = 0LL;
  PoolWithTag[1] = 0LL;
  PoolWithTag[2] = 0LL;
  *((_QWORD *)PoolWithTag + 6) = 0LL;
  *(_QWORD *)PoolWithTag = v12;
  KeInitializeEvent((PRKEVENT)(PoolWithTag + 2), NotificationEvent, 0);
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 512;
  ObjectAttributes.ObjectName = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( !a2 )
  {
    ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v14);
    if ( !ActivityIdThread )
      goto LABEL_16;
    v15 = (const GUID *)(PoolWithTag + 1);
    PoolWithTag[1] = *ActivityIdThread;
LABEL_27:
    *((_QWORD *)PoolWithTag + 1) = v15;
    goto LABEL_17;
  }
  v15 = (const GUID *)(PoolWithTag + 1);
  if ( (int)IoGetActivityIdIrp(a2, PoolWithTag + 1) >= 0 )
    goto LABEL_27;
LABEL_16:
  v15 = 0LL;
  *((_QWORD *)PoolWithTag + 1) = 0LL;
LABEL_17:
  if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
  {
    LODWORD(Timeout) = 12;
    McTemplateK0pq_EtwWriteTransfer(v16, &WORKITEM_QUEUE, v15, v17, (__int64)Timeout);
  }
  v18 = PsCreateSystemThread(
          &ThreadHandle,
          0x1FFFFFu,
          &ObjectAttributes,
          0LL,
          0LL,
          (PKSTART_ROUTINE)TxfThawRmsWorker,
          P);
  v4 = v18;
  v37 = v18;
  if ( v18 < 0 )
  {
    if ( (Microsoft_Windows_NtfsEnableBits & 0x80000) != 0 )
    {
      v49 = (const GUID *)*((_QWORD *)PoolWithTag + 1);
      McTemplateK0pqd_EtwWriteTransfer(v20, v19, v49, v21, 12, v18);
    }
  }
  else
  {
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    ZwClose(ThreadHandle);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    v34 = 1;
    TxfSeekFirstRM(*(__int64 *)v39, (volatile signed __int32 **)&v38);
    while ( 1 )
    {
      v22 = (volatile signed __int32 *)v38;
      if ( !v38 )
        break;
      ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)v38 + 3) + 912LL), 1u);
      _InterlockedIncrement(v22 + 16);
      _InterlockedIncrement((volatile signed __int32 *)v38 + 11);
      v35 = 1;
      v23 = TxfFreezeRmForSnapshot(a1);
      v4 = v23;
      v37 = v23;
      if ( v23 == -1072103419 )
      {
        v4 = 0;
        v37 = 0;
      }
      else if ( v23 )
      {
        break;
      }
      TxfSeekNextRm((volatile signed __int32 **)&v38);
    }
    if ( v4 >= 0 )
    {
      v4 = NtfsCheckpointForVolumeSnapshot((_QWORD *)a1, &v51);
      v37 = v4;
    }
  }
  KeInitializeEvent((PRKEVENT)&v47[1], NotificationEvent, 0);
  v47[0] = a1;
  v5 = v47;
  v43 = v47;
  *(_DWORD *)(a1 + 12) |= 1u;
LABEL_39:
  if ( v4 >= 0 )
  {
    v27 = *(_QWORD *)(a2 + 184);
    *(_OWORD *)(v27 - 72) = *(_OWORD *)v27;
    *(_OWORD *)(v27 - 56) = *(_OWORD *)(v27 + 16);
    *(_OWORD *)(v27 - 40) = *(_OWORD *)(v27 + 32);
    *(_QWORD *)(v27 - 24) = *(_QWORD *)(v27 + 48);
    *(_BYTE *)(v27 - 69) = 0;
    v28 = *(_QWORD *)(a2 + 184);
    *(_QWORD *)(v28 - 16) = DeviceControlCompletionRoutine;
    *(_QWORD *)(v28 - 8) = v5;
    *(_BYTE *)(v28 - 69) = 0;
    *(_BYTE *)(v28 - 69) = 64;
    *(_BYTE *)(v28 - 69) = -64;
    *(_BYTE *)(v28 - 69) = -32;
    v37 = NtfsCallStorageDriver(a1, *(_QWORD *)(*(_QWORD *)v39 + 224LL), a2, *(__int64 *)v39, (_QWORD *)v44, 0LL, &v52);
    if ( (v37 & 0x80000000) == 0 )
    {
      *(_QWORD *)(a1 + 104) = 0LL;
      v37 = v52;
      if ( (_DWORD)v52 == 259 && v5 )
        KeWaitForSingleObject(v5 + 1, Executive, 0, 0, 0LL);
      goto LABEL_60;
    }
    if ( NtfsStatusDebugFlags )
    {
      v25 = v37;
      if ( v37 < 0xFFFFFFED && v37 != -1073741802 && v37 + 2147483643 > 1 && v37 != -1073741608 )
      {
        v26 = 721517LL;
        goto LABEL_46;
      }
    }
  }
  else if ( NtfsStatusDebugFlags )
  {
    v25 = v37;
    if ( v37 < 0xFFFFFFED && v37 != -1073741802 && v37 + 2147483643 > 1 && v37 != -1073741608 )
    {
      v26 = 721470LL;
LABEL_46:
      NtfsStatusTraceAndDebugInternal(0LL, v25, v26);
    }
  }
  LOBYTE(v7) = a2 != 0;
  NtfsExtendedCompleteRequestInternal(0LL, a2, v37, v7, 0);
  if ( a1 && *(_QWORD *)(a1 + 104) == a2 )
    *(_QWORD *)(a1 + 104) = 0LL;
LABEL_60:
  if ( v51 )
  {
    v29 = *(_QWORD *)(a1 + 96);
    if ( (*(_DWORD *)(v29 + 4) & 0x2000000) == 0 )
    {
      NtfsReleaseAllFiles(a1, v29, 54);
      NtfsReleaseVcb(a1, *(__int64 *)v39);
    }
  }
  if ( v40 == 5488640 )
  {
    if ( v38 )
    {
      _InterlockedDecrement((volatile signed __int32 *)v38 + 13);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v38 + 16, 0xFFFFFFFF) == 1 )
        TxfDeleteTxfRmcb((char *)v38);
      v38 = 0LL;
    }
    if ( v35 )
    {
      TxfSeekFirstRM(*(__int64 *)v39, (volatile signed __int32 **)&v38);
      while ( 1 )
      {
        v30 = v38;
        if ( !v38 )
          break;
        if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*((_QWORD *)v38 + 3) + 912LL)) )
        {
          ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)v30 + 3) + 912LL));
          _InterlockedDecrement((volatile signed __int32 *)v30 + 11);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v38 + 16, 0xFFFFFFFF) == 1 )
            TxfDeleteTxfRmcb((char *)v38);
        }
        TxfSeekNextRm((volatile signed __int32 **)&v38);
      }
    }
    if ( v34 )
    {
      KeSetEvent((PRKEVENT)((char *)P + 32), 0, 0);
    }
    else if ( v36 )
    {
      v31 = *(_QWORD *)v39;
      v32 = (struct _FAST_MUTEX *)(*(_QWORD *)v39 + 6568LL);
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)v39 + 6568LL));
      *(_BYTE *)(v31 + 6624) = 0;
      KeSetEvent((PRKEVENT)(v31 + 6632), 0, 0);
      ExReleaseFastMutexUnsafe(v32);
    }
    if ( P && !v34 )
      ExFreePoolWithTag(P, 0);
  }
  NtfsCleanupIrpContext(a1, 1);
  return v37;
}
