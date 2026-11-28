/*
 * XREFs of NtfsProcessException @ 0x1C0010098
 * Callers:
 *     NtfsFsdRead @ 0x1C0007480 (NtfsFsdRead.c)
 *     NtfsFsdWrite @ 0x1C0017BC0 (NtfsFsdWrite.c)
 *     NtfsFspDispatch @ 0x1C0026F50 (NtfsFspDispatch.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C0029BB0 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsFsdLockControl @ 0x1C004BC10 (NtfsFsdLockControl.c)
 *     NtfsCommonReadCallout @ 0x1C004FB90 (NtfsCommonReadCallout.c)
 *     TxfThawRmsWorker @ 0x1C0057760 (TxfThawRmsWorker.c)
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
 *     NtfsCommonFlushBuffersCallout @ 0x1C0110EB0 (NtfsCommonFlushBuffersCallout.c)
 *     NtfsCommonCreateCallout @ 0x1C0110FE0 (NtfsCommonCreateCallout.c)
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
 *     TxfActOnFile @ 0x1C016E59C (TxfActOnFile.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C01709C4 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfFsctlModifyRm @ 0x1C01793F8 (TxfFsctlModifyRm.c)
 *     TxfIoCreateFile @ 0x1C017B07C (TxfIoCreateFile.c)
 *     TxfTransMgrCheckpoint @ 0x1C018773C (TxfTransMgrCheckpoint.c)
 *     TxfConvertRmPoliciesToClfsPolicies @ 0x1C018C830 (TxfConvertRmPoliciesToClfsPolicies.c)
 *     TxfInitializeVolume @ 0x1C018F748 (TxfInitializeVolume.c)
 *     NtfsSpecialDispatch @ 0x1C019E210 (NtfsSpecialDispatch.c)
 *     TxfDeleteLinks @ 0x1C01A7EDC (TxfDeleteLinks.c)
 *     TxfScavengeTxfIds @ 0x1C01A8ABC (TxfScavengeTxfIds.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C01B3520 (NtfsUpdateDynamicRegistrySettings.c)
 *     TxfRollforwardUndo @ 0x1C01B6414 (TxfRollforwardUndo.c)
 *     TxfRollforwardRedo @ 0x1C01B7398 (TxfRollforwardRedo.c)
 *     NtfsPerformHotFix @ 0x1C020C460 (NtfsPerformHotFix.c)
 *     NtfsCommonSetInformationCallout @ 0x1C0210540 (NtfsCommonSetInformationCallout.c)
 *     NtfsCreateUsnJournal @ 0x1C0217B6C (NtfsCreateUsnJournal.c)
 *     NtfsEdpKeysStateWnfCallback @ 0x1C0236A00 (NtfsEdpKeysStateWnfCallback.c)
 *     NtfsRepairItem @ 0x1C024D748 (NtfsRepairItem.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C0255428 (TxfShutdownVolumeNoRaise.c)
 *     TxfAsynchronousRmShutdown @ 0x1C025AA80 (TxfAsynchronousRmShutdown.c)
 *     TxfThawRmForSnapshot @ 0x1C0260FB0 (TxfThawRmForSnapshot.c)
 *     TxfCreateNewRMGuid @ 0x1C0261E5C (TxfCreateNewRMGuid.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C026762C (TxfTransMgrRebuildIsolation.c)
 *     TxfAddLogContainerForLFFInRecovery @ 0x1C026BA24 (TxfAddLogContainerForLFFInRecovery.c)
 *     TxfTransDoNextRedo @ 0x1C027B410 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C027BF24 (TxfTransDoNextUndo.c)
 *     TxfTransMgrAbort @ 0x1C027D094 (TxfTransMgrAbort.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSetIrpContextVcb @ 0x1C000B9EC (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000CF80 (NtfsInitializeIrpContextInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000E490 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C000E700 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseVcb @ 0x1C000F680 (NtfsReleaseVcb.c)
 *     NtfsFindRollbackStructByType @ 0x1C000F7B0 (NtfsFindRollbackStructByType.c)
 *     NtfsRestoreScbSnapshots @ 0x1C0011078 (NtfsRestoreScbSnapshots.c)
 *     TxfProcessCancelList @ 0x1C0011D34 (TxfProcessCancelList.c)
 *     NtfsPostRequest @ 0x1C0011ED0 (NtfsPostRequest.c)
 *     TxfProcessTxfFcbCleanupList @ 0x1C001225C (TxfProcessTxfFcbCleanupList.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C0012684 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsFreeRestartTableIndex @ 0x1C001D864 (NtfsFreeRestartTableIndex.c)
 *     TxfProcessTxfFcbCleanupListInternal @ 0x1C0031BBC (TxfProcessTxfFcbCleanupListInternal.c)
 *     WPP_SF_qD @ 0x1C0044E00 (WPP_SF_qD.c)
 *     WPP_SF_qqqDD @ 0x1C004B858 (WPP_SF_qqqDD.c)
 *     NtfsProcessExceptionFilter @ 0x1C004ECE0 (NtfsProcessExceptionFilter.c)
 *     WPP_SF_qqqqi @ 0x1C004F054 (WPP_SF_qqqqi.c)
 *     NtfsFreeRepairItem @ 0x1C0051020 (NtfsFreeRepairItem.c)
 *     NtfsPostRepairRequest @ 0x1C0051B4C (NtfsPostRepairRequest.c)
 *     NtfsRepairGetTopLevelIrpContext @ 0x1C005266C (NtfsRepairGetTopLevelIrpContext.c)
 *     NtfsRepairIsTopLevelRequest @ 0x1C0052704 (NtfsRepairIsTopLevelRequest.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C005F52C (NtfsPostVcbIsCorrupt.c)
 *     NtfsProcessRollbackListPriv @ 0x1C01124B0 (NtfsProcessRollbackListPriv.c)
 *     NtfsAcquireFcbTableExclusive @ 0x1C0123038 (NtfsAcquireFcbTableExclusive.c)
 *     NtfsDeleteFcb @ 0x1C0123060 (NtfsDeleteFcb.c)
 *     NtfsReleaseFcbTable @ 0x1C0125DE4 (NtfsReleaseFcbTable.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C01406A4 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsAbortTransaction @ 0x1C017E770 (NtfsAbortTransaction.c)
 *     TxfRestoreIsoSnapshots @ 0x1C025FAFC (TxfRestoreIsoSnapshots.c)
 */

