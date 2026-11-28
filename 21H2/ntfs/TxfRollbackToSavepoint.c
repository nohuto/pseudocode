/*
 * XREFs of TxfRollbackToSavepoint @ 0x1C027A8FC
 * Callers:
 *     TxfFsctlSavepoint @ 0x1C0263C04 (TxfFsctlSavepoint.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSetIrpContextVcb @ 0x1C000B9EC (NtfsSetIrpContextVcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000BA14 (NtfsPurgeFileRecordCache.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000CF80 (NtfsInitializeIrpContextInternal.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000DF80 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000E010 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000E490 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C000E700 (NtfsCleanupIrpContext.c)
 *     ExFreeToNPagedLookasideList @ 0x1C001F2D8 (ExFreeToNPagedLookasideList.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     ProcessSavepointListForCurrentLogRec @ 0x1C005CCD4 (ProcessSavepointListForCurrentLogRec.c)
 *     TxfTransFreeze @ 0x1C016D938 (TxfTransFreeze.c)
 *     TxfDereferenceTxfFcb @ 0x1C016E3F4 (TxfDereferenceTxfFcb.c)
 *     TxfActOnAllStreamsForTransaction @ 0x1C016E4E8 (TxfActOnAllStreamsForTransaction.c)
 *     TxfCloseHandlesForTransaction @ 0x1C016FC4C (TxfCloseHandlesForTransaction.c)
 *     TxfDereferenceTransaction @ 0x1C01897E4 (TxfDereferenceTransaction.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C01AACB0 (TxfSearchAddTxfFcbCleanupList.c)
 *     TxfSetupForDeferredAbortPriv @ 0x1C026096C (TxfSetupForDeferredAbortPriv.c)
 *     TxfTransDoNextUndo @ 0x1C027BF24 (TxfTransDoNextUndo.c)
 */

