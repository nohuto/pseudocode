/*
 * XREFs of NtfsPreRequestProcessingExtend @ 0x1C0009990
 * Callers:
 *     NtfsFsdRead @ 0x1C0009070 (NtfsFsdRead.c)
 *     NtfsFsdWrite @ 0x1C001AF30 (NtfsFsdWrite.c)
 *     NtfsFspDispatch @ 0x1C0025DB0 (NtfsFspDispatch.c)
 *     NtfsFsdDirectoryControl @ 0x1C00E1CC0 (NtfsFsdDirectoryControl.c)
 *     NtfsFsdClose @ 0x1C00EB1A0 (NtfsFsdClose.c)
 *     NtfsFsdCleanup @ 0x1C00EBB40 (NtfsFsdCleanup.c)
 *     NtfsFsdCreate @ 0x1C00EBFE0 (NtfsFsdCreate.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00ED100 (NtfsFsdDispatchSwitch.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C0109030 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsFspCloseInternal @ 0x1C010B670 (NtfsFspCloseInternal.c)
 *     NtfsFsdDeviceControl @ 0x1C010DF90 (NtfsFsdDeviceControl.c)
 *     NtfsFsdFileSystemControl @ 0x1C010E110 (NtfsFsdFileSystemControl.c)
 *     NtfsFsdSetInformation @ 0x1C0120B90 (NtfsFsdSetInformation.c)
 *     NtfsFsdFlushBuffers @ 0x1C01546F0 (NtfsFsdFlushBuffers.c)
 *     NtfsFsdPnp @ 0x1C0163060 (NtfsFsdPnp.c)
 *     TxfActOnFile @ 0x1C016A730 (TxfActOnFile.c)
 *     NtfsSpecialDispatch @ 0x1C01857D0 (NtfsSpecialDispatch.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C01A8EC0 (NtfsUpdateDynamicRegistrySettings.c)
 *     NtfsCreateUsnJournal @ 0x1C0213EF4 (NtfsCreateUsnJournal.c)
 *     NtfsEdpKeysStateWnfCallback @ 0x1C0232BB0 (NtfsEdpKeysStateWnfCallback.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C02505E8 (TxfShutdownVolumeNoRaise.c)
 *     TxfTransDoNextUndo @ 0x1C0277048 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A8E0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000ABB0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000BAE0 (NtfsReleaseVcb.c)
 *     NtfsGetNextChildScb @ 0x1C000E484 (NtfsGetNextChildScb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0010144 (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0018B1C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     TxfGetTransactionRequest @ 0x1C002D134 (TxfGetTransactionRequest.c)
 *     TxfSurpriseShutdownVolume @ 0x1C0055ED8 (TxfSurpriseShutdownVolume.c)
 *     TxfTryAbortTransaction @ 0x1C005635C (TxfTryAbortTransaction.c)
 *     NtfsLogEvent @ 0x1C005D8B8 (NtfsLogEvent.c)
 *     NtfsDecrementScbCloseCount @ 0x1C00C9048 (NtfsDecrementScbCloseCount.c)
 *     NtfsAcquireSharedVcb @ 0x1C0112440 (NtfsAcquireSharedVcb.c)
 *     NtfsCreateFcb @ 0x1C01354F0 (NtfsCreateFcb.c)
 *     TxfDeleteTxfRmcb @ 0x1C017929C (TxfDeleteTxfRmcb.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C0179EC8 (TxfPrepareFileForTxfLogging.c)
 *     TxfRemoveTxfFcbCleanupStruct @ 0x1C0197E24 (TxfRemoveTxfFcbCleanupStruct.c)
 *     TxfDereferenceTransaction @ 0x1C0197EF4 (TxfDereferenceTransaction.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C01980F4 (TxfTransMgrSearchAddTrans.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C01A1750 (TxfSearchAddTxfFcbCleanupList.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x1C01A3194 (TxfActOnAllDirtyFilesInRm.c)
 *     NtfsWaitForDeallocatedClustersToDrain @ 0x1C02053AC (NtfsWaitForDeallocatedClustersToDrain.c)
 *     NtfsWalkDownTreeOnDisk @ 0x1C020EBE8 (NtfsWalkDownTreeOnDisk.c)
 *     NtfsPerformVerify @ 0x1C027FBEC (NtfsPerformVerify.c)
 */

