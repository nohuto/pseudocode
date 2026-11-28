/*
 * XREFs of NtfsInitializeTopLevelIrp @ 0x1C000A730
 * Callers:
 *     NtfsFsdRead @ 0x1C0009070 (NtfsFsdRead.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0012524 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsFsdWrite @ 0x1C001AF30 (NtfsFsdWrite.c)
 *     NtfsFspDispatch @ 0x1C0025DB0 (NtfsFspDispatch.c)
 *     NtfsFlushLsnStreamsWorker @ 0x1C002CB00 (NtfsFlushLsnStreamsWorker.c)
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker @ 0x1C00484A0 (NtfsFlushVolumeMultiThreadFcbWalkerWorker.c)
 *     NtfsFsdLockControl @ 0x1C004A560 (NtfsFsdLockControl.c)
 *     TxfThawRmsWorker @ 0x1C0056000 (TxfThawRmsWorker.c)
 *     NtfsNotifyAccessCheck @ 0x1C00C9EA4 (NtfsNotifyAccessCheck.c)
 *     NtfsFsdDirectoryControl @ 0x1C00E1CC0 (NtfsFsdDirectoryControl.c)
 *     NtfsFsdClose @ 0x1C00EB1A0 (NtfsFsdClose.c)
 *     NtfsFsdCleanup @ 0x1C00EBB40 (NtfsFsdCleanup.c)
 *     NtfsFsdCreate @ 0x1C00EBFE0 (NtfsFsdCreate.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00ED100 (NtfsFsdDispatchSwitch.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C0109030 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C010A040 (NtfsGetPurgeKernelEAState.c)
 *     NtfsCheckpointAllVolumes @ 0x1C010A880 (NtfsCheckpointAllVolumes.c)
 *     NtfsFspCloseInternal @ 0x1C010B670 (NtfsFspCloseInternal.c)
 *     NtfsFsdDeviceControl @ 0x1C010DF90 (NtfsFsdDeviceControl.c)
 *     NtfsFsdFileSystemControl @ 0x1C010E110 (NtfsFsdFileSystemControl.c)
 *     NtfsFsdSetInformation @ 0x1C0120B90 (NtfsFsdSetInformation.c)
 *     NtfsCommonQueryOpen @ 0x1C014CE20 (NtfsCommonQueryOpen.c)
 *     NtfsFsdFlushBuffers @ 0x1C01546F0 (NtfsFsdFlushBuffers.c)
 *     NtfsCheckUsnTimeOut @ 0x1C015E3C0 (NtfsCheckUsnTimeOut.c)
 *     NtfsTelemetryLogFileObjectInfo @ 0x1C0160BC0 (NtfsTelemetryLogFileObjectInfo.c)
 *     NtfsFsdPnp @ 0x1C0163060 (NtfsFsdPnp.c)
 *     TxfTransMgrPrepareCommit @ 0x1C016954C (TxfTransMgrPrepareCommit.c)
 *     NtfsTelemetryVolumeInfoWorkItem @ 0x1C0178240 (NtfsTelemetryVolumeInfoWorkItem.c)
 *     NtfsSpecialDispatch @ 0x1C01857D0 (NtfsSpecialDispatch.c)
 *     TxfInitializeVolume @ 0x1C01905E4 (TxfInitializeVolume.c)
 *     TxfProcessDeferredAbortQueue @ 0x1C019E708 (TxfProcessDeferredAbortQueue.c)
 *     TxfDeleteLinks @ 0x1C019E97C (TxfDeleteLinks.c)
 *     TxfCriticalRmWorkItem @ 0x1C019F2E0 (TxfCriticalRmWorkItem.c)
 *     TxfScavengeTxfIds @ 0x1C019F55C (TxfScavengeTxfIds.c)
 *     TxfFlushToLsn @ 0x1C01A2DB0 (TxfFlushToLsn.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C01A8EC0 (NtfsUpdateDynamicRegistrySettings.c)
 *     TxfCreateIrpContextForRecovery @ 0x1C01ADF9C (TxfCreateIrpContextForRecovery.c)
 *     NtfsSpotVerifyExpiry @ 0x1C0202B50 (NtfsSpotVerifyExpiry.c)
 *     NtfsPerformHotFix @ 0x1C02088B0 (NtfsPerformHotFix.c)
 *     NtfsEdpKeysStateWnfCallback @ 0x1C0232BB0 (NtfsEdpKeysStateWnfCallback.c)
 *     NtfsRepairItem @ 0x1C0248BF4 (NtfsRepairItem.c)
 *     NtfsFsdShutdown @ 0x1C02500D0 (NtfsFsdShutdown.c)
 *     TxfAsynchronousRmShutdown @ 0x1C0255C40 (TxfAsynchronousRmShutdown.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C02627AC (TxfTransMgrRebuildIsolation.c)
 *     TxfRollbackToSavepoint @ 0x1C0275A20 (TxfRollbackToSavepoint.c)
 *     TxfTransMgrAbort @ 0x1C02781B8 (TxfTransMgrAbort.c)
 *     TxfTransSwitchLoggingMode @ 0x1C0279C74 (TxfTransSwitchLoggingMode.c)
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C00660D4 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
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