__int64 __fastcall TxfRollbackToSavepoint(__int64 a1, CLFS_CONTAINER_ID a2)
{
  CLFS_LSN v4; // rsi
  _QWORD *v5; // rax
  char v6; // dl
  CLFS_LSN *v7; // rcx
  __int64 v8; // r8
  CLFS_LSN *v9; // r14
  int Undo; // edi
  _QWORD *v11; // rcx
  int v12; // edx
  unsigned int v13; // edx
  __int64 v14; // rax
  __int64 v15; // r8
  unsigned __int32 v16; // eax
  _DWORD *v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rdi
  void *v20; // r14
  const CLFS_LSN *v21; // rsi
  const CLFS_LSN ***v22; // r15
  ULONGLONG ullOffset; // rcx
  const CLFS_LSN **v24; // rax
  PERESOURCE *v25; // rcx
  __int64 v26; // r9
  char v28; // [rsp+60h] [rbp-338h]
  char v29; // [rsp+61h] [rbp-337h]
  char v30; // [rsp+62h] [rbp-336h]
  unsigned __int32 Status; // [rsp+64h] [rbp-334h]
  CLFS_LSN plsn1; // [rsp+70h] [rbp-328h] BYREF
  _QWORD *v33; // [rsp+78h] [rbp-320h]
  CLFS_LSN plsn2; // [rsp+80h] [rbp-318h] BYREF
  _QWORD *v35; // [rsp+88h] [rbp-310h]
  int *v36; // [rsp+90h] [rbp-308h] BYREF
  CLFS_LSN v37[3]; // [rsp+98h] [rbp-300h] BYREF
  __int64 v38[3]; // [rsp+B0h] [rbp-2E8h] BYREF
  ULONG_PTR v39; // [rsp+C8h] [rbp-2D0h]
  _OWORD v40[2]; // [rsp+D0h] [rbp-2C8h] BYREF
  __int64 v41; // [rsp+F0h] [rbp-2A8h]
  int v42[152]; // [rsp+100h] [rbp-298h] BYREF

  v38[1] = a1;
  Status = 0;
  v30 = 0;
  v28 = 0;
  v29 = 0;
  plsn1.ullOffset = 0LL;
  plsn2.ullOffset = 0LL;
  v4 = *(CLFS_LSN *)(a1 + 208);
  v37[2] = v4;
  v33 = 0LL;
  v37[0].ullOffset = 0LL;
  memset(v42, 0, 0x258uLL);
  v37[1].ullOffset = (ULONGLONG)v42;
  memset(v40, 0, sizeof(v40));
  v41 = 0LL;
  while ( _InterlockedIncrement((volatile signed __int32 *)(v4.ullOffset + 232)) > 10 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v4.ullOffset + 232));
    KeWaitForSingleObject((PVOID)(*(_QWORD *)(v4.ullOffset + 24) + 72LL), Executive, 0, 0, 0LL);
  }
  v36 = v42;
  memset(v42, 0, 0x1F0uLL);
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (unsigned __int64 *)&v36) )
    *((_WORD *)v36 + 1) = 600;
  v39 = NtfsInitializeTopLevelIrp((__int64)v40, 3, *(_QWORD *)(v4.ullOffset + 16));
  NtfsUpdateIrpContextWithTopLevel((__int64)v42, v39);
  v42[3] |= 0x10001u;
  NtfsSetIrpContextVcb((__int64)v42, *(_QWORD *)(v4.ullOffset + 16));
  v42[107] |= 0x80048u;
  TxfTransFreeze(a1, 0);
  if ( (*(_DWORD *)(a1 + 16) & 0x80u) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, 3216715LL);
    Status = -1073741431;
    goto LABEL_62;
  }
  if ( a2 > *(_DWORD *)(a1 + 352) || !a2 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_25;
    v8 = 3216727LL;
    goto LABEL_24;
  }
  if ( *(_DWORD *)(a1 + 448) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3222863944LL, 3216737LL);
    Status = -1072103352;
    goto LABEL_62;
  }
  v5 = *(_QWORD **)(a1 + 320);
  v35 = v5;
  v6 = 0;
  while ( v5 != (_QWORD *)(a1 + 320) )
  {
    v7 = (CLFS_LSN *)(v5 - 4);
    v33 = v5 - 4;
    if ( *((_DWORD *)v5 - 7) <= a2 )
    {
      v6 = 1;
      plsn2 = v7[1];
      if ( v7->offset.cidContainer < a2 )
      {
        v28 = 1;
        v7[3].offset.idxRecord |= 3u;
      }
      break;
    }
    v5 = (_QWORD *)*v5;
    v35 = v5;
  }
  if ( !v6 )
  {
    if ( !NtfsStatusDebugFlags )
    {
LABEL_25:
      Status = -1073741811;
      goto LABEL_62;
    }
    v8 = 3216783LL;
LABEL_24:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v8);
    goto LABEL_25;
  }
  _InterlockedOr((volatile signed __int32 *)(a1 + 16), 0x400u);
  v9 = (CLFS_LSN *)(a1 + 48);
  if ( ClfsLsnGreater((const CLFS_LSN *)(a1 + 48), &plsn2) )
  {
    ExAcquireFastMutex(*(PFAST_MUTEX *)(v4.ullOffset + 8912));
    v37[0] = *(CLFS_LSN *)(v4.ullOffset + 8920);
    ExReleaseFastMutex(*(PFAST_MUTEX *)(v4.ullOffset + 8912));
    v16 = TxfActOnAllStreamsForTransaction((__int64)v42, a1, 16LL, 4LL, 2, v37);
    Undo = v16;
    Status = v16;
    v30 = 1;
    if ( v16 )
    {
      if ( v16 == -30 )
      {
        v17 = TxfSearchAddTxfFcbCleanupList(*(__int64 *)&v42[34], 0LL, 5, 0, 1);
        v17[4] |= 0x200u;
        *(_DWORD *)(*(_QWORD *)&v42[34] + 428LL) |= 0x20u;
        v18 = *(_QWORD *)(a1 + 208);
        *((_QWORD *)v17 + 4) = v18;
        _InterlockedAdd((volatile signed __int32 *)(v18 + 64), 1u);
        _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)v17 + 4) + 48LL), 1u);
        Status = -1073741608;
      }
      if ( NtfsStatusDebugFlags
        && Status != 294
        && Status
        && Status - 298 > 1
        && Status < 0xFFFFFFED
        && Status != -1073741608
        && Status != -1073741802
        && Status + 2147483643 > 1
        && Status != 259 )
      {
        NtfsStatusTraceAndDebugInternal((__int64)v42, Status, 3216876LL);
      }
      ExRaiseStatus(Status);
    }
    plsn1 = *v9;
    do
    {
      if ( !ClfsLsnGreater(&plsn1, &plsn2) )
        break;
      v29 = 1;
      Undo = TxfTransDoNextUndo((int)v42);
      Status = Undo;
    }
    while ( Undo >= 0 );
  }
  else
  {
    plsn1 = *v9;
    ProcessSavepointListForCurrentLogRec((const CLFS_LSN *)a1);
    Undo = 0;
  }
  if ( Undo < 0 )
    TxfSetupForDeferredAbortPriv(a1, Undo, "TxfRollbackToSavepoint", "txftrans.c", 5656);
  if ( v28 )
    v33[1] = *(_QWORD *)(a1 + 40);
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL), 1u);
  *(_DWORD *)(a1 + 352) = a2 - 1;
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
  v11 = *(_QWORD **)(a1 + 192);
  v35 = v11;
  while ( v11 != (_QWORD *)(a1 + 192) )
  {
    v12 = *((_DWORD *)v11 - 17);
    if ( (v12 & 0x60000) != 0 )
    {
      v13 = v12 & 0xFFFDFFFF;
      *((_DWORD *)v11 - 17) = v13;
      if ( (v13 & 0x40000) != 0 )
      {
        v14 = *(v11 - 3);
        if ( v14 )
        {
          v15 = *(_QWORD *)(v14 + 8);
          if ( v15 )
          {
            if ( (*(_DWORD *)(v15 + 176) & 0x400) == 0 )
              *((_DWORD *)v11 - 17) = v13 & 0xFFFBFFFF;
          }
        }
      }
    }
    v11 = (_QWORD *)*v11;
    v35 = v11;
  }
