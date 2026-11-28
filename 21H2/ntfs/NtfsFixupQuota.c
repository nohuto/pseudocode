/*
 * XREFs of NtfsFixupQuota @ 0x1C023A95C
 * Callers:
 *     NtfsOpenSubdirectory @ 0x1C0100334 (NtfsOpenSubdirectory.c)
 *     NtfsOpenFile @ 0x1C01007E0 (NtfsOpenFile.c)
 *     NtfsFillStandardInfo @ 0x1C01046F0 (NtfsFillStandardInfo.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C0127C30 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsRemoveSupersededTarget @ 0x1C0135C58 (NtfsRemoveSupersededTarget.c)
 *     NtfsFillStandardLinkInfo @ 0x1C0156224 (NtfsFillStandardLinkInfo.c)
 *     NtfsOpenFcbById @ 0x1C0163154 (NtfsOpenFcbById.c)
 *     TxfShutdownRm @ 0x1C016BDBC (TxfShutdownRm.c)
 *     TxfActOnFile @ 0x1C016E59C (TxfActOnFile.c)
 *     TxfCreateAndAcquireFcb @ 0x1C0186C44 (TxfCreateAndAcquireFcb.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0191014 (NtfsInitializeFileInDirectory.c)
 *     NtfsInitializeQuotaIndex @ 0x1C0194E88 (NtfsInitializeQuotaIndex.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01F03D0 (NtfsConsolidateAllFileRecords.c)
 *     NtfsRearrangeFile @ 0x1C02227B8 (NtfsRearrangeFile.c)
 *     NtfsShuffleFile @ 0x1C022C4CC (NtfsShuffleFile.c)
 *     TxfCreateBackupAttr @ 0x1C025BC20 (TxfCreateBackupAttr.c)
 *     TxfRedoMoveAttr @ 0x1C0274BF0 (TxfRedoMoveAttr.c)
 *     TxfUndoMoveAttr @ 0x1C02809AC (TxfUndoMoveAttr.c)
 * Callees:
 *     NtfsCalculateQuotaAdjustment @ 0x1C02391A8 (NtfsCalculateQuotaAdjustment.c)
 *     NtfsInitializeQuotaControlBlock @ 0x1C023B358 (NtfsInitializeQuotaControlBlock.c)
 *     NtfsUpdateFileQuota @ 0x1C023D3C8 (NtfsUpdateFileQuota.c)
 */

void __fastcall NtfsFixupQuota(__int64 a1, __int64 a2)
{
  __int64 v4; // [rsp+48h] [rbp+10h] BYREF

  v4 = 0LL;
  if ( !*(_DWORD *)(a2 + 264) || *(_QWORD *)(a2 + 120) )
  {
LABEL_8:
    if ( *(_QWORD *)(a2 + 120) && (*(_DWORD *)(*(_QWORD *)(a2 + 96) + 4LL) & 0x2000000) == 0 )
    {
      NtfsCalculateQuotaAdjustment(a1, a2, &v4);
      if ( v4 )
        NtfsUpdateFileQuota(a1, 0);
    }
    return;
  }
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(a2 + 320) + 132LL), 4, 4) != 2
    && (_InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(a2 + 320) + 132LL), 4, 4) != 1
     || !*(_QWORD *)(*(_QWORD *)(a2 + 320) + 288LL))
    || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 320) + 288LL) + 168LL) != a2 )
  {
    *(_QWORD *)(a2 + 120) = NtfsInitializeQuotaControlBlock(*(_QWORD *)(a2 + 96), *(unsigned int *)(a2 + 264));
    goto LABEL_8;
  }
}
