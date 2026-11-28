/*
 * XREFs of TxfCreateBackupFile @ 0x1C025C128
 * Callers:
 *     TxfGetBackupFcb @ 0x1C025D4D8 (TxfGetBackupFcb.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C334 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C000FADC (ExAllocateFromNPagedLookasideList.c)
 *     NtfsGetNextChildScb @ 0x1C0016BD4 (NtfsGetNextChildScb.c)
 *     ExFreeToNPagedLookasideList @ 0x1C001F2D8 (ExFreeToNPagedLookasideList.c)
 *     NtfsReleaseExclusiveScbIfOwned @ 0x1C002A260 (NtfsReleaseExclusiveScbIfOwned.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0100028 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsDeleteFcb @ 0x1C0123060 (NtfsDeleteFcb.c)
 *     TxfCreateTxfFcb @ 0x1C0125E10 (TxfCreateTxfFcb.c)
 *     TxfDereferenceTxfFcb @ 0x1C016E3F4 (TxfDereferenceTxfFcb.c)
 *     TxfGenerateTxfFileId @ 0x1C017415C (TxfGenerateTxfFileId.c)
 *     TxfMakeTxfFcbLarge @ 0x1C0174ECC (TxfMakeTxfFcbLarge.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0188364 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfCreateBackupFileInternal @ 0x1C025C710 (TxfCreateBackupFileInternal.c)
 *     TxfWriteBackupFileLogRecord @ 0x1C0261AC4 (TxfWriteBackupFileLogRecord.c)
 */

void __fastcall TxfCreateBackupFile(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rcx
  __int64 v7; // rdi
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rcx
  _OWORD *v11; // rbx
  __int64 v12; // r12
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // [rsp+20h] [rbp-A8h]
  __int64 v17; // [rsp+78h] [rbp-50h] BYREF
  __int64 v18; // [rsp+80h] [rbp-48h] BYREF
  __int64 v19; // [rsp+88h] [rbp-40h] BYREF
  _OWORD *v20; // [rsp+90h] [rbp-38h]
  __int64 v21[6]; // [rsp+98h] [rbp-30h] BYREF

  v18 = 0LL;
  v17 = 0LL;
  v20 = 0LL;
  v19 = 0LL;
  v6 = *(_QWORD *)(a3 + 328);
  if ( !*(_QWORD *)(v6 + 48) )
    TxfMakeTxfFcbLarge(v6);
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 208) + 80LL), 0);
  TxfGenerateTxfFileId(*(_QWORD *)(a2 + 208), &v18);
  v21[0] = TxfWriteBackupFileLogRecord(a1, a2, a3, (unsigned int)&v18, 0LL);
  TxfCreateBackupFileInternal(a1, (__int64)&v19, (__int64)&v17);
  v7 = v17;
  TxfUpdateTxfDataAttributeMembers(
    a1,
    v17,
    v8,
    v9,
    v16,
    0,
    ((*(_DWORD *)(v17 + 4) >> 20) & 1) == 0,
    v21,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  v10 = *(_QWORD *)(v7 + 328);
  if ( v10 )
  {
    if ( !*(_QWORD *)(v10 + 48) )
      TxfMakeTxfFcbLarge(v10);
  }
  else
  {
    *(_QWORD *)(v7 + 328) = TxfCreateTxfFcb(
                              *(_QWORD *)(v7 + 96),
                              *(volatile signed __int32 **)(v7 + 320),
                              (_QWORD *)(v7 + 8),
                              *(_WORD *)(v7 + 4) & 0x400,
                              1,
                              0);
  }
  v11 = ExAllocateFromNPagedLookasideList(&TxfDeletedLinkLookasideList);
  v20 = v11;
  *v11 = 0LL;
  v11[1] = 0LL;
  *((_QWORD *)v11 + 4) = 0LL;
  v12 = v18;
  *((_QWORD *)v11 + 3) = v18;
  v13 = *(_QWORD *)(v7 + 328);
  *((_QWORD *)v11 + 4) = v13;
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v13 + 40) + 16LL) + 6224LL));
  ++*(_WORD *)(*((_QWORD *)v11 + 4) + 16LL);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v11 + 4) + 40LL) + 16LL) + 6224LL));
  NtfsCheckpointCurrentTransaction(a1);
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 208) + 80LL) + 168LL), 0);
  *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 328) + 48LL) + 32LL) = v11;
  v20 = 0LL;
  NtfsReleaseExclusiveScbIfOwned(a1, *(_QWORD *)(*(_QWORD *)(a1 + 96) + 48LL));
  v14 = *(_QWORD *)(*(_QWORD *)(a3 + 328) + 48LL);
  v15 = *(_QWORD *)(v14 + 8);
  if ( v15 )
  {
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 328) + 48LL) + 8LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v15 + 328) + 48LL)
                                                                             + 8LL);
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 328) + 48LL) + 16LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 328) + 48LL) + 8LL) + 328LL)
                                                                                          + 48LL)
                                                                              + 16LL);
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 328) + 48LL) + 24LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 328) + 48LL) + 8LL) + 328LL)
                                                                                          + 48LL)
                                                                              + 24LL);
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 328) + 48LL) + 8LL) + 328LL) + 48LL)
              + 8LL) = v7;
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 328) + 48LL) + 8LL) + 328LL) + 48LL)
              + 16LL) = v19;
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 328) + 48LL) + 8LL) + 328LL) + 48LL)
              + 24LL) = v12;
  }
  else
  {
    *(_QWORD *)(v14 + 8) = v7;
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 328) + 48LL) + 16LL) = v19;
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 328) + 48LL) + 24LL) = v12;
  }
  NtfsReleaseFcbEx(a1, v7, 0);
}
