/*
 * XREFs of NtfsCleanupIndexContext @ 0x1C0127940
 * Callers:
 *     NtfsRepairRecoverOrphanFile @ 0x1C0051088 (NtfsRepairRecoverOrphanFile.c)
 *     TxfClearDir @ 0x1C00582C0 (TxfClearDir.c)
 *     NtfsFindIndexEntry @ 0x1C00DE240 (NtfsFindIndexEntry.c)
 *     NtfsQueryDirectory @ 0x1C00DE420 (NtfsQueryDirectory.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C00E4870 (NtfsUpdateFileNameInIndex.c)
 *     NtfsCommonCreate @ 0x1C00F0790 (NtfsCommonCreate.c)
 *     NtOfsAddRecords @ 0x1C01055C8 (NtOfsAddRecords.c)
 *     NtOfsFindRecord @ 0x1C0119930 (NtOfsFindRecord.c)
 *     NtfsDeleteIndexEntry @ 0x1C01275DC (NtfsDeleteIndexEntry.c)
 *     NtfsCreateNewFile @ 0x1C012C9C0 (NtfsCreateNewFile.c)
 *     NtfsAddIndexEntry @ 0x1C0131878 (NtfsAddIndexEntry.c)
 *     NtfsRestartIndexEnumeration @ 0x1C0150338 (NtfsRestartIndexEnumeration.c)
 *     NtfsFindHighestIndexEntry @ 0x1C0197BB8 (NtfsFindHighestIndexEntry.c)
 *     NtOfsFindLastRecord @ 0x1C019DAE8 (NtOfsFindLastRecord.c)
 *     TxfCleanTxfDir @ 0x1C01B0210 (TxfCleanTxfDir.c)
 *     TxfEnumerateTxfDir @ 0x1C01B1560 (TxfEnumerateTxfDir.c)
 *     NtfsDoesDirHaveCaseDifferingNames @ 0x1C020CBC0 (NtfsDoesDirHaveCaseDifferingNames.c)
 *     NtfsPushIndexRoot @ 0x1C022F018 (NtfsPushIndexRoot.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C024CAC4 (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C024CF58 (NtfsVerifyAndFixFileNamesInIndices.c)
 *     NtfsVerifyFileNameInIndex @ 0x1C024FAB8 (NtfsVerifyFileNameInIndex.c)
 *     NtOfsDeleteRecords @ 0x1C02807E8 (NtOfsDeleteRecords.c)
 *     NtOfsUpdateRecord @ 0x1C028095C (NtOfsUpdateRecord.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsCleanupIndexContext(__int64 a1, __int64 a2)
{
  unsigned int i; // edi
  unsigned __int64 v5; // rsi
  void *v6; // rcx
  void *v7; // rcx
  void *v8; // rcx
  void *v9; // rcx
  void *v10; // rcx
  __int64 v11; // rcx
  struct _ERESOURCE *v12; // rcx

  if ( (*(_BYTE *)(a2 + 330) & 1) != 0 )
  {
    ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
    *(_WORD *)(a2 + 330) &= ~1u;
  }
  if ( *(_QWORD *)(a2 + 352) )
  {
    ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 352) + 28LL));
    ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
    v11 = *(_QWORD *)(a2 + 352);
    if ( *(_WORD *)v11 == 1794 )
      v12 = (struct _ERESOURCE *)(*(_QWORD *)(v11 + 104) + 64LL);
    else
      v12 = *(struct _ERESOURCE **)(v11 + 8);
    ExReleaseResourceLite(v12);
    *(_QWORD *)(a2 + 352) = 0LL;
  }
  for ( i = 0; i < *(unsigned __int16 *)(a2 + 328); ++i )
  {
    v5 = (unsigned __int64)i << 6;
    v6 = *(void **)(v5 + *(_QWORD *)(a2 + 96));
    if ( v6 )
    {
      CcUnpinData(v6);
      *(_QWORD *)(v5 + *(_QWORD *)(a2 + 96)) = 0LL;
    }
  }
  v7 = *(void **)(a2 + 96);
  if ( v7 != (void *)(a2 + 112) )
    ExFreePoolWithTag(v7, 0);
  v8 = *(void **)(a2 + 16);
  if ( v8 )
  {
    CcUnpinData(v8);
    *(_QWORD *)(a2 + 16) = 0LL;
  }
  v9 = *(void **)(a2 + 40);
  if ( v9 )
  {
    CcUnpinData(v9);
    *(_QWORD *)(a2 + 40) = 0LL;
  }
  v10 = *(void **)(a2 + 72);
  if ( v10 )
  {
    CcUnpinData(v10);
    *(_QWORD *)(a2 + 72) = 0LL;
  }
}
