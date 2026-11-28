/*
 * XREFs of TxfCurrentWritableVersion @ 0x1C002E87C
 * Callers:
 *     NtfsCommonWrite @ 0x1C001B570 (NtfsCommonWrite.c)
 *     TxfLogCurrentAttrSizesUndo @ 0x1C002E450 (TxfLogCurrentAttrSizesUndo.c)
 *     TxfOverwriteAttribute @ 0x1C00555D4 (TxfOverwriteAttribute.c)
 *     TxfFsctlCreateMiniversion @ 0x1C00572FC (TxfFsctlCreateMiniversion.c)
 *     NtfsCommonCleanup @ 0x1C00F5CA0 (NtfsCommonCleanup.c)
 *     TxfOpenFileProcessing @ 0x1C013D6A0 (TxfOpenFileProcessing.c)
 *     NtfsOpenNewAttr @ 0x1C013ED64 (NtfsOpenNewAttr.c)
 *     NtfsRemoveDataAttributes @ 0x1C0152DB4 (NtfsRemoveDataAttributes.c)
 *     TxfActOnFile @ 0x1C016A730 (TxfActOnFile.c)
 *     TxfSavepointProcessing @ 0x1C016F4BC (TxfSavepointProcessing.c)
 *     TxfSetupTransactionContextFromFcb @ 0x1C01773A4 (TxfSetupTransactionContextFromFcb.c)
 *     TxfNewFileCreate @ 0x1C017857C (TxfNewFileCreate.c)
 *     NtfsZeroRangeInStream @ 0x1C01F2ABC (NtfsZeroRangeInStream.c)
 *     NtfsCompleteMdl @ 0x1C01F7210 (NtfsCompleteMdl.c)
 *     TxfCreateBackupAttr @ 0x1C0256DE0 (TxfCreateBackupAttr.c)
 *     TxfSetAttrSize @ 0x1C025AE9C (TxfSetAttrSize.c)
 *     TxfFlushUndoPriorToDiskWrite @ 0x1C02636A4 (TxfFlushUndoPriorToDiskWrite.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TxfCurrentWritableVersion(__int64 a1, char a2, char a3)
{
  __int64 v6; // rbx
  __int64 v7; // rax

  if ( !a1 )
    return 0LL;
  if ( !a2 )
    ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(a1 + 64) + 136LL), 1u);
  v6 = *(_QWORD *)(a1 + 56);
  if ( v6 )
  {
    do
    {
      if ( !*(_WORD *)(v6 + 304) )
        break;
      if ( (*(_DWORD *)(v6 + 8) & 0x2000) == 0 )
        break;
      v6 = *(_QWORD *)(v6 + 32);
    }
    while ( v6 );
    if ( v6 )
    {
      v7 = 0LL;
      if ( (*(_DWORD *)(v6 + 8) & 0x2001) == 0 )
        v7 = v6;
      v6 = v7;
      if ( v7 && a3 )
        _InterlockedIncrement((volatile signed __int32 *)(v7 + 4));
    }
  }
  if ( !a2 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a1 + 64) + 136LL));
  return v6;
}
