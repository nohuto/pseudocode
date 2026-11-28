/*
 * XREFs of NtfsPostSpecial @ 0x1C01A2BAC
 * Callers:
 *     NtfsLogEvent @ 0x1C005D8B8 (NtfsLogEvent.c)
 *     NtfsCommonCleanup @ 0x1C00F5CA0 (NtfsCommonCleanup.c)
 *     NtfsCheckpointAllVolumesWorker @ 0x1C010C920 (NtfsCheckpointAllVolumesWorker.c)
 *     NtfsFsdFileSystemControl @ 0x1C010E110 (NtfsFsdFileSystemControl.c)
 *     NtfsSetEndOfFileInfo @ 0x1C0122130 (NtfsSetEndOfFileInfo.c)
 *     NtfsCommonFileSystemControl @ 0x1C0153674 (NtfsCommonFileSystemControl.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C015DF70 (NtfsDeleteObjectIdInternal.c)
 *     NtfsPnpCallbackRoutine @ 0x1C0163B00 (NtfsPnpCallbackRoutine.c)
 *     NtfsMountVolume @ 0x1C0188ED8 (NtfsMountVolume.c)
 *     NtfsCheckSecurityFragmentation @ 0x1C01A5314 (NtfsCheckSecurityFragmentation.c)
 *     NtfsDeleteUsnJournal @ 0x1C01B0C40 (NtfsDeleteUsnJournal.c)
 *     NtfsOnDiskFull @ 0x1C01E9FB8 (NtfsOnDiskFull.c)
 *     NtfsPostFrsConsolidation @ 0x1C01F12FC (NtfsPostFrsConsolidation.c)
 *     NtfsPostCorruptionWorkItem @ 0x1C0201F3C (NtfsPostCorruptionWorkItem.c)
 *     NtfsOnFsLimitation @ 0x1C023286C (NtfsOnFsLimitation.c)
 *     NtfsPostRepairQuotaIndex @ 0x1C02379CC (NtfsPostRepairQuotaIndex.c)
 *     NtfsPostUserLimit @ 0x1C0237B2C (NtfsPostUserLimit.c)
 * Callees:
 *     NtfsInitializeIrpContextInternal @ 0x1C00096A0 (NtfsInitializeIrpContextInternal.c)
 *     NtfsSetIrpContextVcb @ 0x1C000F064 (NtfsSetIrpContextVcb.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0043F50 (McTemplateK0pq_EtwWriteTransfer.c)
 *     NtfsInitializeIrpContextExtension @ 0x1C0053318 (NtfsInitializeIrpContextExtension.c)
 */

void __fastcall NtfsPostSpecial(__int64 a1, __int64 a2, __int64 (__fastcall *a3)(int), _QWORD *a4, int a5)
{
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r9
  int v12; // ebp
  __int64 v13; // rbx
  const GUID *ActivityIdThread; // rax
  struct _FAST_MUTEX *v15; // rcx
  _QWORD *v16; // rax
  _QWORD *v17; // rbx
  _QWORD *v18; // rax
  _QWORD *v19; // rbx
  __int64 v20; // [rsp+20h] [rbp-28h]
  __int64 v21; // [rsp+50h] [rbp+8h] BYREF

  v21 = 0LL;
  NtfsInitializeIrpContextInternal(0LL, 1, 1, (unsigned __int64 *)&v21);
  NtfsSetIrpContextVcb(v21, a2);
  v12 = a5;
  *(_QWORD *)(v10 + 200) = a3;
  *(_QWORD *)(v10 + 104) = a4;
  *(_DWORD *)(v10 + 384) = v12;
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 280));
  v13 = v21;
  *(_OWORD *)(v21 + 144) = 0LL;
  *(_OWORD *)(v13 + 160) = 0LL;
  *(_QWORD *)(v13 + 144) = 0LL;
  *(_QWORD *)(v13 + 160) = NtfsSpecialDispatch;
  *(_QWORD *)(v13 + 168) = v13;
  if ( a1 && (v10 = *(_QWORD *)(a1 + 112)) != 0
    || (ActivityIdThread = (const GUID *)IoGetActivityIdThread(v10, v9), (v10 = (__int64)ActivityIdThread) != 0) )
  {
    ActivityIdThread = (const GUID *)(v13 + 120);
    *(_OWORD *)(v13 + 120) = *(_OWORD *)v10;
  }
  *(_QWORD *)(v13 + 112) = ActivityIdThread;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
  {
    LODWORD(v20) = v12;
    McTemplateK0pq_EtwWriteTransfer(v10, &WORKITEM_QUEUE, ActivityIdThread, v11, v20);
  }
  if ( a3 == NtfsConsolidateAllFileRecords )
  {
    NtfsInitializeIrpContextExtension(v13);
    **(_QWORD **)(v13 + 472) = *a4;
    KeAcquireGuardedMutex(&stru_1C0094EC8);
    if ( dword_1C0094F30 >= (unsigned int)dword_1C0094F34 )
    {
      v18 = (_QWORD *)qword_1C0094F08;
      v19 = (_QWORD *)(v13 + 144);
      if ( *(__int64 **)qword_1C0094F08 != &qword_1C0094F00 )
        goto LABEL_20;
      *v19 = &qword_1C0094F00;
      v19[1] = v18;
      *v18 = v19;
      ++dword_1C0094F38;
      qword_1C0094F08 = (__int64)v19;
    }
    else
    {
      ++dword_1C0094F30;
      ExQueueWorkItem((PWORK_QUEUE_ITEM)(v13 + 144), DelayedWorkQueue);
    }
    v15 = &stru_1C0094EC8;
    goto LABEL_10;
  }
  KeAcquireGuardedMutex(&NtfsScavengerLock);
  if ( NtfsScavengerRunning )
  {
    v16 = (_QWORD *)qword_1C00956A8;
    v17 = (_QWORD *)(v13 + 144);
    if ( *(__int64 **)qword_1C00956A8 == &NtfsScavengerWorkList )
    {
      *v17 = &NtfsScavengerWorkList;
      v17[1] = v16;
      *v16 = v17;
      qword_1C00956A8 = (__int64)v17;
      goto LABEL_9;
    }
LABEL_20:
    __fastfail(3u);
  }
  ExQueueWorkItem((PWORK_QUEUE_ITEM)(v13 + 144), DelayedWorkQueue);
  NtfsScavengerRunning = 1;
LABEL_9:
  v15 = &NtfsScavengerLock;
LABEL_10:
  KeReleaseGuardedMutex(v15);
}
