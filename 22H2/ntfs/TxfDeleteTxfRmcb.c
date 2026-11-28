/*
 * XREFs of TxfDeleteTxfRmcb @ 0x1C017929C
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C0009990 (NtfsPreRequestProcessingExtend.c)
 *     TxfDelayedWorkItemRoutine @ 0x1C0030C50 (TxfDelayedWorkItemRoutine.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C004A8E8 (NtfsCheckpointForVolumeSnapshot.c)
 *     TxfRmRestartWorkItemRoutine @ 0x1C0055CB0 (TxfRmRestartWorkItemRoutine.c)
 *     TxfThawRmsWorker @ 0x1C0056000 (TxfThawRmsWorker.c)
 *     TxfSetupTxfRmcbForFcb @ 0x1C00D9EF0 (TxfSetupTxfRmcbForFcb.c)
 *     NtfsProcessRollbackStruct @ 0x1C00F4700 (NtfsProcessRollbackStruct.c)
 *     TxfCheckpointTimerWork @ 0x1C010C364 (TxfCheckpointTimerWork.c)
 *     TxfFlushTxfLsnForNtfsLsn @ 0x1C010C500 (TxfFlushTxfLsnForNtfsLsn.c)
 *     TxfSeekNextRm @ 0x1C010C7E8 (TxfSeekNextRm.c)
 *     NtfsAddLink @ 0x1C013110C (NtfsAddLink.c)
 *     NtfsDeleteFcb @ 0x1C01330B0 (NtfsDeleteFcb.c)
 *     NtfsCreateFcb @ 0x1C01354F0 (NtfsCreateFcb.c)
 *     TxfCreateTxfFcb @ 0x1C0135FE0 (TxfCreateTxfFcb.c)
 *     NtfsCreateScb @ 0x1C0137180 (NtfsCreateScb.c)
 *     TxfShutdownVolume @ 0x1C0167E3C (TxfShutdownVolume.c)
 *     TxfDeleteTxfFcb @ 0x1C0169E2C (TxfDeleteTxfFcb.c)
 *     TxfActOnFile @ 0x1C016A730 (TxfActOnFile.c)
 *     TxfSetUpNtfsPtrs @ 0x1C0174364 (TxfSetUpNtfsPtrs.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C0190270 (TxfInitializeTxfSystemDirectory.c)
 *     TxfInitializeVolume @ 0x1C01905E4 (TxfInitializeVolume.c)
 *     TxfInitializeTopsStream @ 0x1C0192848 (TxfInitializeTopsStream.c)
 *     TxfRemoveTxfFcbCleanupStruct @ 0x1C0197E24 (TxfRemoveTxfFcbCleanupStruct.c)
 *     TxfDereferenceTransaction @ 0x1C0197EF4 (TxfDereferenceTransaction.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C01980F4 (TxfTransMgrSearchAddTrans.c)
 *     TxfCriticalRmWorkItem @ 0x1C019F2E0 (TxfCriticalRmWorkItem.c)
 *     TxfCreateTxfRmcb @ 0x1C01A1D3C (TxfCreateTxfRmcb.c)
 *     NtfsCreateRootFcb @ 0x1C01A23D8 (NtfsCreateRootFcb.c)
 *     NtfsCommonDeviceControl @ 0x1C02055C0 (NtfsCommonDeviceControl.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C025D37C (TxfFsctlCreateSecondaryRm.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0013E38 (ExFreeToNPagedLookasideList.c)
 *     TxfDereferenceTxfFcb @ 0x1C016A588 (TxfDereferenceTxfFcb.c)
 */

void __fastcall TxfDeleteTxfRmcb(char *P)
{
  __int64 v1; // rdi
  PVOID *v3; // rax
  _QWORD *v4; // rax
  PVOID *v5; // rdx
  _QWORD **v6; // rsi
  _QWORD *v7; // rdi
  void *v8; // rcx
  _QWORD *v9; // rax
  PERESOURCE *v10; // rcx
  __int128 Buffer; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_QWORD *)P + 2);
  Buffer = 0LL;
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v1 + 6304));
  *(_QWORD *)&Buffer = *((_QWORD *)P + 11);
  BYTE8(Buffer) = 1;
  v3 = (PVOID *)RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(v1 + 5808), &Buffer);
  if ( v3 && *v3 == P )
    RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(v1 + 5808), v3);
  v4 = *(_QWORD **)P;
  if ( *(char **)(*(_QWORD *)P + 8LL) != P || (v5 = (PVOID *)*((_QWORD *)P + 1), *v5 != P) )
LABEL_18:
    __fastfail(3u);
  *v5 = v4;
  v4[1] = v5;
  if ( P == *(char **)(v1 + 6296) )
    *(_QWORD *)(v1 + 6296) = 0LL;
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v1 + 6304));
  ExDeleteResourceLite(*((PERESOURCE *)P + 20));
  ExDeleteResourceLite((PERESOURCE)(*((_QWORD *)P + 3) + 912LL));
  ExDeleteResourceLite((PERESOURCE)(*((_QWORD *)P + 3) + 1016LL));
  ExDeleteResourceLite((PERESOURCE)(*((_QWORD *)P + 3) + 1176LL));
  ExDeleteResourceLite((PERESOURCE)(*((_QWORD *)P + 3) + 320LL));
  v6 = (_QWORD **)(P + 104);
  while ( 1 )
  {
    v7 = *v6;
    if ( *v6 == v6 )
      break;
    if ( (_QWORD **)v7[1] != v6 )
      goto LABEL_18;
    v9 = (_QWORD *)*v7;
    if ( *(_QWORD **)(*v7 + 8LL) != v7 )
      goto LABEL_18;
    *v6 = v9;
    v9[1] = v6;
    v10 = (PERESOURCE *)v7[4];
    if ( v10 )
      TxfDereferenceTxfFcb(v10, 0);
    ExFreeToNPagedLookasideList(&TxfDeletedLinkLookasideList, v7);
  }
  v8 = (void *)*((_QWORD *)P + 3);
  if ( v8 )
  {
    ExFreePoolWithTag(v8, 0);
    *((_QWORD *)P + 3) = 0LL;
  }
  ExFreePoolWithTag(P, 0);
}
