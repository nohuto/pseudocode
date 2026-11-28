/*
 * XREFs of NtfsInitializeTopLevelIrp @ 0x1C000E010
 * Callers:
 *     NtfsFsdRead @ 0x1C0007480 (NtfsFsdRead.c)
 *     NtfsFsdWrite @ 0x1C0017BC0 (NtfsFsdWrite.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C001E148 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsFspDispatch @ 0x1C0026F50 (NtfsFspDispatch.c)
 *     NtfsFlushLsnStreamsWorker @ 0x1C002DF60 (NtfsFlushLsnStreamsWorker.c)
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker @ 0x1C0049B50 (NtfsFlushVolumeMultiThreadFcbWalkerWorker.c)
 *     NtfsFsdLockControl @ 0x1C004BC10 (NtfsFsdLockControl.c)
 *     TxfThawRmsWorker @ 0x1C0057760 (TxfThawRmsWorker.c)
 *     NtfsNotifyAccessCheck @ 0x1C00CBE94 (NtfsNotifyAccessCheck.c)
 *     NtfsFsdDirectoryControl @ 0x1C00E1EF0 (NtfsFsdDirectoryControl.c)
 *     NtfsFsdSetInformation @ 0x1C00EF3A0 (NtfsFsdSetInformation.c)
 *     NtfsFsdDeviceControl @ 0x1C00FA410 (NtfsFsdDeviceControl.c)
 *     NtfsFsdFileSystemControl @ 0x1C00FA590 (NtfsFsdFileSystemControl.c)
 *     NtfsFspCloseInternal @ 0x1C0102CD0 (NtfsFspCloseInternal.c)
 *     NtfsFsdClose @ 0x1C0105830 (NtfsFsdClose.c)
 *     NtfsFsdCleanup @ 0x1C01061D0 (NtfsFsdCleanup.c)
 *     NtfsFsdCreate @ 0x1C0106670 (NtfsFsdCreate.c)
 *     NtfsFsdDispatchSwitch @ 0x1C0107790 (NtfsFsdDispatchSwitch.c)
 *     NtfsCommonQueryOpen @ 0x1C010FE10 (NtfsCommonQueryOpen.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C014C5D0 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C014D5E0 (NtfsGetPurgeKernelEAState.c)
 *     NtfsFsdFlushBuffers @ 0x1C015B240 (NtfsFsdFlushBuffers.c)
 *     NtfsCheckpointAllVolumes @ 0x1C015CD40 (NtfsCheckpointAllVolumes.c)
 *     NtfsCheckUsnTimeOut @ 0x1C0160D90 (NtfsCheckUsnTimeOut.c)
 *     NtfsTelemetryLogFileObjectInfo @ 0x1C0165540 (NtfsTelemetryLogFileObjectInfo.c)
 *     NtfsFsdPnp @ 0x1C01679E0 (NtfsFsdPnp.c)
 *     TxfTransMgrPrepareCommit @ 0x1C016D3B8 (TxfTransMgrPrepareCommit.c)
 *     NtfsTelemetryVolumeInfoWorkItem @ 0x1C01857C0 (NtfsTelemetryVolumeInfoWorkItem.c)
 *     TxfInitializeVolume @ 0x1C018F748 (TxfInitializeVolume.c)
 *     NtfsSpecialDispatch @ 0x1C019E210 (NtfsSpecialDispatch.c)
 *     TxfProcessDeferredAbortQueue @ 0x1C01A7C68 (TxfProcessDeferredAbortQueue.c)
 *     TxfDeleteLinks @ 0x1C01A7EDC (TxfDeleteLinks.c)
 *     TxfCriticalRmWorkItem @ 0x1C01A8840 (TxfCriticalRmWorkItem.c)
 *     TxfScavengeTxfIds @ 0x1C01A8ABC (TxfScavengeTxfIds.c)
 *     TxfFlushToLsn @ 0x1C01AC244 (TxfFlushToLsn.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C01B3520 (NtfsUpdateDynamicRegistrySettings.c)
 *     TxfCreateIrpContextForRecovery @ 0x1C01B860C (TxfCreateIrpContextForRecovery.c)
 *     NtfsSpotVerifyExpiry @ 0x1C02066D0 (NtfsSpotVerifyExpiry.c)
 *     NtfsPerformHotFix @ 0x1C020C460 (NtfsPerformHotFix.c)
 *     NtfsEdpKeysStateWnfCallback @ 0x1C0236A00 (NtfsEdpKeysStateWnfCallback.c)
 *     NtfsRepairItem @ 0x1C024D748 (NtfsRepairItem.c)
 *     NtfsFsdShutdown @ 0x1C0254F10 (NtfsFsdShutdown.c)
 *     TxfAsynchronousRmShutdown @ 0x1C025AA80 (TxfAsynchronousRmShutdown.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C026762C (TxfTransMgrRebuildIsolation.c)
 *     TxfRollbackToSavepoint @ 0x1C027A8FC (TxfRollbackToSavepoint.c)
 *     TxfTransMgrAbort @ 0x1C027D094 (TxfTransMgrAbort.c)
 *     TxfTransSwitchLoggingMode @ 0x1C027EB50 (TxfTransSwitchLoggingMode.c)
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C0067884 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 */

