/*
 * XREFs of NtfsExceptionFilter @ 0x1C0018488
 * Callers:
 *     NtfsFsdRead @ 0x1C0009070 (NtfsFsdRead.c)
 *     NtfsAsyncCachedReadRequest @ 0x1C0011104 (NtfsAsyncCachedReadRequest.c)
 *     NtfsFsdWrite @ 0x1C001AF30 (NtfsFsdWrite.c)
 *     NtfsFspDispatch @ 0x1C0025DB0 (NtfsFspDispatch.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C0028FF0 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsFsdLockControl @ 0x1C004A560 (NtfsFsdLockControl.c)
 *     NtfsRepairObjectId @ 0x1C004DAC0 (NtfsRepairObjectId.c)
 *     NtfsCommonReadCallout @ 0x1C004E4B0 (NtfsCommonReadCallout.c)
 *     TxfThawRmsWorker @ 0x1C0056000 (TxfThawRmsWorker.c)
 *     TxfActOnFileExceptionFilter @ 0x1C0059AC0 (TxfActOnFileExceptionFilter.c)
 *     TxfKtmNotificationExceptionFilter @ 0x1C005C840 (TxfKtmNotificationExceptionFilter.c)
 *     NtfsNotifyAccessCheck @ 0x1C00C9EA4 (NtfsNotifyAccessCheck.c)
 *     NtfsFsdDirectoryControl @ 0x1C00E1CC0 (NtfsFsdDirectoryControl.c)
 *     NtfsFsdClose @ 0x1C00EB1A0 (NtfsFsdClose.c)
 *     NtfsFsdCleanup @ 0x1C00EBB40 (NtfsFsdCleanup.c)
 *     NtfsFsdCreate @ 0x1C00EBFE0 (NtfsFsdCreate.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00ED100 (NtfsFsdDispatchSwitch.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C0109030 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsFspCloseInternal @ 0x1C010B670 (NtfsFspCloseInternal.c)
 *     NtfsCheckpointAllVolumesWorker @ 0x1C010C920 (NtfsCheckpointAllVolumesWorker.c)
 *     NtfsFsdDeviceControl @ 0x1C010DF90 (NtfsFsdDeviceControl.c)
 *     NtfsFsdFileSystemControl @ 0x1C010E110 (NtfsFsdFileSystemControl.c)
 *     NtOfsPostNewLength @ 0x1C0110F24 (NtOfsPostNewLength.c)
 *     NtfsCommonFlushBuffersCallout @ 0x1C01131F0 (NtfsCommonFlushBuffersCallout.c)
 *     NtfsCommonCreateCallout @ 0x1C011E4D0 (NtfsCommonCreateCallout.c)
 *     NtfsFsdSetInformation @ 0x1C0120B90 (NtfsFsdSetInformation.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0131E10 (NtfsCreateAttributeWithValue.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C0144FE4 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsCommonQueryOpen @ 0x1C014CE20 (NtfsCommonQueryOpen.c)
 *     NtfsFsdFlushBuffers @ 0x1C01546F0 (NtfsFsdFlushBuffers.c)
 *     NtfsTelemetryVolumeInfo @ 0x1C0156090 (NtfsTelemetryVolumeInfo.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C0157234 (NtfsGetAllocatedClustersCount.c)
 *     NtfsCommonCleanupCallout @ 0x1C015DA90 (NtfsCommonCleanupCallout.c)
 *     NtfsCommonDispatchCallout @ 0x1C015DBC0 (NtfsCommonDispatchCallout.c)
 *     NtfsTelemetryLogFileObjectInfo @ 0x1C0160BC0 (NtfsTelemetryLogFileObjectInfo.c)
 *     NtfsFsdPnp @ 0x1C0163060 (NtfsFsdPnp.c)
 *     TxfTransMgrPrepareCommit @ 0x1C016954C (TxfTransMgrPrepareCommit.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C016C8AC (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C016CE48 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfFsctlModifyRm @ 0x1C01700E8 (TxfFsctlModifyRm.c)
 *     TxfIoCreateFile @ 0x1C0171D6C (TxfIoCreateFile.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C0178434 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     NtfsSpecialDispatch @ 0x1C01857D0 (NtfsSpecialDispatch.c)
 *     NtfsMountVolume @ 0x1C0188ED8 (NtfsMountVolume.c)
 *     TxfInitializeVolume @ 0x1C01905E4 (TxfInitializeVolume.c)
 *     TxfTransMgrCheckpoint @ 0x1C0195E4C (TxfTransMgrCheckpoint.c)
 *     TxfDeleteLinks @ 0x1C019E97C (TxfDeleteLinks.c)
 *     TxfScavengeTxfIds @ 0x1C019F55C (TxfScavengeTxfIds.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C01A8EC0 (NtfsUpdateDynamicRegistrySettings.c)
 *     TxfRollforwardUndo @ 0x1C01ABDB4 (TxfRollforwardUndo.c)
 *     TxfRollforwardRedo @ 0x1C01ACD28 (TxfRollforwardRedo.c)
 *     NtfsFlushCacheCallout @ 0x1C01F7750 (NtfsFlushCacheCallout.c)
 *     NtfsPostCreateCallout @ 0x1C02044F0 (NtfsPostCreateCallout.c)
 *     NtfsPerformHotFix @ 0x1C02088B0 (NtfsPerformHotFix.c)
 *     NtfsCommonSetInformationCallout @ 0x1C020C910 (NtfsCommonSetInformationCallout.c)
 *     NtfsCreateUsnJournal @ 0x1C0213EF4 (NtfsCreateUsnJournal.c)
 *     NtfsEdpKeysStateWnfCallback @ 0x1C0232BB0 (NtfsEdpKeysStateWnfCallback.c)
 *     NtfsMarkUserLimit @ 0x1C02375A0 (NtfsMarkUserLimit.c)
 *     NtfsRepairQuotaIndex @ 0x1C02385B0 (NtfsRepairQuotaIndex.c)
 *     NtfsRepairItem @ 0x1C0248BF4 (NtfsRepairItem.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C02505E8 (TxfShutdownVolumeNoRaise.c)
 *     TxfAsynchronousRmShutdown @ 0x1C0255C40 (TxfAsynchronousRmShutdown.c)
 *     TxfThawRmForSnapshot @ 0x1C025C130 (TxfThawRmForSnapshot.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C02627AC (TxfTransMgrRebuildIsolation.c)
 *     TxfAddLogContainerForLFFInRecovery @ 0x1C0266BA4 (TxfAddLogContainerForLFFInRecovery.c)
 *     TxfTransDoNextRedo @ 0x1C0276534 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C0277048 (TxfTransDoNextUndo.c)
 *     TxfTransMgrAbort @ 0x1C02781B8 (TxfTransMgrAbort.c)
 *     NtfsDeleteUsnSpecial @ 0x1C027E660 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCorruptionBreakPointTest @ 0x1C0018708 (NtfsCorruptionBreakPointTest.c)
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     WPP_SF_d @ 0x1C0043BB0 (WPP_SF_d.c)
 *     McTemplateK0ph_EtwWriteTransfer @ 0x1C004CFC0 (McTemplateK0ph_EtwWriteTransfer.c)
 *     WPP_SF_Lqqqqqqqqqqqqqqqqqqqq @ 0x1C004D818 (WPP_SF_Lqqqqqqqqqqqqqqqqqqqq.c)
 *     NtfsRepairGetTopLevelIrpContext @ 0x1C0050F7C (NtfsRepairGetTopLevelIrpContext.c)
 */

