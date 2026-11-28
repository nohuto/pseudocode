/*
 * XREFs of TxfRedoCreateBackupFile @ 0x1C0273A3C
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C027B410 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C0002F30 (NtfsAcquireSharedFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C334 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000C840 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseVcb @ 0x1C000F680 (NtfsReleaseVcb.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C000FADC (ExAllocateFromNPagedLookasideList.c)
 *     NtfsGetNextChildScb @ 0x1C0016BD4 (NtfsGetNextChildScb.c)
 *     ExFreeToNPagedLookasideList @ 0x1C001F2D8 (ExFreeToNPagedLookasideList.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0100028 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsDeleteFcb @ 0x1C0123060 (NtfsDeleteFcb.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C015A028 (NtfsAcquireExclusiveVcb.c)
 *     TxfDereferenceTxfFcb @ 0x1C016E3F4 (TxfDereferenceTxfFcb.c)
 *     TxfReadTxfDataAttribute @ 0x1C0188120 (TxfReadTxfDataAttribute.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0188364 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfCreateBackupFileInternal @ 0x1C025C710 (TxfCreateBackupFileInternal.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C025F898 (TxfRaiseBoundsCheckFailure.c)
 *     TxfOpenFileCheckId @ 0x1C0265114 (TxfOpenFileCheckId.c)
 */