__int64 __fastcall NtfsProcessException(__int64 a1, unsigned __int64 a2, unsigned int a3, __int64 a4)
{
  unsigned __int64 v4; // r13
  unsigned int v5; // esi
  __int64 v6; // rbx
  unsigned int v7; // esi
  __int64 v8; // r14
  __int64 v9; // r8
  __int64 v10; // rax
  __int64 v11; // r8
  char *v12; // rax
  char *v13; // r12
  char *v14; // r15
  __int64 v15; // r13
  _QWORD *v16; // rdx
  __int64 v17; // rax
  void *v18; // rcx
  __int64 v19; // rcx
  int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rax
  int v24; // ecx
  __int64 v25; // r15
  __int64 v26; // rdx
  _BYTE *v27; // r12
  char v28; // al
  _DWORD *v29; // r14
  unsigned int v30; // eax
  __int64 v31; // r14
  int v33; // eax
  __int64 v34; // rcx
  char v35; // al
  __int64 v36; // rcx
  _QWORD *v37; // r15
  _QWORD *v38; // r13
  __int64 TopLevelIrpContext; // rax
  __int64 v40; // rsi
  __int64 v41; // r8
  PIRP TopLevelIrp; // rax
  __int64 v43; // rsi
  int v44; // eax
  struct _MDL *v45; // rdx
  __int64 v46; // r9
  int v47; // eax
  char v48; // [rsp+40h] [rbp-B8h]
  unsigned __int64 v49; // [rsp+48h] [rbp-B0h]
  __int64 v50; // [rsp+50h] [rbp-A8h] BYREF
  int v51; // [rsp+58h] [rbp-A0h]
  __int64 v52; // [rsp+60h] [rbp-98h]
  char *v53; // [rsp+68h] [rbp-90h]
  char *v54; // [rsp+70h] [rbp-88h]
  __int64 v55; // [rsp+78h] [rbp-80h]
  _QWORD *v56; // [rsp+80h] [rbp-78h]
  _QWORD *v57; // [rsp+88h] [rbp-70h] BYREF
  __int64 v58; // [rsp+90h] [rbp-68h]
  unsigned __int64 v59; // [rsp+98h] [rbp-60h]
  unsigned __int64 v61; // [rsp+108h] [rbp+10h]
  unsigned int v63; // [rsp+110h] [rbp+18h]
  char v64; // [rsp+118h] [rbp+20h] BYREF

  v61 = a2;
  v50 = 0LL;
  v48 = 0;
  v53 = 0LL;
  v4 = 0LL;
  v49 = 0LL;
  v55 = 0LL;
  v5 = a3;
  if ( NtfsStatusDebugFlags
    && a3
    && a3 != 294
    && a3 != -1073741608
    && a3 - 298 > 1
    && a3 < 0xFFFFFFED
    && a3 != -1073741802
    && a3 + 2147483643 > 1
    && a3 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, a3, 1640933LL);
  }
  v6 = a1;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
  {
    WPP_SF_qD(*((_QWORD *)WPP_GLOBAL_Control + 3), 15LL, &WPP_cd6d6e2de41c33d8bb8f7f9147758b06_Traceguids, a1, v5);
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
  {
    WPP_SF_qD(*((_QWORD *)WPP_GLOBAL_Control + 3), 16LL, &WPP_cd6d6e2de41c33d8bb8f7f9147758b06_Traceguids, a1, v5);
  }
  if ( a1 )
  {
    if ( v5 == -1073741432 )
    {
      v34 = *(_QWORD *)(a1 + 96);
      if ( v34 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)(v34 + 8LL * *(int *)(a1 + 384) + 9376));
        v5 = a3;
        v6 = a1;
      }
    }
    if ( (v5 == -1073741566 || v5 == -1073741774) && *(_QWORD *)(v6 + 376) )
    {
      TopLevelIrpContext = NtfsRepairGetTopLevelIrpContext(v6);
      a2 = *(_QWORD *)(v6 + 376);
      if ( (a2 & 1) != 0
        || (*(_DWORD *)(v6 + 12) & 0x8000000) != 0
        || (*(_DWORD *)(TopLevelIrpContext + 12) & 0x8000000) != 0
        || !*(_QWORD *)(v6 + 96)
        || *(_BYTE *)(TopLevelIrpContext + 28) == 18
        || (*(_DWORD *)(v6 + 428) & 0x80008) != 0 )
      {
        if ( !a2 || (a2 & 3) != 0 )
        {
          if ( (a2 & 2) != 0 )
          {
            a2 &= 0xFFFFFFFFFFFFFFFCuLL;
            if ( !_InterlockedCompareExchange((volatile signed __int32 *)(a2 + 20), 0, 1) )
              NtfsFreeRepairItem((PVOID)a2);
            *(_QWORD *)(v6 + 376) = 0LL;
            v6 = a1;
          }
        }
        else
        {
          v40 = *(_QWORD *)(a2 + 152);
          NtfsFreeRepairItem(*(PVOID *)(v6 + 376));
          *(_QWORD *)(v6 + 376) = 0LL;
          NtfsPostVcbIsCorrupt(v6, 0, 0, 0, v40);
        }
      }
      else
      {
        *(_DWORD *)(v6 + 4) |= 0x400u;
        v55 = v6;
        v4 = v61 & -(__int64)((unsigned __int8)NtfsRepairIsTopLevelRequest(v6) != 0);
        v49 = v4;
      }
    }
    v59 = v4;
    v7 = *(_DWORD *)(v6 + 20);
    v51 = v7;
    v63 = v7;
    v8 = *(_QWORD *)(v6 + 96);
    v52 = v8;
    if ( v8 )
    {
      v9 = *(_QWORD *)(v8 + 808);
      if ( v9 )
      {
        a2 = HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors;
        v10 = v9 + 640 * a2;
        v6 = a1;
        if ( v7 == -1073741432 )
          ++*(_DWORD *)(v10 + 104);
        else
          ++*(_DWORD *)(v10 + 108);
      }
    }
    if ( *(_BYTE *)(v6 + 28) == 4 && (*(_BYTE *)(v6 + 29) & 6) == 2 )
    {
      if ( v61 )
      {
        a2 = *(_QWORD *)(v61 + 8);
        if ( a2 )
        {
          v58 = *(_QWORD *)(v61 + 184);
          CcMdlWriteAbort(*(PFILE_OBJECT *)(v58 + 48), (PMDL)a2);
          *(_QWORD *)(v61 + 8) = 0LL;
        }
      }
    }
    if ( v8 )
    {
      LOBYTE(a2) = 1;
      NtfsRestoreScbSnapshots(v6, a2);
      v12 = (char *)(v6 + 224);
      v54 = (char *)(v6 + 224);
      v13 = v53;
      while ( 1 )
      {
        v14 = v12;
        v15 = *((_QWORD *)v12 + 1);
        if ( v15 )
        {
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v15 + 104) + 8LL));
          v19 = *(_QWORD *)(v15 + 296);
          if ( v19 )
          {
            v20 = *((_DWORD *)v14 + 6);
            if ( (v20 & 0x3000) != 0 )
            {
              *(_DWORD *)(v15 + 4) &= ~0x4000u;
              v20 = *((_DWORD *)v14 + 6);
            }
            *(_DWORD *)(v19 + 248) &= ~v20;
            v21 = *(_QWORD *)(v15 + 296);
            if ( *(_DWORD *)(v21 + 248) )
              *(_DWORD *)(v21 + 252) |= *((_DWORD *)v14 + 7);
            else
              *(_DWORD *)(v21 + 252) = 0;
          }
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v15 + 104) + 8LL));
          v22 = *((_QWORD *)v14 + 2);
          if ( v22 )
          {
            *(_DWORD *)(v22 + 144) &= ~0x20u;
            *(_OWORD *)(v14 + 24) = 0LL;
          }
          else
          {
            *(_OWORD *)(v14 + 8) = 0LL;
            *(_OWORD *)(v14 + 24) = 0LL;
            if ( v14 != (char *)(v6 + 224) )
            {
              *(_QWORD *)v13 = *(_QWORD *)v14;
              ExFreePoolWithTag(v14, 0);
              v14 = v13;
              v54 = v13;
            }
          }
        }
        v12 = *(char **)v14;
        if ( !*(_QWORD *)v14 )
          break;
        v13 = v14;
        v53 = v14;
        v54 = v12;
      }
      if ( *(_DWORD *)(v6 + 24) && (*(_DWORD *)(v8 + 4) & 1) != 0 )
      {
        NtfsAbortTransaction(v6);
      }
      else
      {
        v16 = (_QWORD *)(v6 + 272);
        if ( (_QWORD *)*v16 != v16 )
          NtfsProcessRollbackListPriv(v6, v16, ((v51 >> 31) & 3u) + 1, 0LL);
        v17 = *(_QWORD *)(v6 + 432);
        if ( v17 && v17 != v6 + 432 )
        {
          LOBYTE(v11) = 1;
          LOBYTE(v16) = 1;
          TxfProcessTxfFcbCleanupListInternal(v6, v16, v11, 0LL);
        }
        v18 = *(void **)(v6 + 416);
        if ( v18 )
        {
          TxfRestoreIsoSnapshots(v18);
          *(_QWORD *)(v6 + 416) = 0LL;
        }
      }
      LOBYTE(v16) = 1;
      TxfProcessCancelList(v6, v16);
      NtfsRestoreScbSnapshots(v6, 0LL);
      if ( *(_QWORD *)(v8 + 296) == *(_QWORD *)(v8 + 336) || (v23 = *(_QWORD *)(v8 + 72)) == 0 )
      {
        v4 = v49;
      }
      else
      {
        v4 = v49;
        if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v23 + 168) + 104LL) + 64LL)) )
          *(_QWORD *)(v8 + 296) = *(_QWORD *)(v8 + 336);
      }
    }
    v24 = *(_DWORD *)(v6 + 16);
    if ( (v24 & 0x20) != 0 )
    {
      v35 = 0;
      v64 = 0;
      v36 = v24 & 0xFFFFFFDF;
      *(_DWORD *)(v6 + 16) = v36;
      v37 = *(_QWORD **)(v6 + 144);
      v56 = v37;
      while ( v37 != (_QWORD *)(v6 + 144) )
      {
        v38 = v37 - 10;
        v57 = v37 - 10;
        v37 = (_QWORD *)*v37;
        v56 = v37;
        if ( !v35 )
        {
          NtfsAcquireFcbTableExclusive(v36, v8);
          v35 = 1;
          v64 = 1;
        }
        v36 = *((unsigned int *)v38 + 1);
        if ( (v36 & 0x2000000) != 0 )
        {
          LODWORD(v36) = v36 & 0xFDFFFFFF;
          *((_DWORD *)v38 + 1) = v36;
          if ( (v36 & 0x4000000) != 0 && !*((_DWORD *)v38 + 7) )
          {
            NtfsDeleteFcb(v6, &v57, &v64);
            v35 = v64;
          }
          break;
        }
      }
      if ( v35 )
        NtfsReleaseFcbTable(v36, v8);
      NtfsReleaseVcb(v6, v8);
      v4 = v49;
    }
    v25 = v6 + 136;
    v26 = *(_QWORD *)(v6 + 136);
    if ( v6 != v26 && *(int *)(v26 + 20) >= 0 )
    {
      if ( v7 == -1073741740 )
      {
        *(_DWORD *)(*(_QWORD *)v25 + 20LL) = -1073741608;
        v6 = a1;
LABEL_171:
        *(_DWORD *)(*(_QWORD *)v25 + 4LL) |= 0x8000000u;
        goto LABEL_54;
      }
      if ( (v7 & 0x80000000) != 0 )
      {
        if ( (v41 = *(_QWORD *)(v61 + 184), v58 = v41, *(_BYTE *)(v6 + 28) != 4)
          || v7 != -1073741801 && v7 != -1073741670 && v7 != -1073741663
          || (*(_DWORD *)(v61 + 16) & 2) == 0
          || *(_DWORD *)(v41 + 8) <= 0x1000u )
        {
          *(_DWORD *)(v26 + 20) = v7;
          goto LABEL_171;
        }
      }
    }
