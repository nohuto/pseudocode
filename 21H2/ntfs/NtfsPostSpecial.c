/*
 * XREFs of NtfsPostSpecial @ 0x1C01AC040
 * Callers:
 *     NtfsLogEvent @ 0x1C005F018 (NtfsLogEvent.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00F0940 (NtfsSetEndOfFileInfo.c)
 *     NtfsFsdFileSystemControl @ 0x1C00FA590 (NtfsFsdFileSystemControl.c)
 *     NtfsCommonCleanup @ 0x1C012D360 (NtfsCommonCleanup.c)
 *     NtfsCheckpointAllVolumesWorker @ 0x1C014E3F0 (NtfsCheckpointAllVolumesWorker.c)
 *     NtfsCommonFileSystemControl @ 0x1C015A1C4 (NtfsCommonFileSystemControl.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C01609B0 (NtfsDeleteObjectIdInternal.c)
 *     NtfsPnpCallbackRoutine @ 0x1C0168480 (NtfsPnpCallbackRoutine.c)
 *     NtfsMountVolume @ 0x1C01A19F0 (NtfsMountVolume.c)
 *     NtfsCheckSecurityFragmentation @ 0x1C01AE844 (NtfsCheckSecurityFragmentation.c)
 *     NtfsDeleteUsnJournal @ 0x1C01BB3E4 (NtfsDeleteUsnJournal.c)
 *     NtfsOnDiskFull @ 0x1C01ED928 (NtfsOnDiskFull.c)
 *     NtfsPostFrsConsolidation @ 0x1C01F4E90 (NtfsPostFrsConsolidation.c)
 *     NtfsPostCorruptionWorkItem @ 0x1C0205AC0 (NtfsPostCorruptionWorkItem.c)
 *     NtfsOnFsLimitation @ 0x1C02366BC (NtfsOnFsLimitation.c)
 *     NtfsPostRepairQuotaIndex @ 0x1C023BA28 (NtfsPostRepairQuotaIndex.c)
 *     NtfsPostUserLimit @ 0x1C023BB88 (NtfsPostUserLimit.c)
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C000B9EC (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000CF80 (NtfsInitializeIrpContextInternal.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C00455E0 (McTemplateK0pq_EtwWriteTransfer.c)
 *     NtfsInitializeIrpContextExtension @ 0x1C0054A58 (NtfsInitializeIrpContextExtension.c)
 */

void __fastcall NtfsPostSpecial(__int64 a1, __int64 a2, __int64 (__fastcall *a3)(int), _QWORD *a4, int a5)
{
  __int64 v9; // rcx
  __int64 v10; // r9
  int v11; // ebp
  __int64 v12; // rbx
  const GUID *ActivityIdThread; // rax
  struct _FAST_MUTEX *v14; // rcx
  _QWORD *v15; // rax
  _QWORD *v16; // rbx
  _QWORD *v17; // rax
  _QWORD *v18; // rbx
  __int64 v19; // [rsp+20h] [rbp-28h]
  __int64 v20; // [rsp+50h] [rbp+8h] BYREF

  v20 = 0LL;
  NtfsInitializeIrpContextInternal(0LL, 1, 1, (unsigned __int64 *)&v20);
  NtfsSetIrpContextVcb(v20, a2);
  v11 = a5;
  *(_QWORD *)(v9 + 200) = a3;
  *(_QWORD *)(v9 + 104) = a4;
  *(_DWORD *)(v9 + 384) = v11;
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 280));
  v12 = v20;
  *(_OWORD *)(v20 + 144) = 0LL;
  *(_OWORD *)(v12 + 160) = 0LL;
  *(_QWORD *)(v12 + 144) = 0LL;
  *(_QWORD *)(v12 + 160) = NtfsSpecialDispatch;
  *(_QWORD *)(v12 + 168) = v12;
  if ( a1 && (v9 = *(_QWORD *)(a1 + 112)) != 0
    || (ActivityIdThread = (const GUID *)IoGetActivityIdThread(v9), (v9 = (__int64)ActivityIdThread) != 0) )
  {
    ActivityIdThread = (const GUID *)(v12 + 120);
    *(_OWORD *)(v12 + 120) = *(_OWORD *)v9;
  }
  *(_QWORD *)(v12 + 112) = ActivityIdThread;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
  {
    LODWORD(v19) = v11;
    McTemplateK0pq_EtwWriteTransfer(v9, &WORKITEM_QUEUE, ActivityIdThread, v10, v19);
  }
  if ( a3 == NtfsConsolidateAllFileRecords )
  {
    NtfsInitializeIrpContextExtension(v12);
    **(_QWORD **)(v12 + 472) = *a4;
    KeAcquireGuardedMutex(&stru_1C00974C8);
    if ( dword_1C0097530 >= (unsigned int)dword_1C0097534 )
    {
      v17 = (_QWORD *)qword_1C0097508;
      v18 = (_QWORD *)(v12 + 144);
      if ( *(__int64 **)qword_1C0097508 != &qword_1C0097500 )
        goto LABEL_20;
      *v18 = &qword_1C0097500;
      v18[1] = v17;
      *v17 = v18;
      ++dword_1C0097538;
      qword_1C0097508 = (__int64)v18;
    }
    else
    {
      ++dword_1C0097530;
      ExQueueWorkItem((PWORK_QUEUE_ITEM)(v12 + 144), DelayedWorkQueue);
    }
    v14 = &stru_1C00974C8;
    goto LABEL_10;
  }
  KeAcquireGuardedMutex(&NtfsScavengerLock);
  if ( NtfsScavengerRunning )
  {
    v15 = (_QWORD *)qword_1C0096CA8;
    v16 = (_QWORD *)(v12 + 144);
    if ( *(__int64 **)qword_1C0096CA8 == &NtfsScavengerWorkList )
    {
      *v16 = &NtfsScavengerWorkList;
      v16[1] = v15;
      *v15 = v16;
      qword_1C0096CA8 = (__int64)v16;
      goto LABEL_9;
    }
LABEL_20:
    __fastfail(3u);
  }
  ExQueueWorkItem((PWORK_QUEUE_ITEM)(v12 + 144), DelayedWorkQueue);
  NtfsScavengerRunning = 1;
LABEL_9:
  v14 = &NtfsScavengerLock;
LABEL_10:
  KeReleaseGuardedMutex(v14);
}
