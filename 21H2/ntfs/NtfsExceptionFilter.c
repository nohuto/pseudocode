/*
 * XREFs of NtfsExceptionFilter @ 0x1C000F7EC
 * Callers:
 *     NtfsFsdRead @ 0x1C0007480 (NtfsFsdRead.c)
 *     NtfsAsyncCachedReadRequest @ 0x1C0012288 (NtfsAsyncCachedReadRequest.c)
 *     NtfsFsdWrite @ 0x1C0017BC0 (NtfsFsdWrite.c)
 *     NtfsFspDispatch @ 0x1C0026F50 (NtfsFspDispatch.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C0029BB0 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsFsdLockControl @ 0x1C004BC10 (NtfsFsdLockControl.c)
 *     NtfsRepairObjectId @ 0x1C004F170 (NtfsRepairObjectId.c)
 *     NtfsCommonReadCallout @ 0x1C004FB90 (NtfsCommonReadCallout.c)
 *     TxfThawRmsWorker @ 0x1C0057760 (TxfThawRmsWorker.c)
 *     TxfActOnFileExceptionFilter @ 0x1C005B220 (TxfActOnFileExceptionFilter.c)
 *     TxfKtmNotificationExceptionFilter @ 0x1C005DFA0 (TxfKtmNotificationExceptionFilter.c)
 *     NtfsNotifyAccessCheck @ 0x1C00CBE94 (NtfsNotifyAccessCheck.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C00DC5FC (NtfsCreateAttributeWithAllocation.c)
 *     NtfsFsdDirectoryControl @ 0x1C00E1EF0 (NtfsFsdDirectoryControl.c)
 *     NtfsFsdSetInformation @ 0x1C00EF3A0 (NtfsFsdSetInformation.c)
 *     NtfsFsdDeviceControl @ 0x1C00FA410 (NtfsFsdDeviceControl.c)
 *     NtfsFsdFileSystemControl @ 0x1C00FA590 (NtfsFsdFileSystemControl.c)
 *     NtOfsPostNewLength @ 0x1C00FD0D0 (NtOfsPostNewLength.c)
 *     NtfsFspCloseInternal @ 0x1C0102CD0 (NtfsFspCloseInternal.c)
 *     NtfsFsdClose @ 0x1C0105830 (NtfsFsdClose.c)
 *     NtfsFsdCleanup @ 0x1C01061D0 (NtfsFsdCleanup.c)
 *     NtfsFsdCreate @ 0x1C0106670 (NtfsFsdCreate.c)
 *     NtfsFsdDispatchSwitch @ 0x1C0107790 (NtfsFsdDispatchSwitch.c)
 *     NtfsCommonQueryOpen @ 0x1C010FE10 (NtfsCommonQueryOpen.c)
 *     NtfsCommonFlushBuffersCallout @ 0x1C0110EB0 (NtfsCommonFlushBuffersCallout.c)
 *     NtfsCommonCreateCallout @ 0x1C0110FE0 (NtfsCommonCreateCallout.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0121DC0 (NtfsCreateAttributeWithValue.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C014C5D0 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsCheckpointAllVolumesWorker @ 0x1C014E3F0 (NtfsCheckpointAllVolumesWorker.c)
 *     NtfsTelemetryVolumeInfo @ 0x1C01507A0 (NtfsTelemetryVolumeInfo.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C0151944 (NtfsGetAllocatedClustersCount.c)
 *     NtfsFsdFlushBuffers @ 0x1C015B240 (NtfsFsdFlushBuffers.c)
 *     NtfsCommonCleanupCallout @ 0x1C0160070 (NtfsCommonCleanupCallout.c)
 *     NtfsCommonDispatchCallout @ 0x1C01603D0 (NtfsCommonDispatchCallout.c)
 *     NtfsTelemetryLogFileObjectInfo @ 0x1C0165540 (NtfsTelemetryLogFileObjectInfo.c)
 *     NtfsFsdPnp @ 0x1C01679E0 (NtfsFsdPnp.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C016D1C8 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfTransMgrPrepareCommit @ 0x1C016D3B8 (TxfTransMgrPrepareCommit.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C01709C4 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfFsctlModifyRm @ 0x1C01793F8 (TxfFsctlModifyRm.c)
 *     TxfIoCreateFile @ 0x1C017B07C (TxfIoCreateFile.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C0185888 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     TxfTransMgrCheckpoint @ 0x1C018773C (TxfTransMgrCheckpoint.c)
 *     TxfInitializeVolume @ 0x1C018F748 (TxfInitializeVolume.c)
 *     NtfsSpecialDispatch @ 0x1C019E210 (NtfsSpecialDispatch.c)
 *     NtfsMountVolume @ 0x1C01A19F0 (NtfsMountVolume.c)
 *     TxfDeleteLinks @ 0x1C01A7EDC (TxfDeleteLinks.c)
 *     TxfScavengeTxfIds @ 0x1C01A8ABC (TxfScavengeTxfIds.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C01B3520 (NtfsUpdateDynamicRegistrySettings.c)
 *     TxfRollforwardUndo @ 0x1C01B6414 (TxfRollforwardUndo.c)
 *     TxfRollforwardRedo @ 0x1C01B7398 (TxfRollforwardRedo.c)
 *     NtfsFlushCacheCallout @ 0x1C01FB360 (NtfsFlushCacheCallout.c)
 *     NtfsPostCreateCallout @ 0x1C02080A0 (NtfsPostCreateCallout.c)
 *     NtfsPerformHotFix @ 0x1C020C460 (NtfsPerformHotFix.c)
 *     NtfsCommonSetInformationCallout @ 0x1C0210540 (NtfsCommonSetInformationCallout.c)
 *     NtfsCreateUsnJournal @ 0x1C0217B6C (NtfsCreateUsnJournal.c)
 *     NtfsEdpKeysStateWnfCallback @ 0x1C0236A00 (NtfsEdpKeysStateWnfCallback.c)
 *     NtfsMarkUserLimit @ 0x1C023B590 (NtfsMarkUserLimit.c)
 *     NtfsRepairQuotaIndex @ 0x1C023C680 (NtfsRepairQuotaIndex.c)
 *     NtfsRepairItem @ 0x1C024D748 (NtfsRepairItem.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C0255428 (TxfShutdownVolumeNoRaise.c)
 *     TxfAsynchronousRmShutdown @ 0x1C025AA80 (TxfAsynchronousRmShutdown.c)
 *     TxfThawRmForSnapshot @ 0x1C0260FB0 (TxfThawRmForSnapshot.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C026762C (TxfTransMgrRebuildIsolation.c)
 *     TxfAddLogContainerForLFFInRecovery @ 0x1C026BA24 (TxfAddLogContainerForLFFInRecovery.c)
 *     TxfTransDoNextRedo @ 0x1C027B410 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C027BF24 (TxfTransDoNextUndo.c)
 *     TxfTransMgrAbort @ 0x1C027D094 (TxfTransMgrAbort.c)
 *     NtfsDeleteUsnSpecial @ 0x1C0283530 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCorruptionBreakPointTest @ 0x1C000FA6C (NtfsCorruptionBreakPointTest.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     WPP_SF_d @ 0x1C0045240 (WPP_SF_d.c)
 *     McTemplateK0ph_EtwWriteTransfer @ 0x1C004E670 (McTemplateK0ph_EtwWriteTransfer.c)
 *     WPP_SF_Lqqqqqqqqqqqqqqqqqqqq @ 0x1C004EEC8 (WPP_SF_Lqqqqqqqqqqqqqqqqqqqq.c)
 *     NtfsRepairGetTopLevelIrpContext @ 0x1C005266C (NtfsRepairGetTopLevelIrpContext.c)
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
