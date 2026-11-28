/*
 * XREFs of TxfPrepareToMoveAttribute @ 0x1C025A1D0
 * Callers:
 *     TxfCreateBackupAttr @ 0x1C0256DE0 (TxfCreateBackupAttr.c)
 *     TxfRedoMoveAttr @ 0x1C026FD14 (TxfRedoMoveAttr.c)
 *     TxfUndoMoveAttr @ 0x1C027BAD0 (TxfUndoMoveAttr.c)
 * Callees:
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C00101DC (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSnapshotScb @ 0x1C0019E04 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004F3B0 (NtfsAttachRepairInfoPriv.c)
 *     TxfPurgeDataStream @ 0x1C0055AE0 (TxfPurgeDataStream.c)
 *     NtfsDecrementScbCloseCount @ 0x1C00C9048 (NtfsDecrementScbCloseCount.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD050 (NtfsLookupInFileRecord.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00E26A8 (NtfsDeleteAttributeRecord.c)
 *     NtfsWriteFileSizes @ 0x1C00E2AB0 (NtfsWriteFileSizes.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E7340 (NtfsCleanupAttributeContext.c)
 *     NtfsFlushUserStream @ 0x1C010D75C (NtfsFlushUserStream.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0134630 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C0137180 (NtfsCreateScb.c)
 *     NtfsDeleteAllocation @ 0x1C0143C40 (NtfsDeleteAllocation.c)
 *     NtfsConvertToNonresident @ 0x1C0144014 (NtfsConvertToNonresident.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FBFCC (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall TxfPrepareToMoveAttribute(__int64 a1, __int64 a2, __int64 a3, __int64 *a4, int a5)
{
  __int64 v9; // rsi
  PSLIST_ENTRY Scb; // rax
  __int64 v11; // rdi
  _WORD *v12; // rsi
  __int64 v13; // rcx
  __int64 v14; // rdi
  char v15; // r9
  char v16; // dl
  PSLIST_ENTRY v17; // rax
  PSLIST_ENTRY v18; // rdi
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // r9
  UNICODE_STRING v22; // [rsp+60h] [rbp-C8h] BYREF
  NTSTATUS v23; // [rsp+70h] [rbp-B8h] BYREF
  __int64 v24; // [rsp+78h] [rbp-B0h]
  __int64 v25; // [rsp+80h] [rbp-A8h]
  _SLIST_ENTRY *v26; // [rsp+88h] [rbp-A0h]
  PSLIST_ENTRY v27; // [rsp+90h] [rbp-98h]
  __int64 v28[12]; // [rsp+A0h] [rbp-88h] BYREF

  v22 = 0LL;
  v24 = *a4;
  v9 = v24;
  memset(v28, 0, 0x58uLL);
  v22.Buffer = (PWCH)(v9 + *(unsigned __int16 *)(v9 + 10));
  v22.Length = 2 * *(unsigned __int8 *)(v24 + 9);
  v22.MaximumLength = v22.Length;
  Scb = NtfsCreateScb(a1, a2, *(_DWORD *)v24, (const void **)&v22, 1, 0LL, 0LL);
  v11 = (__int64)Scb;
  v27 = Scb;
  if ( Scb )
  {
    if ( (*(_DWORD *)(&Scb[11].Next + 1) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, (__int64)Scb, v9);
    NtfsSnapshotScb(a1, v11);
    if ( *(_QWORD *)(*(_QWORD *)(v11 + 272) + 16LL) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v11 + 196));
      v12 = v27;
      v23 = NtfsFlushUserStream(a1, (__int64)v27, 0LL, 0, 0);
      NtfsNormalizeAndCleanupTransaction(a1, &v23);
      if ( (*(_DWORD *)(v11 + 184) & 0x200) != 0 )
        NtfsWriteFileSizes(a1, (__int64)v12, 0LL, 1, 1, 1);
      if ( !(unsigned __int8)TxfPurgeDataStream(a1, (__int64)v12) && !a5 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225499LL, 2644439LL);
        NtfsRaiseStatusInternal(a1, -1073741797, 0, 0, 2644439LL);
      }
      NtfsDecrementScbCloseCount(v12);
      v9 = v24;
    }
  }
  if ( NtfsLookupInFileRecord(a1, a3, (_DWORD *)(a3 + 8), *(_DWORD *)v9, &v22, 0LL, 0, 0LL, 0, (__int64)v28) )
  {
    v14 = v28[0];
    v25 = v28[0];
    v15 = *(_BYTE *)(v9 + 8);
    v16 = *(_BYTE *)(v28[0] + 8);
    if ( (v15 == 0) != (v16 == 0)
      || !v16
      && (unsigned int)(*(_DWORD *)(v9 + 4) + *(_DWORD *)(v28[1] + 24) - *(_DWORD *)(v28[0] + 4)) > *(_DWORD *)(*(_QWORD *)(a3 + 96) + 360LL) )
    {
      if ( !v15 )
      {
        NtfsConvertToNonresident(a1, a2, v9, 1, a4);
        v9 = *a4;
        v24 = v9;
        v22.Buffer = (PWCH)(v9 + *(unsigned __int16 *)(v9 + 10));
        v22.Length = 2 * *(unsigned __int8 *)(v9 + 9);
        v22.MaximumLength = v22.Length;
        v16 = *(_BYTE *)(v14 + 8);
      }
      if ( !v16 )
      {
        NtfsConvertToNonresident(a1, a3, v14, 1, v28);
        v14 = v28[0];
        v25 = v28[0];
      }
    }
    v17 = NtfsCreateScb(a1, a3, *(_DWORD *)v14, (const void **)&v22, 1, 0LL, 0LL);
    v18 = v17;
    v26 = v17;
    if ( v17 )
    {
      if ( (*(_DWORD *)(&v17[11].Next + 1) & 0x20) == 0 )
        NtfsUpdateScbFromAttribute(a1, (__int64)v17, v28[0]);
      NtfsSnapshotScb(a1, (__int64)v18);
      if ( v18[17].Next[1].Next )
      {
        _InterlockedIncrement((volatile signed __int32 *)&v18[12].Next + 1);
        v18 = v26;
        if ( !(unsigned __int8)TxfPurgeDataStream(a1, (__int64)v26) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225499LL, 2644570LL);
          NtfsRaiseStatusInternal(a1, -1073741797, 0, 0, 2644570LL);
        }
        NtfsDecrementScbCloseCount(v18);
        v9 = v24;
      }
    }
    v19 = v28[0];
    v25 = v28[0];
    if ( *(_BYTE *)(v28[0] + 8) && *(_QWORD *)(v28[0] + 40) )
    {
      if ( !v18 )
      {
        v18 = NtfsCreateScb(a1, a3, *(_DWORD *)v28[0], (const void **)&v22, 0, 0LL, 0LL);
        v26 = v18;
        if ( (*(_DWORD *)(&v18[11].Next + 1) & 0x20) == 0 )
          NtfsUpdateScbFromAttribute(a1, (__int64)v18, v28[0]);
      }
      NtfsSnapshotScb(a1, (__int64)v18);
      NtfsDeleteAllocation(a1, 0LL, (struct _CC_FILE_SIZES *)v18, 0LL, 0x7FFFFFFFFFFFFFFFLL, 1u, 1);
      NtfsCleanupAttributeContext(v20, v28);
      memset(v28, 0, 0x58uLL);
      if ( !NtfsLookupInFileRecord(
              a1,
              *((_QWORD *)&v18[10].Next + 1),
              (_DWORD *)(*((_QWORD *)&v18[10].Next + 1) + 8LL),
              (unsigned int)v18[15].Next,
              (PCUNICODE_STRING)(&v18[15].Next + 1),
              0LL,
              0,
              0LL,
              0,
              (__int64)v28)
        && ((__int64)v18[31].Next & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          a1,
          2u,
          2644640,
          v21,
          (int *)(*((_QWORD *)&v18[10].Next + 1) + 8LL),
          *((_QWORD *)&v18[10].Next + 1),
          0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900285AA0LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2644640LL);
        NtfsRaiseStatusInternal(
          a1,
          -1073741566,
          *((_QWORD *)&v18[10].Next + 1) + 8,
          *((_QWORD *)&v18[10].Next + 1),
          2644640LL);
      }
      v19 = v28[0];
      v25 = v28[0];
    }
    if ( *(_WORD *)(v9 + 12) != *(_WORD *)(v19 + 12) )
      NtfsDeleteAttributeRecord(a1, a3, 5, (__int64)v28);
  }
  NtfsCleanupAttributeContext(v13, v28);
}