LABEL_54:
    if ( v7 != -1073741608 && v7 != -1073741432 && !(unsigned __int8)CcIsCacheManagerCallbackNeeded(v7) )
      goto LABEL_61;
    v27 = (_BYTE *)(v6 + 28);
    v28 = *(_BYTE *)(v6 + 28);
    if ( v28 == 2 )
    {
      v48 = 1;
      if ( (*(_DWORD *)(v6 + 4) & 0x800) == 0 )
        goto LABEL_61;
      v7 = 259;
    }
    else
    {
      if ( v28 == 3 && (v6 != *(_QWORD *)v25 || !*(_BYTE *)IoGetTopLevelIrp() || (*(_DWORD *)(v61 + 16) & 2) != 0) )
        goto LABEL_110;
      if ( v6 == *(_QWORD *)v25 && *(_BYTE *)IoGetTopLevelIrp() )
      {
        if ( (*(_DWORD *)(v6 + 4) & 0x800) == 0 )
        {
LABEL_110:
          v48 = 1;
          goto LABEL_61;
        }
        v50 = v6;
LABEL_61:
        if ( v7 == -1073740761 && (*(_DWORD *)(v6 + 12) & 0x800) != 0 && *(_BYTE *)(v6 + 28) == 4 )
        {
          v7 = -1073741672;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225624LL, 1642013LL);
          v63 = -1073741672;
          v6 = a1;
        }
        if ( v50 )
        {
          v29 = (_DWORD *)v50;
          *(_DWORD *)(v50 + 20) = 0;
          v29[4] &= ~0x20000u;
          v30 = NtfsPostRequest(v29);
          if ( v29 == (_DWORD *)v6 )
          {
            v61 = 0LL;
            v6 = 0LL;
            a1 = 0LL;
            v7 = v30;
            v63 = v30;
          }
        }
        if ( v48 )
        {
          *(_DWORD *)(v6 + 4) |= 0x400u;
          *(_DWORD *)(v6 + 20) = 0;
        }
        else if ( !v6 || (*(_DWORD *)(v6 + 12) & 0x42) != 2 && !v4 )
        {
          goto LABEL_67;
        }
        v61 = 0LL;
LABEL_67:
        if ( v61 )
        {
          if ( *(_BYTE *)(v6 + 28) == 4 && (*(_BYTE *)(v6 + 29) & 6) == 6 )
          {
            v45 = *(struct _MDL **)(v61 + 8);
            if ( v45 )
            {
              CcMdlWriteAbort(*(PFILE_OBJECT *)(*(_QWORD *)(v61 + 184) + 48LL), v45);
              *(_QWORD *)(v61 + 8) = 0LL;
            }
          }
        }
        if ( !v6 )
          goto LABEL_69;
        if ( (*(_DWORD *)(v6 + 4) & 0x400) == 0 && (*(_DWORD *)(v6 + 12) & 0x10000) == 0
          || v7 != -1073741608 && v7 != -1073741432 )
        {
          LOBYTE(a4) = 1;
          TxfProcessTxfFcbCleanupList(v6, 0LL, 0LL, a4);
        }
        v33 = *(_DWORD *)(v6 + 16);
        if ( (v33 & 1) != 0 && v61 )
        {
          *(_DWORD *)(v6 + 16) = v33 | 2;
        }
        else
        {
LABEL_69:
          v7 = v63;
          if ( !NtfsStatusDebugFlags
            || !v63
            || v63 == 294
            || v63 == 259
            || v63 == -1073741608
            || v63 - 298 <= 1
            || v63 >= 0xFFFFFFED
            || v63 + 2147483643 <= 1
            || v63 == -1073741802 )
          {
            v6 = a1;
          }
          else
          {
            v6 = a1;
            NtfsStatusTraceAndDebugInternal(a1, v63, 1642226LL);
          }
          LOBYTE(a4) = v61 != 0;
          NtfsExtendedCompleteRequestInternal(v6, v61, v63, a4, (v63 & 0x80000000) == 0);
        }
        v31 = v55;
        if ( v55 )
        {
          *(_DWORD *)(v6 + 20) = v7;
          v7 = NtfsPostRepairRequest(v31, v4);
          if ( v7 != -1073741608 && (*(_DWORD *)(v6 + 12) & 0x42) != 2 )
          {
            v47 = *(_DWORD *)(v31 + 16);
            if ( (v47 & 1) != 0 && v4 )
            {
              *(_DWORD *)(v31 + 16) = v47 | 2;
            }
            else
            {
              if ( NtfsStatusDebugFlags
                && v7 != 294
                && v7
                && v7 - 298 > 1
                && v7 < 0xFFFFFFED
                && v7 != -1073741802
                && v7 + 2147483643 > 1
                && v7 != 259 )
              {
                NtfsStatusTraceAndDebugInternal(v31, v7, 1642276LL);
              }
              LOBYTE(v46) = v59 != 0;
              NtfsExtendedCompleteRequestInternal(v31, v4, v7, v46, (v7 & 0x80000000) == 0);
            }
          }
        }
        return v7;
      }
      if ( v7 == -1073741432 )
      {
        ++*(_DWORD *)(v8 + 4868);
        if ( *(_QWORD *)(v8 + 1336) == NtfsLarge0.QuadPart )
        {
          _InterlockedCompareExchange64(
            (volatile signed __int64 *)(v8 + 1336),
            *(_QWORD *)(v8 + 824),
            NtfsLarge0.QuadPart);
          v6 = a1;
        }
        if ( *(_QWORD *)v25 == v6 && (*(_DWORD *)(v8 + 572) & 1) == 0 && (*(_DWORD *)(v6 + 4) & 0x80000) == 0 )
        {
          if ( (*(_DWORD *)(v6 + 12) & 0x800) != 0 && *v27 == 4 && *((_QWORD *)IoGetTopLevelIrp() + 3) == 2LL )
          {
            TopLevelIrp = IoGetTopLevelIrp();
            *((_QWORD *)TopLevelIrp + 3) |= 0x80000000uLL;
          }
          else
          {
            v50 = 0LL;
            NtfsInitializeIrpContextInternal(0LL, 1, 0, (unsigned __int64 *)&v50);
            v43 = v50;
            if ( v50 )
            {
              NtfsSetIrpContextVcb(v50, v8);
              *(_QWORD *)(v43 + 192) = *(_QWORD *)(*(_QWORD *)(v43 + 96) + 824LL);
              *(_DWORD *)(v43 + 384) = *(_DWORD *)(v6 + 384);
              KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v8 + 576));
              v44 = *(_DWORD *)(v8 + 572);
              if ( (v44 & 1) != 0 )
              {
                NtfsCleanupIrpContext(v43, 0);
                v50 = 0LL;
              }
              else
              {
                *(_DWORD *)(v8 + 572) = v44 | 1;
              }
              KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v8 + 576));
            }
          }
        }
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225556LL, 1641994LL);
      v7 = -1073741740;
    }
    v6 = a1;
    v63 = v7;
    goto LABEL_61;
  }
  if ( NtfsStatusDebugFlags
    && a3 != 294
    && a3
    && a3 - 298 > 1
    && a3 < 0xFFFFFFED
    && a3 != -1073741608
    && a3 != -1073741802
    && a3 + 2147483643 > 1
    && a3 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, a3, 1640958LL);
  }
  LOBYTE(a4) = v61 != 0;
  NtfsExtendedCompleteRequestInternal(0LL, v61, a3, a4, (a3 & 0x80000000) == 0);
  return a3;
}
