/*
 * XREFs of NtfsCommitCurrentTransaction @ 0x1C00F4330
 * Callers:
 *     NtfsCommonRead @ 0x1C0006A20 (NtfsCommonRead.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000ABB0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCleanupTransaction @ 0x1C001A8B0 (NtfsCleanupTransaction.c)
 *     NtfsUpgradeFileSecurity @ 0x1C002D270 (NtfsUpgradeFileSecurity.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C004A8E8 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsIterateMft @ 0x1C00CCA08 (NtfsIterateMft.c)
 *     NtfsQueryDirectory @ 0x1C00DE420 (NtfsQueryDirectory.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C00E2210 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsCheckpointVolume @ 0x1C00E7C80 (NtfsCheckpointVolume.c)
 *     NtfsCommonQueryInformation @ 0x1C00EDE50 (NtfsCommonQueryInformation.c)
 *     NtfsCommonCreate @ 0x1C00F0790 (NtfsCommonCreate.c)
 *     NtfsCheckpointAllVolumesWorker @ 0x1C010C920 (NtfsCheckpointAllVolumesWorker.c)
 *     NtfsSetAllocationInfo @ 0x1C011FAB4 (NtfsSetAllocationInfo.c)
 *     NtfsCommonSetInformation @ 0x1C0120E90 (NtfsCommonSetInformation.c)
 *     NtfsSetEndOfFileInfo @ 0x1C0122130 (NtfsSetEndOfFileInfo.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129E3C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C015FE40 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsPerformDismountOnVcb @ 0x1C01664D0 (NtfsPerformDismountOnVcb.c)
 *     NtfsAbortTransaction @ 0x1C017479C (NtfsAbortTransaction.c)
 *     NtfsInitializeQuotaIndex @ 0x1C019CEA0 (NtfsInitializeQuotaIndex.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01EC890 (NtfsConsolidateAllFileRecords.c)
 *     NtfsPerformHotFix @ 0x1C02088B0 (NtfsPerformHotFix.c)
 *     NtfsOffloadUpdateScb @ 0x1C0218A7C (NtfsOffloadUpdateScb.c)
 *     NtfsRearrangeFile @ 0x1C021EAA8 (NtfsRearrangeFile.c)
 *     NtfsShuffleFile @ 0x1C0228674 (NtfsShuffleFile.c)
 *     NtfsShutdownVolume @ 0x1C02503C4 (NtfsShutdownVolume.c)
 *     TxfRedoRenameStream @ 0x1C0271790 (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C027D1B4 (TxfUndoRenameStream.c)
 * Callees:
 *     NtfsProcessUsnRecordsForCommit @ 0x1C000BC10 (NtfsProcessUsnRecordsForCommit.c)
 *     NtfsIsRollbackStructForFcb @ 0x1C000BED4 (NtfsIsRollbackStructForFcb.c)
 *     TxfProcessCancelList @ 0x1C0017F34 (TxfProcessCancelList.c)
 *     TxfProcessTxfFcbCleanupList @ 0x1C001845C (TxfProcessTxfFcbCleanupList.c)
 *     NtfsFreeRestartTableIndex @ 0x1C0022BE8 (NtfsFreeRestartTableIndex.c)
 *     NtfsReleaseStorageReserveTable @ 0x1C0032F74 (NtfsReleaseStorageReserveTable.c)
 *     WPP_SF_qD @ 0x1C0043770 (WPP_SF_qD.c)
 *     NtfsRaiseLastFlushError @ 0x1C004AF68 (NtfsRaiseLastFlushError.c)
 *     NtfsPersistStorageReserveChanges @ 0x1C00CA250 (NtfsPersistStorageReserveChanges.c)
 *     NtfsWriteLog @ 0x1C00E5130 (NtfsWriteLog.c)
 *     NtfsProcessRollbackStruct @ 0x1C00F4700 (NtfsProcessRollbackStruct.c)
 *     NtOfsPostNewLength @ 0x1C0110F24 (NtOfsPostNewLength.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1C011D9E4 (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     LfsResetUndoTotal @ 0x1C014D560 (LfsResetUndoTotal.c)
 *     NtfsUpdateScbSnapshots @ 0x1C015C604 (NtfsUpdateScbSnapshots.c)
 *     TxfCleanupIsoSnapshots @ 0x1C0169F2C (TxfCleanupIsoSnapshots.c)
 */