__int64 __fastcall NtfsExceptionFilter(ULONG_PTR BugCheckParameter2, unsigned __int32 **a2)
{
  char *v2; // rsi
  unsigned __int32 v5; // ebx
  int v6; // edx
  int v7; // ecx
  __int64 v8; // rdx
  int v9; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 TopLevelIrpContext; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  USHORT v16; // ax
  int v17; // r8d
  _OWORD *v18; // rax
  _OWORD *ActivityIdThread; // rax
  _OWORD v20[2]; // [rsp+C0h] [rbp-80h] BYREF
  PVOID BackTrace[20]; // [rsp+E0h] [rbp-60h] BYREF

  v2 = 0LL;
  v5 = **a2;
  if ( NtfsStatusDebugFlags
    && v5 != 294
    && v5
    && v5 != -1073741608
    && v5 - 298 > 1
    && v5 < 0xFFFFFFED
    && v5 != -1073741802
    && v5 + 2147483643 > 1
    && v5 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v5, 1640458LL);
  }
  if ( !FsRtlIsNtstatusExpected(**a2) )
    return 0LL;
  if ( v5 == -1073741818 && (*a2)[6] >= 3 )
  {
    v5 = (*a2)[12];
    if ( v5 == -1073741740 )
      v5 = -1073741608;
  }
  if ( BugCheckParameter2 )
  {
    if ( *(_BYTE *)(BugCheckParameter2 + 28) == 13
      && *(_BYTE *)(BugCheckParameter2 + 29) == 1
      && (v5 == -1073741566 || v5 == -1073741774 || v5 == -1073741741) )
    {
      v11 = *(_QWORD *)(BugCheckParameter2 + 96);
      if ( v11 )
      {
        if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 248) + 16LL) + 48LL) & 0x100) != 0
          && (*(_DWORD *)(v11 + 4) & 0x10) == 0 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41)
            && (*(_DWORD *)(BugCheckParameter2 + 16) & 0x100000) == 0 )
          {
            WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_cd6d6e2de41c33d8bb8f7f9147758b06_Traceguids, v5);
          }
          KeBugCheckEx(0x24u, 0xB400190887uLL, BugCheckParameter2, (int)v5, 0LL);
        }
      }
    }
    NtfsCorruptionBreakPointTest(BugCheckParameter2, v5);
    if ( v5 == -1073741566 || v5 == -1073741774 || v5 == -1073741741 )
    {
      v12 = *(_QWORD *)(BugCheckParameter2 + 96);
      if ( v12 )
      {
        if ( KeGetCurrentThread() == *(struct _KTHREAD **)(v12 + 5576)
          && (v5 != -1073741566 || (*(_DWORD *)(BugCheckParameter2 + 428) & 0x80008) == 0) )
        {
          TopLevelIrpContext = NtfsRepairGetTopLevelIrpContext(BugCheckParameter2);
          *(_DWORD *)(TopLevelIrpContext + 4) |= 0x80000000;
        }
      }
    }
    v6 = *(_DWORD *)(BugCheckParameter2 + 12);
    v7 = *(_DWORD *)(BugCheckParameter2 + 4);
    if ( (v6 & 1) == 0 )
    {
      v7 |= 0x800u;
      *(_DWORD *)(BugCheckParameter2 + 4) = v7;
    }
    v8 = v6 | 1u;
    v9 = v7;
    *(_DWORD *)(BugCheckParameter2 + 12) = v8;
    if ( BugCheckParameter2 == *(_QWORD *)(BugCheckParameter2 + 136) )
    {
      v8 = *(unsigned int *)(BugCheckParameter2 + 20);
      if ( (_DWORD)v8 == -1073741608 || (_DWORD)v8 == -1073741432 )
      {
        v5 = *(_DWORD *)(BugCheckParameter2 + 20);
        v9 = v7 | 0x10000000;
        *(_DWORD *)(BugCheckParameter2 + 4) = v7 | 0x10000000;
      }
    }
    if ( (v9 & 0x100) == 0 )
    {
      if ( v5 == -1073741432 )
      {
        v14 = *(_QWORD *)(BugCheckParameter2 + 96);
        *(_DWORD *)(BugCheckParameter2 + 384) = 0;
        *(_DWORD *)(v14 + 6704) = 1;
      }
      if ( !FsRtlIsNtstatusExpected(v5) || v5 == -1073741437 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41)
          && (*(_DWORD *)(BugCheckParameter2 + 16) & 0x100000) == 0 )
        {
          WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 12LL, &WPP_cd6d6e2de41c33d8bb8f7f9147758b06_Traceguids, v5);
        }
        KeBugCheckEx(0x24u, 0xB500190903uLL, (ULONG_PTR)*a2, (ULONG_PTR)a2[1], *((_QWORD *)*a2 + 2));
      }
      if ( v5 == -1073741756 && *(_BYTE *)(BugCheckParameter2 + 28) == 4 )
      {
        v15 = *(_QWORD *)(BugCheckParameter2 + 104);
        if ( v15 )
        {
          if ( (*(_DWORD *)(v15 + 16) & 2) != 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225556LL, 1640689LL);
            v5 = -1073741740;
          }
        }
      }
      if ( *(int *)(BugCheckParameter2 + 20) >= 0 )
      {
        if ( NtfsStatusDebugFlags
          && v5 != 294
          && v5
          && v5 != -1073741608
          && v5 - 298 > 1
          && v5 < 0xFFFFFFED
          && v5 != -1073741802
          && v5 + 2147483643 > 1
          && v5 != 259 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, v5, 1640694LL);
        }
        *(_DWORD *)(BugCheckParameter2 + 20) = v5;
      }
      v9 = *(_DWORD *)(BugCheckParameter2 + 4);
    }
    *(_DWORD *)(BugCheckParameter2 + 4) = v9 & 0xFFFFFEFF;
    if ( v5 == -1073741432 )
    {
      *(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 136) + 192LL) = *(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 96)
                                                                             + 824LL);
      ++*(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 96) + 4860LL);
      if ( *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u )
      {
        memset(BackTrace, 0, sizeof(BackTrace));
        v16 = RtlCaptureStackBackTrace(0, 0x14u, BackTrace, 0LL);
        if ( v16 < 0x14u )
          memset(&BackTrace[v16], 0, 8LL * (20 - (unsigned int)v16));
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*(_DWORD *)(BugCheckParameter2 + 16) & 0x100000) == 0 )
        {
          WPP_SF_Lqqqqqqqqqqqqqqqqqqqq(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            v8,
            v17,
            *(_DWORD *)(BugCheckParameter2 + 384),
            (char)BackTrace[0],
            (char)BackTrace[1],
            (char)BackTrace[2],
            (char)BackTrace[3],
            (char)BackTrace[4],
            (char)BackTrace[5],
            (char)BackTrace[6],
            (char)BackTrace[7],
            (char)BackTrace[8],
            (char)BackTrace[9],
            (char)BackTrace[10],
            (char)BackTrace[11],
            (char)BackTrace[12],
            (char)BackTrace[13],
            (char)BackTrace[14],
            (char)BackTrace[15],
            (char)BackTrace[16],
            (char)BackTrace[17],
            (char)BackTrace[18],
            (char)BackTrace[19]);
        }
      }
      if ( (Microsoft_Windows_NtfsEnableBits & 0x2000) != 0 )
      {
        v18 = *(_OWORD **)(BugCheckParameter2 + 112);
        memset(v20, 0, 24);
        if ( v18 )
        {
          v2 = (char *)v20 + 8;
          *(_OWORD *)((char *)v20 + 8) = *v18;
        }
        else
        {
          ActivityIdThread = (_OWORD *)IoGetActivityIdThread();
          if ( ActivityIdThread )
          {
            v2 = (char *)v20 + 8;
            *(_OWORD *)((char *)v20 + 8) = *ActivityIdThread;
          }
        }
        McTemplateK0ph_EtwWriteTransfer(*(unsigned __int16 *)(BugCheckParameter2 + 384), v8, v2);
      }
    }
  }
  else if ( !FsRtlIsNtstatusExpected(v5) || v5 == -1073741437 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_cd6d6e2de41c33d8bb8f7f9147758b06_Traceguids, v5);
    }
    KeBugCheckEx(0x24u, 0xB300190865uLL, (ULONG_PTR)*a2, (ULONG_PTR)a2[1], *((_QWORD *)*a2 + 2));
  }
  return 1LL;
}
