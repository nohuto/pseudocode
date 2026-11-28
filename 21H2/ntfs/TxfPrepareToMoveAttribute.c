/*
 * XREFs of TxfPrepareToMoveAttribute @ 0x1C025F050
 * Callers:
 *     TxfCreateBackupAttr @ 0x1C025BC20 (TxfCreateBackupAttr.c)
 *     TxfRedoMoveAttr @ 0x1C0274BF0 (TxfRedoMoveAttr.c)
 *     TxfUndoMoveAttr @ 0x1C02809AC (TxfUndoMoveAttr.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSnapshotScb @ 0x1C0014DF4 (NtfsSnapshotScb.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0016C98 (NtfsNormalizeAndCleanupTransaction.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     TxfPurgeDataStream @ 0x1C0057240 (TxfPurgeDataStream.c)
 *     NtfsDecrementScbCloseCount @ 0x1C00CB1C8 (NtfsDecrementScbCloseCount.c)
 *     NtfsDeleteAllocation @ 0x1C00D95F4 (NtfsDeleteAllocation.c)
 *     NtfsConvertToNonresident @ 0x1C00DB4F4 (NtfsConvertToNonresident.c)
 *     NtfsWriteFileSizes @ 0x1C00DDA20 (NtfsWriteFileSizes.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00F2200 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsFlushUserStream @ 0x1C00FF944 (NtfsFlushUserStream.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01245E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C0126FB0 (NtfsCreateScb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FFA8C (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall TxfPrepareToMoveAttribute(__int64 a1, __int64 a2, __int64 a3, __int64 *a4, int a5)
{
  __int64 v9; // rsi
  PSLIST_ENTRY Scb; // rax
  int v11; // r9d
  __int64 v12; // rdi
  _WORD *v13; // rsi
  __int64 v14; // rcx
  __int64 v15; // rdi
  char v16; // r9
  char v17; // dl
  PSLIST_ENTRY v18; // rax
  int v19; // r9d
  PSLIST_ENTRY v20; // rdi
  __int64 v21; // rax
  int v22; // r9d
  __int64 v23; // rcx
  __int64 v24; // r9
  UNICODE_STRING v25; // [rsp+60h] [rbp-C8h] BYREF
  NTSTATUS v26; // [rsp+70h] [rbp-B8h] BYREF
  __int64 v27; // [rsp+78h] [rbp-B0h]
  __int64 v28; // [rsp+80h] [rbp-A8h]
  _SLIST_ENTRY *v29; // [rsp+88h] [rbp-A0h]
  PSLIST_ENTRY v30; // [rsp+90h] [rbp-98h]
  int v31[24]; // [rsp+A0h] [rbp-88h] BYREF

  v25 = 0LL;
  v27 = *a4;
  v9 = v27;
  memset(v31, 0, 0x58uLL);
  v25.Buffer = (PWCH)(v9 + *(unsigned __int16 *)(v9 + 10));
  v25.Length = 2 * *(unsigned __int8 *)(v27 + 9);
  v25.MaximumLength = v25.Length;
  Scb = NtfsCreateScb(a1, a2, *(_DWORD *)v27, (const void **)&v25, 1, 0LL, 0LL);
  v12 = (__int64)Scb;
  v30 = Scb;
  if ( Scb )
  {
    if ( (*(_DWORD *)(&Scb[11].Next + 1) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, (__int64)Scb, v9, v11);
    NtfsSnapshotScb(a1, v12);
    if ( *(_QWORD *)(*(_QWORD *)(v12 + 272) + 16LL) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v12 + 196));
      v13 = v30;
      v26 = NtfsFlushUserStream(a1, (__int64)v30, 0LL, 0, 0);
      NtfsNormalizeAndCleanupTransaction(a1, &v26);
      if ( (*(_DWORD *)(v12 + 184) & 0x200) != 0 )
        NtfsWriteFileSizes(a1, (__int64)v13, 0LL, 1, 1, 1);
      if ( !(unsigned __int8)TxfPurgeDataStream(a1, (__int64)v13) && !a5 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225499LL, 2644476LL);
        NtfsRaiseStatusInternal(a1, -1073741797, 0, 0, 2644476LL);
      }
      NtfsDecrementScbCloseCount(v13);
      v9 = v27;
    }
  }
  if ( NtfsLookupInFileRecord(a1, a3, (_DWORD *)(a3 + 8), *(_DWORD *)v9, &v25, 0LL, 0, 0LL, 0, (__int64)v31) )
  {
    v15 = *(_QWORD *)v31;
    v28 = *(_QWORD *)v31;
    v16 = *(_BYTE *)(v9 + 8);
    v17 = *(_BYTE *)(*(_QWORD *)v31 + 8LL);
    if ( (v16 == 0) != (v17 == 0)
      || !v17
      && (unsigned int)(*(_DWORD *)(v9 + 4) + *(_DWORD *)(*(_QWORD *)&v31[2] + 24LL) - *(_DWORD *)(*(_QWORD *)v31 + 4LL)) > *(_DWORD *)(*(_QWORD *)(a3 + 96) + 360LL) )
    {
      if ( !v16 )
      {
        NtfsConvertToNonresident(a1, a2, v9, 1, a4);
        v9 = *a4;
        v27 = v9;
        v25.Buffer = (PWCH)(v9 + *(unsigned __int16 *)(v9 + 10));
        v25.Length = 2 * *(unsigned __int8 *)(v9 + 9);
        v25.MaximumLength = v25.Length;
        v17 = *(_BYTE *)(v15 + 8);
      }
      if ( !v17 )
      {
        NtfsConvertToNonresident(a1, a3, v15, 1, v31);
        v15 = *(_QWORD *)v31;
        v28 = *(_QWORD *)v31;
      }
    }
    v18 = NtfsCreateScb(a1, a3, *(_DWORD *)v15, (const void **)&v25, 1, 0LL, 0LL);
    v20 = v18;
    v29 = v18;
    if ( v18 )
    {
      if ( (*(_DWORD *)(&v18[11].Next + 1) & 0x20) == 0 )
        NtfsUpdateScbFromAttribute(a1, (__int64)v18, *(__int64 *)v31, v19);
      NtfsSnapshotScb(a1, (__int64)v20);
      if ( v20[17].Next[1].Next )
      {
        _InterlockedIncrement((volatile signed __int32 *)&v20[12].Next + 1);
        v20 = v29;
        if ( !(unsigned __int8)TxfPurgeDataStream(a1, (__int64)v29) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225499LL, 2644607LL);
          NtfsRaiseStatusInternal(a1, -1073741797, 0, 0, 2644607LL);
        }
        NtfsDecrementScbCloseCount(v20);
        v9 = v27;
      }
    }
    v21 = *(_QWORD *)v31;
    v28 = *(_QWORD *)v31;
    if ( *(_BYTE *)(*(_QWORD *)v31 + 8LL) && *(_QWORD *)(*(_QWORD *)v31 + 40LL) )
    {
      if ( !v20 )
      {
        v20 = NtfsCreateScb(a1, a3, **(_DWORD **)v31, (const void **)&v25, 0, 0LL, 0LL);
        v29 = v20;
        if ( (*(_DWORD *)(&v20[11].Next + 1) & 0x20) == 0 )
          NtfsUpdateScbFromAttribute(a1, (__int64)v20, *(__int64 *)v31, v22);
      }
      NtfsSnapshotScb(a1, (__int64)v20);
      NtfsDeleteAllocation(a1, 0LL, (struct _CC_FILE_SIZES *)v20, 0LL, 0x7FFFFFFFFFFFFFFFLL, 1u, 1);
      NtfsCleanupAttributeContext(v23, v31);
      memset(v31, 0, 0x58uLL);
      if ( !NtfsLookupInFileRecord(
              a1,
              *((_QWORD *)&v20[10].Next + 1),
              (_DWORD *)(*((_QWORD *)&v20[10].Next + 1) + 8LL),
              (int)v20[15].Next,
              (PCUNICODE_STRING)(&v20[15].Next + 1),
              0LL,
              0,
              0LL,
              0,
              (__int64)v31)
        && ((__int64)v20[31].Next & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          a1,
          2u,
          2644677,
          v24,
          (int *)(*((_QWORD *)&v20[10].Next + 1) + 8LL),
          *((_QWORD *)&v20[10].Next + 1),
          0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900285AC5LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2644677LL);
        NtfsRaiseStatusInternal(
          a1,
          -1073741566,
          *((_QWORD *)&v20[10].Next + 1) + 8,
          *((_QWORD *)&v20[10].Next + 1),
          2644677LL);
      }
      v21 = *(_QWORD *)v31;
      v28 = *(_QWORD *)v31;
    }
    if ( *(_WORD *)(v9 + 12) != *(_WORD *)(v21 + 12) )
      NtfsDeleteAttributeRecord(a1, a3, 5, (__int64)v31);
  }
  NtfsCleanupAttributeContext(v14, v31);
}