__int64 __fastcall NtfsPreRequestProcessingExtend(__int64 a1, int a2)
{
  __int64 v3; // r13
  NTSTATUS TransactionRequest; // edi
  int v5; // eax
  __int64 v6; // rbx
  __int64 v7; // rsi
  int v8; // eax
  int v9; // eax
  _QWORD *v10; // rcx
  __int64 result; // rax
  _QWORD *v12; // rdx
  _QWORD *v13; // r14
  _DWORD *v14; // rsi
  __int64 v15; // rcx
  int v16; // ecx
  unsigned __int32 v17; // eax
  int v18; // edx
  int v19; // ebx
  PIRP v20; // r12
  volatile signed __int32 *p_Lock; // rbx
  __int64 v22; // rdi
  char v23; // r15
  __int64 v24; // rdx
  __int64 v25; // rcx
  int v26; // eax
  __int64 v27; // rcx
  char v28; // r12
  PIRP v29; // rbx
  char v30; // r15
  _QWORD *v31; // r14
  __int64 v32; // rcx
  _QWORD *v33; // rax
  _QWORD *v34; // rax
  __int64 v35; // rdx
  int v36; // eax
  int v37; // eax
  void *v38; // rcx
  unsigned __int32 v39; // eax
  int v40; // eax
  __int64 v41; // r13
  struct _KEVENT *PoolWithTag; // rsi
  __int64 v43; // r8
  __int64 v44; // rbx
  __int64 v45; // r12
  __int64 NextChildScb; // rbx
  __int64 v47; // r9
  __int64 v48; // rsi
  int v49; // eax
  PVOID *v50; // r15
  ULONG v51; // r8d
  _IRP *v52; // r14
  unsigned __int32 v53; // eax
  _QWORD *v54; // rbx
  __int64 v55; // rcx
  _QWORD *v56; // rax
  _QWORD *v57; // rax
  __int64 v58; // rcx
  int v59; // eax
  int Timeout; // [rsp+20h] [rbp-C8h]
  unsigned __int8 v61; // [rsp+40h] [rbp-A8h]
  unsigned __int32 Status; // [rsp+44h] [rbp-A4h]
  _QWORD *v63; // [rsp+50h] [rbp-98h] BYREF
  ULONG Flags; // [rsp+5Ch] [rbp-8Ch]
  __int64 v65; // [rsp+60h] [rbp-88h] BYREF
  PRKEVENT Event; // [rsp+68h] [rbp-80h]
  PIRP Irp; // [rsp+70h] [rbp-78h]
  __int64 v68; // [rsp+78h] [rbp-70h]
  __int64 v69; // [rsp+80h] [rbp-68h]
  __int64 v70; // [rsp+88h] [rbp-60h]
  __int64 v71; // [rsp+90h] [rbp-58h] BYREF
  __int64 v72; // [rsp+98h] [rbp-50h] BYREF
  __int64 v73; // [rsp+A0h] [rbp-48h]
  __int64 Fcb; // [rsp+A8h] [rbp-40h]
  int v76; // [rsp+F8h] [rbp+10h] BYREF
  int v77; // [rsp+100h] [rbp+18h] BYREF
  int v78; // [rsp+108h] [rbp+20h] BYREF

  v3 = a1;
  v61 = 0;
  TransactionRequest = 0;
  Status = 0;
  v5 = *(_DWORD *)(a1 + 16);
  if ( (v5 & 0x8000000) != 0 )
  {
    KeDelayExecutionThread(0, 0, &NtfsShortDelay);
    *(_DWORD *)(v3 + 16) &= ~0x8000000u;
    v5 = *(_DWORD *)(v3 + 16);
  }
  if ( (a2 == -1073741608 || a2 == -1073741740)
    && (v5 & 0x20000) != 0
    && v3 == *(_QWORD *)(v3 + 136)
    && *(_BYTE *)IoGetTopLevelIrp() )
  {
    *(_DWORD *)(v3 + 16) &= ~0x20000u;
    NtfsWaitForDeallocatedClustersToDrain(*(_QWORD *)(v3 + 96), 0LL);
  }
  v6 = *(_QWORD *)(v3 + 104);
  if ( v6 )
  {
    v7 = *(_QWORD *)(v6 + 184);
    v8 = *(_DWORD *)(v3 + 4);
    if ( (v8 & 0x200000) != 0 )
    {
      *(_DWORD *)(v3 + 4) = v8 & 0xFFDFFFFF;
      NtfsPerformVerify(v3, v6);
    }
    if ( (*(_DWORD *)(v3 + 12) & 4) != 0 && *(_BYTE *)v7 == 6 )
    {
      v71 = *(_QWORD *)(v3 + 360);
      *(_QWORD *)(v3 + 360) = 0LL;
      *(_DWORD *)(v3 + 12) &= ~4u;
      v9 = NtfsWalkDownTreeOnDisk(v3, *(_QWORD *)(v7 + 48), v6, 20LL, NtfsInheritStorageReserveId, &v71);
      TransactionRequest = v9;
      Status = v9;
      if ( v9 < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)v9 < 0xFFFFFFED
          && v9 != -1073741802
          && (unsigned int)(v9 + 2147483643) > 1
          && v9 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(v3, (unsigned int)v9, 1642396LL);
        }
        NtfsRaiseStatusInternal(v3, Status, 0, 0, 1642396LL);
        JUMPOUT(0x1C000A691LL);
      }
    }
  }
  v10 = (_QWORD *)(v3 + 432);
  result = *(_QWORD *)(v3 + 432);
  v12 = (_QWORD *)(v3 + 432);
  if ( result )
    v12 = *(_QWORD **)(v3 + 432);
