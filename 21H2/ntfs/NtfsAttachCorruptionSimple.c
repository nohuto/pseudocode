/*
 * XREFs of NtfsAttachCorruptionSimple @ 0x1C01FF5DC
 * Callers:
 *     NtfsSendUnusedClustersHint @ 0x1C000FB20 (NtfsSendUnusedClustersHint.c)
 *     NtfsIsTransactionCommitted @ 0x1C0035B98 (NtfsIsTransactionCommitted.c)
 *     NtfsUpdateFileNameFlags @ 0x1C00D33FC (NtfsUpdateFileNameFlags.c)
 *     NtfsRestartChangeAttributeSize @ 0x1C00DD090 (NtfsRestartChangeAttributeSize.c)
 *     NtfsWalkUpTree @ 0x1C00E6550 (NtfsWalkUpTree.c)
 *     ReadIndexBuffer @ 0x1C00E7C60 (ReadIndexBuffer.c)
 *     NtfsReadFileRecord @ 0x1C00EA4C0 (NtfsReadFileRecord.c)
 *     NtfsUpdateFileNameInParent @ 0x1C00F31E0 (NtfsUpdateFileNameInParent.c)
 *     NtfsCreateLcb @ 0x1C0101FE0 (NtfsCreateLcb.c)
 *     NtfsAddCachedRun @ 0x1C0115E04 (NtfsAddCachedRun.c)
 *     NtfsDeallocateRecord @ 0x1C0118580 (NtfsDeallocateRecord.c)
 *     NtfsAllocateBitmapRun @ 0x1C011919C (NtfsAllocateBitmapRun.c)
 *     NtfsAllocateMftRecord @ 0x1C011F4F4 (NtfsAllocateMftRecord.c)
 *     NtfsAllocateRecord @ 0x1C011F760 (NtfsAllocateRecord.c)
 *     NtfsAddIndexEntry @ 0x1C0121828 (NtfsAddIndexEntry.c)
 *     NtfsRemoveLink @ 0x1C0138708 (NtfsRemoveLink.c)
 *     NtfsAbortTransaction @ 0x1C017E770 (NtfsAbortTransaction.c)
 *     OpenAttributeForRestart @ 0x1C0182444 (OpenAttributeForRestart.c)
 *     PinAttributeForRestart @ 0x1C0182ED8 (PinAttributeForRestart.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0191014 (NtfsInitializeFileInDirectory.c)
 *     NtfsInitializeReparseFile @ 0x1C0194BDC (NtfsInitializeReparseFile.c)
 *     NtfsInitializeObjectIdFile @ 0x1C0196508 (NtfsInitializeObjectIdFile.c)
 *     NtfsInitializeQuotaFile @ 0x1C01965A8 (NtfsInitializeQuotaFile.c)
 *     InitializeRestartState @ 0x1C0196894 (InitializeRestartState.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C0200FD8 (NtfsAttachRepairInfo_IndexOffset.c)
 *     NtfsChangeVolumeSize @ 0x1C021411C (NtfsChangeVolumeSize.c)
 *     AnalysisPass @ 0x1C02411A4 (AnalysisPass.c)
 *     OpenAttributesForRestart @ 0x1C0241BC4 (OpenAttributesForRestart.c)
 *     PageUpdateAnalysis @ 0x1C024224C (PageUpdateAnalysis.c)
 *     ReadRestartTable @ 0x1C02426FC (ReadRestartTable.c)
 *     RedoPass @ 0x1C0242988 (RedoPass.c)
 * Callees:
 *     NtfsBuildCorruptionCtx_CallStack @ 0x1C0201468 (NtfsBuildCorruptionCtx_CallStack.c)
 *     NtfsBuildCorruptionSimple @ 0x1C0202E44 (NtfsBuildCorruptionSimple.c)
 *     NtfsTestCorruptionLru @ 0x1C0206A64 (NtfsTestCorruptionLru.c)
 *     NtfsUninitializeCorruptionReference @ 0x1C02073B8 (NtfsUninitializeCorruptionReference.c)
 */

__int64 __fastcall NtfsAttachCorruptionSimple(__int64 a1, __int64 a2, unsigned __int16 a3, int a4, int a5)
{
  unsigned __int16 v5; // bx
  unsigned int v6; // esi
  char v8; // r12
  __int64 v9; // r13
  unsigned int v10; // r14d
  int v11; // r9d
  unsigned int v12; // esi
  int v13; // eax
  __int64 v17; // [rsp+C0h] [rbp+38h]

  v5 = a3;
  v6 = a2;
  v17 = *(_QWORD *)(a1 + 96);
  v8 = 0;
  v9 = a1 + 360;
  if ( (*(_DWORD *)(v17 + 4) & 0x10000000) == 0 )
  {
    v5 = a3 | 0x800;
    if ( (*(_DWORD *)(a1 + 16) & 0x10000) == 0 )
      v5 = a3 | 0x900;
  }
  if ( (*(_DWORD *)(a1 + 368) & 1) != 0 )
  {
    v10 = -1073741823;
  }
  else
  {
    v10 = NtfsBuildCorruptionSimple(v9, a2, v5);
    if ( (v10 & 0x80000000) == 0 )
    {
      v8 = 1;
      if ( (v5 & 2) != 0 || v6 <= 2 )
      {
        NtfsBuildCorruptionCtx_CallStack(v9, a4, a5 + 1, v11);
        NtfsTestCorruptionLru(v17, v9);
      }
    }
  }
  if ( (v10 & 0x80000000) != 0 )
  {
    if ( v8 )
      NtfsUninitializeCorruptionReference(v9);
    if ( v6 <= 2 )
    {
      v12 = v6 - 1;
      if ( v12 )
      {
        if ( v12 != 1 )
          return v10;
        v13 = (v5 & 0x100) != 0 ? 4096 : 0x2000;
LABEL_24:
        *(_DWORD *)(a1 + 16) |= v13;
        return v10;
      }
    }
    else
    {
      if ( (v5 & 2) == 0 )
        return v10;
      if ( (v5 & 0x100) == 0 && ((v5 & 0x800) == 0 || (*(_DWORD *)(v17 + 6952) & 0x400) == 0) )
      {
        if ( (v5 & 0x1000) == 0 )
          *(_DWORD *)(a1 + 16) |= 0x2000u;
        return v10;
      }
    }
    v13 = 4096;
    goto LABEL_24;
  }
  return v10;
}