LABEL_62:
  if ( *(_QWORD *)(a1 + 224) )
  {
    NtfsPurgeFileRecordCache((__int64)v42);
    v42[1] |= 0x200u;
    ClfsTerminateReadLog(*(PVOID *)(a1 + 224));
    v42[1] &= ~0x200u;
    *(_QWORD *)(a1 + 224) = 0LL;
    _InterlockedDecrement((volatile signed __int32 *)(v4.ullOffset + 528));
  }
  if ( v28 )
    *((_DWORD *)v33 + 6) &= ~1u;
  _InterlockedDecrement((volatile signed __int32 *)(v4.ullOffset + 232));
  KeSetEvent((PRKEVENT)(*(_QWORD *)(v4.ullOffset + 24) + 72LL), 0, 0);
  if ( v29 )
  {
    v19 = *(_QWORD *)(a1 + 184);
    while ( v19 != a1 + 176 )
    {
      v20 = (void *)v19;
      v21 = (const CLFS_LSN *)v19;
      v22 = (const CLFS_LSN ***)(v19 + 8);
      v19 = *(_QWORD *)(v19 + 8);
      if ( !ClfsLsnNull(v21 + 2) )
      {
        if ( !ClfsLsnGreater(v21 + 2, &plsn1) )
          break;
        ullOffset = v21->ullOffset;
        v24 = *v22;
        if ( *(const CLFS_LSN **)(v21->ullOffset + 8) != v21 || *v24 != v21 )
          __fastfail(3u);
        *v24 = (const CLFS_LSN *)ullOffset;
        *(_QWORD *)(ullOffset + 8) = v24;
        v25 = (PERESOURCE *)v21[4].ullOffset;
        if ( v25 )
          TxfDereferenceTxfFcb(v25, 0);
        ExFreeToNPagedLookasideList(&TxfDeletedLinkLookasideList, v20);
      }
    }
    TxfCloseHandlesForTransaction((__int64)v42, a1, 0);
  }
  if ( v30 )
    Status = TxfActOnAllStreamsForTransaction((__int64)v42, a1, 0LL, 0LL, 4, 0LL);
  v38[0] = a1;
  TxfDereferenceTransaction(v38, 1);
  NtfsCleanupIrpContext((__int64)v42, 0);
  v42[3] &= ~0x10000u;
  LOBYTE(v26) = 1;
  NtfsExtendedCompleteRequestInternal((__int64)v42, 0LL, 0, v26, 1);
  return Status;
}