LABEL_17:
  while ( 2 )
  {
    if ( v12 != v10 )
    {
      v13 = v12 - 7;
      v63 = v12 - 7;
      v14 = v12 - 5;
      v15 = (unsigned int)*v14;
      result = *v14 & 0xF;
      if ( (*(_BYTE *)v14 & 0xF) != 5 )
      {
        v12 = (_QWORD *)*v12;
        v10 = (_QWORD *)(v3 + 432);
        continue;
      }
      while ( 1 )
      {
        if ( v61 )
        {
LABEL_129:
          result = TxfRemoveTxfFcbCleanupStruct(v15, &v63, v61);
          v12 = *(_QWORD **)(v3 + 432);
          v10 = (_QWORD *)(v3 + 432);
          goto LABEL_17;
        }
        if ( (v15 & 0x100) != 0 )
        {
          KeWaitForSingleObject((PVOID)(*(_QWORD *)(v13[3] + 24LL) + 8LL), Executive, 0, 0, 0LL);
          *v14 &= ~0x100u;
        }
        v16 = *v14;
        if ( (*v14 & 0x2000) != 0 )
        {
          KeWaitForSingleObject((PVOID)(*(_QWORD *)(v13[4] + 24LL) + 424LL), Executive, 0, 0, 0LL);
          *v14 &= ~0x2000u;
          v16 = *v14;
        }
        if ( (v16 & 0x8000) != 0 )
        {
          v17 = TxfActOnAllDirtyFilesInRm(v3, v13[4], 0LL, 0LL);
          TransactionRequest = v17;
          Status = v17;
          if ( v17 )
          {
            if ( v17 == -30 )
            {
              *v14 |= 0x200u;
              TransactionRequest = 0;
              Status = 0;
            }
          }
          else
          {
            *(_DWORD *)(v3 + 428) |= 0x200000u;
          }
          *v14 &= ~0x8000u;
          v16 = *v14;
        }
        if ( (v16 & 0x200) != 0 )
        {
          if ( _InterlockedCompareExchange((volatile signed __int32 *)(v13[4] + 132LL), 4, 4) == 2 )
            KeWaitForSingleObject((PVOID)(*(_QWORD *)(v13[4] + 24LL) + 448LL), Executive, 0, 0, 0LL);
          *(_DWORD *)(v3 + 428) |= 0x100u;
          *v14 &= ~0x200u;
          v16 = *v14;
          v18 = *(_DWORD *)(v13[4] + 488LL);
          if ( v18 < 0 )
          {
            v76 = *(_DWORD *)(v13[4] + 488LL);
            NtfsLogEvent(v3, &v76, 4LL, 0LL, -1073479545, v18);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3222863897LL, 1642597LL);
            TransactionRequest = -1072103399;
            Status = -1072103399;
            v61 = 1;
            goto LABEL_129;
          }
          v13 = v63;
          TransactionRequest = Status;
        }
        if ( (v16 & 0x400) != 0 )
        {
          *v14 = v16 & 0xFFFFFBFF;
          v19 = *(_DWORD *)(v3 + 4);
          NtfsPurgeFileRecordCache(v3);
          *(_DWORD *)(v3 + 4) |= 0x200u;
          LOBYTE(Timeout) = 0;
          TxfTryAbortTransaction(0LL, *(_QWORD *)(v13[3] + 208LL), v13[3], 0LL, Timeout);
          if ( (v19 & 0x200) == 0 )
            *(_DWORD *)(v3 + 4) &= ~0x200u;
          TransactionRequest = 0;
          Status = 0;
          v16 = *v14;
        }
        if ( (v16 & 0x10000) != 0 )
        {
          Irp = (PIRP)v13[5];
          v20 = Irp;
          Event = (PRKEVENT)v13[4];
          p_Lock = &Event->Header.Lock;
          v65 = 0LL;
          v22 = 0LL;
          v68 = 0LL;
          v23 = 0;
          *v14 = v16 & 0xFFFEFFFF;
          v13[5] = 0LL;
          v13[4] = 0LL;
          Status = TxfTransMgrSearchAddTrans(p_Lock, 0LL, v20, 50LL, 0LL, &v65);
          v25 = v65;
          if ( v65 )
          {
            ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v65 + 24) + 80LL), 1u);
            v23 = 1;
            v22 = TxfSearchAddTxfFcbCleanupList(v3, v65, 3, 0, 1);
            v68 = v22;
            *(_DWORD *)(v22 + 16) |= 0x200u;
            v25 = v65;
          }
          if ( v25 )
          {
            if ( v23 )
              ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v25 + 24) + 80LL));
            if ( !v22 )
            {
              LOBYTE(v24) = 1;
              TxfDereferenceTransaction(&v65, v24);
            }
          }
          _InterlockedDecrement(p_Lock + 12);
          if ( _InterlockedExchangeAdd(p_Lock + 16, 0xFFFFFFFF) == 1 )
            TxfDeleteTxfRmcb((PVOID)p_Lock);
          ObfDereferenceObject(v20);
          TransactionRequest = Status;
          if ( Status == 29 )
          {
            v13 = v63;
            goto LABEL_128;
          }
          if ( Status )
          {
            v61 = 1;
            goto LABEL_129;
          }
          v13 = v63;
        }
        v26 = *v14;
        if ( (*v14 & 0x20000) != 0 )
        {
          v72 = v13[3];
          v27 = v72;
          *v14 = v26 & 0xFFFDFFFF;
          KeWaitForSingleObject(*(PVOID *)(v27 + 392), Executive, 0, 0, 0LL);
          v13[3] = 0LL;
          TxfDereferenceTransaction(&v72, 0LL);
          TransactionRequest = 0;
          Status = 0;
          v26 = *v14;
        }
        if ( (v26 & 0x1800) != 0 )
        {
          v28 = 0;
          Irp = (PIRP)v13[3];
          v29 = Irp;
          v77 = 0;
          ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)Irp + 3) + 80LL), 1u);
          v30 = 1;
          TransactionRequest = TxfGetTransactionRequest(v29, 0LL, 1LL);
          Status = TransactionRequest;
          if ( (unsigned int)(TransactionRequest - 29) <= 1 )
          {
            v36 = *v14;
            if ( TransactionRequest == 29 )
              v37 = v36 | 0x100;
            else
              v37 = v36 | 0x400;
            *v14 = v37;
            --*((_WORD *)v29 + 4);
            --*((_DWORD *)v29 + 1);
          }
          else if ( TransactionRequest >= 0 )
          {
            ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)v29 + 3) + 80LL));
            *(_QWORD *)(v3 + 392) = v29;
            NtfsAcquireSharedVcb(v3, *(_QWORD *)(v3 + 96), 1LL);
            Fcb = NtfsCreateFcb(v3, *(_QWORD *)(v3 + 96), 0, v13[5], 66, (__int64)&v77);
            TxfPrepareFileForTxfLogging(
              v3,
              *(_QWORD *)(v3 + 392),
              Fcb,
              0,
              0LL,
              (*v14 & 0x1000) != 0,
              (*v14 & 0x1000) == 0,
              0);
            *(_DWORD *)(v3 + 4) |= 0x400u;
            v31 = v13 + 7;
            v32 = *v31;
            v33 = (_QWORD *)v31[1];
            if ( *(_QWORD **)(*v31 + 8LL) != v31 || (_QWORD *)*v33 != v31 )
              __fastfail(3u);
            *v33 = v32;
            *(_QWORD *)(v32 + 8) = v33;
            NtfsExtendedCompleteRequestInternal(v3, 0LL, 0LL, 1LL, 1);
            v34 = (_QWORD *)(v3 + 432);
            v35 = *(_QWORD *)(v3 + 432);
            if ( *(_QWORD *)(v35 + 8) != v3 + 432 )
              __fastfail(3u);
            *v31 = v35;
            v31[1] = v34;
            *(_QWORD *)(v35 + 8) = v31;
            *v34 = v31;
            v13 = v63;
            v28 = 1;
            v30 = 0;
          }
          if ( v30 )
            ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)v29 + 3) + 80LL));
          if ( v28 )
            NtfsReleaseVcb(v3, *(_QWORD *)(v3 + 96));
          if ( (unsigned int)(TransactionRequest - 29) <= 1 )
            goto LABEL_128;
          *v14 &= 0xFFFFE7FF;
          v26 = *v14;
          TransactionRequest = 0;
          Status = 0;
        }
        if ( (v26 & 0x4000) != 0 )
        {
          *v14 = v26 & 0xFFFFBFFF;
          v38 = (void *)v13[5];
          if ( *((_BYTE *)v13 + 48) )
          {
            v39 = FsRtlCancellableWaitForSingleObject(v38, 0LL, *(PIRP *)(v3 + 104));
            TransactionRequest = v39;
            Status = v39;
            if ( v39 == -1073741536 || v39 == -1073741749 )
            {
              v61 = 1;
              TransactionRequest = v39;
              if ( NtfsStatusDebugFlags && v39 - 298 > 1 && v39 + 2147483643 > 1 )
                NtfsStatusTraceAndDebugInternal(0LL, v39, 1642999LL);
              goto LABEL_129;
            }
          }
          else
          {
            KeWaitForSingleObject(v38, Executive, 0, 0, 0LL);
          }
        }
        v40 = *v14;
        if ( (*v14 & 0x80000) != 0 )
        {
          Flags = 0;
          v78 = 0;
          *v14 = v40 & 0xFFF7FFFF;
          Irp = *(PIRP *)(v3 + 104);
          v41 = *((_QWORD *)Irp + 23);
          PoolWithTag = (struct _KEVENT *)ExAllocatePoolWithTag((POOL_TYPE)528, 0x18uLL, 0x4E46744Eu);
          Event = PoolWithTag;
          KeInitializeEvent(PoolWithTag, NotificationEvent, 0);
          LOBYTE(v43) = 1;
          v44 = a1;
          NtfsAcquireSharedVcb(a1, *(_QWORD *)(a1 + 96), v43);
          v45 = NtfsCreateFcb(v44, *(_QWORD *)(v44 + 96), 0, v13[5], 66, (__int64)&v78);
          v73 = v45;
          NtfsReleaseVcb(v44, *(_QWORD *)(v44 + 96));
          NextChildScb = NtfsGetNextChildScb(v45, 0LL, 1LL);
          v70 = NextChildScb;
          while ( NextChildScb )
          {
            v48 = NtfsGetNextChildScb(v45, NextChildScb, 1LL);
            v69 = v48;
            if ( !*((_BYTE *)v13 + 48)
              && ((v49 = *(_DWORD *)(NextChildScb + 240), v49 == 128) && *(_WORD *)NextChildScb == 1797
               || v49 == 160
               && *(_WORD *)(NextChildScb + 248) == 8
               && **(_QWORD **)(NextChildScb + 256) == 0x30003300490024LL
               && (unsigned __int16)(*(_WORD *)NextChildScb - 1795) <= 1u)
              || (unsigned __int16)(*(_WORD *)NextChildScb - 1795) <= 1u )
            {
              v50 = (PVOID *)(NextChildScb + 88);
              if ( FsRtlCurrentOplock((POPLOCK)(NextChildScb + 88)) )
              {
                _InterlockedIncrement((volatile signed __int32 *)(NextChildScb + 196));
                NextChildScb = v70;
                NtfsReleaseFcbEx(a1, *(_QWORD *)(v70 + 168), 0LL);
                PoolWithTag = Event;
                KeClearEvent(Event);
                if ( *(_BYTE *)v41 || (*(_DWORD *)(v41 + 16) & 0x100) == 0 )
                {
                  v51 = Flags;
                }
                else
                {
                  v51 = Flags | 1;
                  Flags |= 1u;
                }
                v52 = Irp;
                TransactionRequest = FsRtlOplockBreakToNoneEx(v50, Irp, v51, PoolWithTag, TxfOplockCompletion, 0LL);
                Status = TransactionRequest;
                if ( TransactionRequest == 259 )
                {
                  *(_BYTE *)(v41 + 3) &= ~1u;
                  v53 = FsRtlCancellableWaitForSingleObject(PoolWithTag, 0LL, v52);
                  TransactionRequest = v53;
                  Status = v53;
                  if ( v53 == -1073741536 || v53 == -1073741749 )
                  {
                    v61 = 1;
                    if ( NtfsStatusDebugFlags && v53 - 298 > 1 && v53 + 2147483643 > 1 )
                      NtfsStatusTraceAndDebugInternal(0LL, v53, 1643141LL);
                    IoCancelIrp(v52);
                    v13 = v63;
                    break;
                  }
                }
                NtfsAcquireExclusiveScbEx(a1, NextChildScb, 0LL);
                NtfsDecrementScbCloseCount(NextChildScb);
                v48 = 0LL;
                v69 = 0LL;
                v13 = v63;
                v45 = v73;
              }
            }
            if ( TransactionRequest )
            {
              PoolWithTag = Event;
              break;
            }
            if ( !v48 )
            {
              v48 = NtfsGetNextChildScb(v45, NextChildScb, 1LL);
              v69 = v48;
            }
            NextChildScb = v48;
            v70 = v48;
            PoolWithTag = Event;
          }
          v3 = a1;
          *(_DWORD *)(a1 + 4) |= 0x400u;
          v54 = v13 + 7;
          v55 = v13[7];
          v56 = (_QWORD *)v13[8];
          if ( *(_QWORD **)(v55 + 8) != v13 + 7 || (_QWORD *)*v56 != v54 )
            __fastfail(3u);
          *v56 = v55;
          *(_QWORD *)(v55 + 8) = v56;
          LOBYTE(v47) = 1;
          NtfsExtendedCompleteRequestInternal(a1, 0LL, 0LL, v47, 1);
          v57 = (_QWORD *)(a1 + 432);
          v58 = *(_QWORD *)(a1 + 432);
          if ( *(_QWORD *)(v58 + 8) != a1 + 432 )
            __fastfail(3u);
          *v54 = v58;
          v13[8] = v57;
          *(_QWORD *)(v58 + 8) = v54;
          *v57 = v54;
          if ( PoolWithTag )
            ExFreePoolWithTag(PoolWithTag, 0);
          v13 = v63;
          TransactionRequest = Status;
        }
        v14 = v13 + 2;
        v59 = *((_DWORD *)v13 + 4);
        if ( (v59 & 0x100000) != 0 )
        {
          *v14 = v59 & 0xFFEFFFFF;
          TxfSurpriseShutdownVolume(v3, *(_QWORD *)(v3 + 96));
          TransactionRequest = 0;
          Status = 0;
        }
LABEL_128:
        v15 = (unsigned int)*v14;
        if ( (v15 & 0xFFFFFF00) == 0 )
          goto LABEL_129;
      }
    }
    break;
  }
  if ( TransactionRequest < 0 )
  {
    if ( NtfsStatusDebugFlags
      && Status < 0xFFFFFFED
      && Status != -1073741802
      && Status + 2147483643 > 1
      && Status != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(v3, Status, 1643247LL);
    }
    ExRaiseStatus(Status);
  }
  return result;
}
