/*
 * XREFs of NtfsCheckpointForLogFileFull @ 0x1C015B484
 * Callers:
 *     NtfsFsdRead @ 0x1C0007480 (NtfsFsdRead.c)
 *     NtfsFsdWrite @ 0x1C0017BC0 (NtfsFsdWrite.c)
 *     NtfsFspDispatch @ 0x1C0026F50 (NtfsFspDispatch.c)
 *     NtfsFsdLockControl @ 0x1C004BC10 (NtfsFsdLockControl.c)
 *     NtfsIterateMft @ 0x1C00CEB88 (NtfsIterateMft.c)
 *     NtfsFsdDirectoryControl @ 0x1C00E1EF0 (NtfsFsdDirectoryControl.c)
 *     NtfsFsdSetInformation @ 0x1C00EF3A0 (NtfsFsdSetInformation.c)
 *     NtfsFsdDeviceControl @ 0x1C00FA410 (NtfsFsdDeviceControl.c)
 *     NtfsFsdFileSystemControl @ 0x1C00FA590 (NtfsFsdFileSystemControl.c)
 *     NtfsFspCloseInternal @ 0x1C0102CD0 (NtfsFspCloseInternal.c)
 *     NtfsFsdClose @ 0x1C0105830 (NtfsFsdClose.c)
 *     NtfsFsdCleanup @ 0x1C01061D0 (NtfsFsdCleanup.c)
 *     NtfsFsdCreate @ 0x1C0106670 (NtfsFsdCreate.c)
 *     NtfsFsdDispatchSwitch @ 0x1C0107790 (NtfsFsdDispatchSwitch.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C014C5D0 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsFsdFlushBuffers @ 0x1C015B240 (NtfsFsdFlushBuffers.c)
 *     NtfsFsdPnp @ 0x1C01679E0 (NtfsFsdPnp.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C016D1C8 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfActOnFile @ 0x1C016E59C (TxfActOnFile.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C01709C4 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfFsctlModifyRm @ 0x1C01793F8 (TxfFsctlModifyRm.c)
 *     TxfTransMgrCheckpoint @ 0x1C018773C (TxfTransMgrCheckpoint.c)
 *     TxfConvertRmPoliciesToClfsPolicies @ 0x1C018C830 (TxfConvertRmPoliciesToClfsPolicies.c)
 *     TxfInitializeVolume @ 0x1C018F748 (TxfInitializeVolume.c)
 *     NtfsSpecialDispatch @ 0x1C019E210 (NtfsSpecialDispatch.c)
 *     TxfScavengeTxfIds @ 0x1C01A8ABC (TxfScavengeTxfIds.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C01B3520 (NtfsUpdateDynamicRegistrySettings.c)
 *     TxfRollforwardRedo @ 0x1C01B7398 (TxfRollforwardRedo.c)
 *     NtfsCreateUsnJournal @ 0x1C0217B6C (NtfsCreateUsnJournal.c)
 *     NtfsEdpKeysStateWnfCallback @ 0x1C0236A00 (NtfsEdpKeysStateWnfCallback.c)
 *     NtfsRepairItem @ 0x1C024D748 (NtfsRepairItem.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C0255428 (TxfShutdownVolumeNoRaise.c)
 *     TxfAsynchronousRmShutdown @ 0x1C025AA80 (TxfAsynchronousRmShutdown.c)
 *     TxfThawRmForSnapshot @ 0x1C0260FB0 (TxfThawRmForSnapshot.c)
 *     TxfCreateNewRMGuid @ 0x1C0261E5C (TxfCreateNewRMGuid.c)
 *     TxfTransDoNextRedo @ 0x1C027B410 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C027BF24 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 */

NTSTATUS __fastcall NtfsCheckpointForLogFileFull(__int64 a1)
{
  NTSTATUS result; // eax
  int v3; // edx
  __int64 Parameter; // [rsp+30h] [rbp-38h] BYREF
  __int128 v5; // [rsp+38h] [rbp-30h]
  __int64 v6; // [rsp+48h] [rbp-20h]
  int v7; // [rsp+50h] [rbp-18h]
  int v8; // [rsp+54h] [rbp-14h]

  v6 = 0LL;
  v8 = 0;
  v7 = 0;
  Parameter = a1;
  v5 = 0LL;
  result = KeExpandKernelStackAndCalloutEx(
             NtfsCheckpointForLogFileFullCallout,
             &Parameter,
             0x3000uLL,
             0,
             NtfsReserveStackLogFileFull);
  if ( v7 < 0 )
  {
    v3 = v7;
    if ( NtfsStatusDebugFlags
      && ((v7 - 294) & 0xFFFFFFFA) != 0
      && (unsigned int)v7 < 0xFFFFFFED
      && v7 != -1073741608
      && v7 != -1073741802
      && (unsigned int)(v7 + 2147483643) > 1 )
    {
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v7, 1445828LL);
      v3 = v7;
    }
    NtfsRaiseStatusInternal(a1, v3, 0, 0, 1445828LL);
  }
  return result;
}