void __fastcall TxfRedoCreateBackupFile(const void *a1, _QWORD *a2, __int64 a3, __int64 *a4)
{
  __int64 *v7; // r14
  __int64 v8; // r13
  __int64 v9; // rcx
  bool TxfDataAttribute; // bl
  PERESOURCE **v11; // rdi
  int v12; // eax
  int v13; // ebx
  unsigned __int64 v14; // rax
  __int64 v15; // rcx
  unsigned __int64 v16; // rax
  __int64 v17; // rcx
  int v18; // ecx
  __int64 v19; // r13
  PERESOURCE **v20; // r15
  __int64 v21; // r8
  __int64 v22; // r9
  int v23; // eax
  __int64 v24; // rax
  PERESOURCE *v25; // rcx
  PERESOURCE *v26; // rcx
  __int64 v27; // [rsp+20h] [rbp-128h]
  char v28; // [rsp+70h] [rbp-D8h]
  __int64 *v29; // [rsp+78h] [rbp-D0h]
  __int64 v30; // [rsp+80h] [rbp-C8h] BYREF
  __int64 v31; // [rsp+88h] [rbp-C0h] BYREF
  _QWORD v32[2]; // [rsp+90h] [rbp-B8h] BYREF
  PERESOURCE **v33; // [rsp+A0h] [rbp-A8h]
  __int64 *v34; // [rsp+A8h] [rbp-A0h]
  __int64 *v35; // [rsp+B0h] [rbp-98h]
  char v36[16]; // [rsp+B8h] [rbp-90h] BYREF
  __int128 v37; // [rsp+C8h] [rbp-80h]
  __int64 v38; // [rsp+F0h] [rbp-58h] BYREF
  __int64 v39; // [rsp+F8h] [rbp-50h]

  v34 = a4;
  v32[1] = a1;
  v7 = (__int64 *)a2[26];
  v35 = v7;
  v8 = 0LL;
  v31 = 0LL;
  v30 = 0LL;
  v32[0] = 0LL;
  v28 = 0;
  v39 = 0LL;
  v37 = 0LL;
  if ( *(_DWORD *)(a3 + 64) < 0x68u )
    TxfRaiseBoundsCheckFailure();
  ExAcquireFastMutex((PFAST_MUTEX)(v7[3] + 472));
  v29 = (__int64 *)(a3 + 80);
  v9 = *(_QWORD *)(a3 + 80);
  if ( v7[86] < v9 )
    v7[86] = v9;
  ExReleaseFastMutex((PFAST_MUTEX)(v7[3] + 472));
  NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(v7[10] + 168), v7[10], 0);
  TxfDataAttribute = TxfReadTxfDataAttribute((__int64)a1, *(_QWORD *)(v7[10] + 168), (__int64)v36);
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v7[10] + 168), 0);
  if ( !TxfDataAttribute )
  {
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 18086, "Status", -1073741566);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 3229351LL);
    ExRaiseStatus(-1073741566);
  }
  v11 = (PERESOURCE **)ExAllocateFromNPagedLookasideList(&TxfDeletedLinkLookasideList);
  v33 = v11;
  *(_OWORD *)v11 = 0LL;
  *((_OWORD *)v11 + 1) = 0LL;
  v11[4] = 0LL;
  v39 = 0LL;
  v38 = *(_QWORD *)(a3 + 80);
  if ( (int)TxfOpenFileCheckId((__int64)a1, (__int64)a2, a3, &v38, 0LL, 2, *(_BYTE *)(a3 + 74) & 8, 0LL, v32, &v30) >= 0 )
  {
    v20 = (PERESOURCE **)(a3 + 80);
  }
  else
  {
    if ( (__int64)v37 >= *(_QWORD *)(a3 + 80) )
      goto LABEL_48;
    v12 = TxfOpenFileCheckId(
            (__int64)a1,
            (__int64)a2,
            a3,
            (__int64 *)(a3 + 88),
            0LL,
            2,
            *(_BYTE *)(a3 + 74) & 8,
            0LL,
            v32,
            &v30);
    v13 = v12;
    if ( v12 == -1072103368 )
      goto LABEL_48;
    if ( v12 < 0 )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 18178, "Status", v12);
      if ( v13 == -1073741801
        || (v14 = (unsigned int)(v13 + 1073741697), (unsigned int)v14 <= 0x22)
        && (v15 = 0x408000001LL, _bittest64(&v15, v14)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v13 == -1072037845
             || v13 == -1073741202
             || v13 == -1073741435
             || v13 == -1073741496
             || (v16 = (unsigned int)(v13 + 1073741667), (unsigned int)v16 <= 0x23)
             && (v17 = 0x800000041LL, _bittest64(&v17, v16))
             || (unsigned int)(v13 + 1073741811) <= 0x15 && (v18 = 2097219, _bittest(&v18, v13 + 1073741811))
             || v13 == -2147483626
             || v13 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225730LL, 3229443LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 3229444LL);
      ExRaiseStatus(-1073741566);
    }
    v19 = *(_QWORD *)(*(_QWORD *)(v30 + 24) + 168LL);
    NtfsAcquireExclusiveVcb((__int64)a1, v7[2], 0);
    v28 = 1;
    if ( (*(_DWORD *)(v7[2] + 4) & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221226094LL, 3229462LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741202, 0, 0, 3229462LL);
    }
    NtfsAcquireExclusiveFcb((__int64)a1, v19, 0LL, 0);
    NtfsAcquireExclusiveScbEx((__int64)a1, v7[10], 0);
    v30 = 0LL;
    v20 = (PERESOURCE **)(a3 + 80);
    TxfCreateBackupFileInternal(a1, (__int64)v7, v29, v19, &v30, &v31);
    if ( !v34 || (v23 = 1, (*(_DWORD *)(v19 + 4) & 0x100000) != 0) )
      v23 = 0;
    TxfUpdateTxfDataAttributeMembers((__int64)a1, v19, v21, v22, v27, 0, v23, v34, 0LL, 0LL, 0LL, 0LL, 0LL);
    NtfsCheckpointCurrentTransaction((__int64)a1);
    v8 = v31;
  }
  v11[3] = *v20;
  if ( v8 )
  {
    v24 = *(_QWORD *)(v8 + 328);
    if ( v24 )
    {
      v11[4] = (PERESOURCE *)v24;
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v24 + 40) + 16LL) + 6224LL));
      ++*((_WORD *)v11[4] + 8);
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)&v11[4][5]->OwnerTable[389]);
    }
  }
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2[3] + 80LL), 1u);
  v25 = (PERESOURCE *)a2[23];
  if ( *v25 != (PERESOURCE)(a2 + 22) )
    __fastfail(3u);
  *v11 = (PERESOURCE *)(a2 + 22);
  v11[1] = v25;
  *v25 = (PERESOURCE)v11;
  a2[23] = v11;
  ExReleaseResourceLite((PERESOURCE)(a2[3] + 80LL));
  v11 = 0LL;
  v33 = 0LL;
LABEL_48:
  if ( v28 )
    NtfsReleaseVcb((__int64)a1, v7[2]);
  if ( v11 )
  {
    v26 = v11[4];
    if ( v26 )
      TxfDereferenceTxfFcb(v26, 0);
    ExFreeToNPagedLookasideList(&TxfDeletedLinkLookasideList, v11);
  }
}