ULONG_PTR __fastcall NtfsInitializeTopLevelIrp(__int64 a1, char a2, __int64 a3)
{
  unsigned __int8 v5; // di
  ULONG_PTR TopLevelIrp; // rsi
  unsigned __int8 v7; // al
  __int64 v8; // rcx
  __int64 v9; // rcx
  char v10; // al
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rax

  v5 = (4 * (a2 & 7)) | 3;
  TopLevelIrp = (ULONG_PTR)IoGetTopLevelIrp();
  if ( IoWithinStackLimits(TopLevelIrp, 0x28uLL) && (TopLevelIrp & 3) == 0 && *(_DWORD *)(TopLevelIrp + 4) == 1397118030 )
    v5 |= 0x20u;
  v7 = v5;
  if ( (v5 & 4) != 0 )
  {
    v7 = v5 ^ (v5 ^ (v5 >> 3)) & 1;
    goto LABEL_6;
  }
  if ( !TopLevelIrp )
    goto LABEL_7;
  if ( TopLevelIrp <= 0xFFFF )
    goto LABEL_5;
  if ( v5 >= 0x20u )
  {
    v12 = *(_QWORD *)(TopLevelIrp + 32);
    if ( !v12 || (*(_DWORD *)(v12 + 4) & 0x200) == 0 && (!a3 || (v13 = *(_QWORD *)(v12 + 96)) == 0 || v13 == a3) )
    {
      v7 = v5 & 0xFC;
      goto LABEL_6;
    }
  }
  v7 = v5;
  if ( TopLevelIrp == 2147483650 )
  {
LABEL_5:
    v7 &= ~1u;
LABEL_6:
    v5 = v7;
  }
LABEL_7:
  if ( (v7 & 0x30) == 0x20 )
  {
    v8 = *(_QWORD *)(TopLevelIrp + 32);
    if ( v8 )
    {
      if ( (*(_DWORD *)(v8 + 4) & 0x20000000) != 0
        && (!a3 || (v14 = *(_QWORD *)(v8 + 96)) == 0 || *(_DWORD *)(a3 + 8040) >= *(_DWORD *)(v14 + 8040))
        && (*(_BYTE *)(v8 + 28) != 27 || *(_BYTE *)(v8 + 29) != 23) )
      {
        MicrosoftTelemetryAssertTriggeredMsgKM(
          "Flags.PagingRead || !Flags.ValidCurrentTopLevel || (CurrentTopLevelContext->ThreadIrpContext == NULL) || !Flag"
          "On( CurrentTopLevelContext->ThreadIrpContext->Flags, IRP_CONTEXT_FLAG_CALL_STORAGE ) || ((Vcb != NULL) && (Cur"
          "rentTopLevelContext->ThreadIrpContext->Vcb != NULL) && (Vcb->NestingLevel < CurrentTopLevelContext->ThreadIrpC"
          "ontext->Vcb->NestingLevel)) || ((CurrentTopLevelContext->ThreadIrpContext->MajorFunction == IRP_MJ_PNP) && (Cu"
          "rrentTopLevelContext->ThreadIrpContext->MinorFunction == IRP_MN_SURPRISE_REMOVAL))");
      }
    }
  }
  if ( (v5 & 2) == 0 )
    return TopLevelIrp;
  v9 = 0LL;
  *(_QWORD *)(a1 + 24) = TopLevelIrp;
  *(_DWORD *)(a1 + 4) = 0;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_BYTE *)a1 = v5 & 1;
  *(_BYTE *)(a1 + 2) = 0;
  if ( v5 >= 0x20u )
  {
    *(_QWORD *)(a1 + 8) = *(_QWORD *)(TopLevelIrp + 8);
    v10 = 1;
    v9 = *(_QWORD *)(TopLevelIrp + 16);
  }
  else
  {
    *(_QWORD *)(a1 + 8) = 0LL;
    v10 = 0;
  }
  *(_QWORD *)(a1 + 16) = v9;
  *(_BYTE *)(a1 + 1) = v10;
  return a1;
}