void __fastcall NtfsCommitCurrentTransaction(__int64 a1)
{
  __int64 v2; // rsi
  LARGE_INTEGER v3; // rbx
  unsigned int v4; // r15d
  unsigned __int16 *v5; // rdx
  unsigned int v6; // r8d
  int v7; // r14d
  unsigned int *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  bool v11; // zf
  __int64 v12; // rcx
  __int64 v13; // r8
  int v14; // eax
  void *v15; // rcx
  _QWORD *v16; // rbx
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // [rsp+20h] [rbp-78h]

  v2 = *(_QWORD *)(a1 + 96);
  if ( (*(_DWORD *)(a1 + 8) & 1) != 0 && (*(_DWORD *)(a1 + 4) & 0x800000) == 0 )
    NtfsPersistStorageReserveChanges(a1);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
  {
    if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
    {
      WPP_SF_qD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x1Au,
        (__int64)&WPP_940f18a5508735cff96f1fb8f648f21e_Traceguids,
        a1,
        *(_DWORD *)(a1 + 24));
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
    {
      LODWORD(v19) = *(_DWORD *)(a1 + 24);
      WPP_SF_qD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x1Bu,
        (__int64)&WPP_940f18a5508735cff96f1fb8f648f21e_Traceguids,
        a1,
        v19);
    }
  }
  if ( *(_DWORD *)(a1 + 24) )
  {
    v3.QuadPart = 0LL;
    v4 = 0;
    if ( (*(_DWORD *)(a1 + 4) & 0x20) != 0 )
      v3 = NtfsWriteLog(
             a1,
             *(_QWORD *)(v2 + 48),
             0LL,
             27,
             0LL,
             0,
             1,
             (__int64 *)&NtfsLarge0,
             0,
             0LL,
             *(_DWORD *)(a1 + 20),
             *(int *)(a1 + 20) >> 2,
             0);
    ExAcquireResourceExclusiveLite((PERESOURCE)(v2 + 1064), 1u);
    v5 = *(unsigned __int16 **)(v2 + 1272);
    if ( (v5[3] & 1) != 0 )
    {
      v6 = *(_DWORD *)(a1 + 24);
      v7 = *v5;
      v8 = (unsigned int *)((char *)v5 + v7 * (v6 - 1) + 24);
    }
    else
    {
      LOWORD(v7) = *v5;
      v6 = *(_DWORD *)(a1 + 24);
      v8 = (unsigned int *)((char *)v5 + v6);
    }
    if ( (unsigned __int16)v7 > 0x28u )
      v4 = v8[10];
    v9 = v8[8];
    if ( (_DWORD)v9 && (*(_DWORD *)(v2 + 4) & 0x10) == 0 )
    {
      LfsResetUndoTotal(*(_QWORD *)(v2 + 232), v9, -v8[9]);
      v6 = *(_DWORD *)(a1 + 24);
    }
    NtfsFreeRestartTableIndex(v2 + 1064, v6);
    if ( !*(_WORD *)(*(_QWORD *)(v2 + 1272) + 4LL) )
      KeSetEvent((PRKEVENT)(v2 + 5376), 0, 0);
    ExReleaseResourceLite((PERESOURCE)(v2 + 1064));
    v11 = (*(_DWORD *)(a1 + 4) & 0x20000) == 0;
    *(_DWORD *)(a1 + 24) = 0;
    if ( !v11 )
    {
      NtfsReleaseStorageReserveTable(v10, v2);
      *(_DWORD *)(a1 + 4) &= ~0x20000u;
    }
    v12 = *(_QWORD *)(a1 + 136);
    if ( (*(_DWORD *)(v12 + 12) & 8) != 0 && a1 == v12 && !*(_DWORD *)(a1 + 20) )
    {
      NtfsUpdateScbSnapshots(a1);
      LOBYTE(v13) = 1;
      v14 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))LfsFlushToLsnWithoutDiskCacheFlush)(
              *(_QWORD *)(v2 + 232),
              (LARGE_INTEGER)v3.QuadPart,
              v13,
              0LL);
      if ( (unsigned __int16)v7 > 0x28u && v14 != v4 )
        NtfsRaiseLastFlushError(a1);
    }
  }
  NtfsProcessUsnRecordsForCommit(a1);
  if ( (*(_DWORD *)(a1 + 12) & 0x20000000) != 0 )
  {
    NtOfsPostNewLength(a1, *(_QWORD *)(*(_QWORD *)(a1 + 96) + 40LL));
    *(_DWORD *)(a1 + 12) &= ~0x20000000u;
  }
  v15 = *(void **)(a1 + 416);
  if ( v15 )
  {
    TxfCleanupIsoSnapshots(v15);
    *(_QWORD *)(a1 + 416) = 0LL;
  }
  v16 = *(_QWORD **)(a1 + 272);
  while ( v16 != (_QWORD *)(a1 + 272) )
  {
    v17 = (__int64)(v16 - 1);
    v16 = (_QWORD *)*v16;
    if ( NtfsIsRollbackStructForFcb((__int64)v15, v17, 0LL) )
      NtfsProcessRollbackStruct(a1, v18, 1LL);
  }
  if ( *(_QWORD *)(a1 + 408) )
    TxfProcessCancelList(a1, 0);
  if ( *(_QWORD *)(a1 + 432) )
    TxfProcessTxfFcbCleanupList(a1, 0LL, 0LL, 0LL);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
  {
    if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
    {
      LODWORD(v19) = *(_DWORD *)(a1 + 24);
      WPP_SF_qD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x21u,
        (__int64)&WPP_940f18a5508735cff96f1fb8f648f21e_Traceguids,
        a1,
        v19);
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
    {
      LODWORD(v19) = *(_DWORD *)(a1 + 24);
      WPP_SF_qD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x22u,
        (__int64)&WPP_940f18a5508735cff96f1fb8f648f21e_Traceguids,
        a1,
        v19);
    }
  }
}
