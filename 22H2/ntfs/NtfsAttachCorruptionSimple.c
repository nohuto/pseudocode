/*
 * XREFs of NtfsAttachCorruptionSimple @ 0x1C01FBB1C
 * Callers:
 *     NtfsSendUnusedClustersHint @ 0x1C0022DC8 (NtfsSendUnusedClustersHint.c)
 *     NtfsIsTransactionCommitted @ 0x1C0033FF0 (NtfsIsTransactionCommitted.c)
 *     NtfsUpdateFileNameFlags @ 0x1C00D127C (NtfsUpdateFileNameFlags.c)
 *     NtfsCreateLcb @ 0x1C00D8A10 (NtfsCreateLcb.c)
 *     NtfsWalkUpTree @ 0x1C00DA080 (NtfsWalkUpTree.c)
 *     ReadIndexBuffer @ 0x1C00DB440 (ReadIndexBuffer.c)
 *     NtfsReadFileRecord @ 0x1C00DD430 (NtfsReadFileRecord.c)
 *     NtfsUpdateFileNameInParent @ 0x1C00E3E10 (NtfsUpdateFileNameInParent.c)
 *     NtfsRemoveLink @ 0x1C0100574 (NtfsRemoveLink.c)
 *     NtfsAddCachedRun @ 0x1C01192D8 (NtfsAddCachedRun.c)
 *     NtfsDeallocateRecord @ 0x1C012A5BC (NtfsDeallocateRecord.c)
 *     NtfsAllocateBitmapRun @ 0x1C012B1D8 (NtfsAllocateBitmapRun.c)
 *     NtfsAllocateMftRecord @ 0x1C012F544 (NtfsAllocateMftRecord.c)
 *     NtfsAllocateRecord @ 0x1C012F7B0 (NtfsAllocateRecord.c)
 *     NtfsAddIndexEntry @ 0x1C0131878 (NtfsAddIndexEntry.c)
 *     NtfsRestartChangeAttributeSize @ 0x1C0152324 (NtfsRestartChangeAttributeSize.c)
 *     NtfsAbortTransaction @ 0x1C017479C (NtfsAbortTransaction.c)
 *     InitializeRestartState @ 0x1C017E4A0 (InitializeRestartState.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0191EB0 (NtfsInitializeFileInDirectory.c)
 *     NtfsInitializeQuotaFile @ 0x1C019CAB8 (NtfsInitializeQuotaFile.c)
 *     NtfsInitializeObjectIdFile @ 0x1C019CB54 (NtfsInitializeObjectIdFile.c)
 *     NtfsInitializeReparseFile @ 0x1C019CBF4 (NtfsInitializeReparseFile.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C01FD518 (NtfsAttachRepairInfo_IndexOffset.c)
 *     NtfsChangeVolumeSize @ 0x1C02104A4 (NtfsChangeVolumeSize.c)
 *     AnalysisPass @ 0x1C023CDE4 (AnalysisPass.c)
 *     OpenAttributesForRestart @ 0x1C023D750 (OpenAttributesForRestart.c)
 *     ReadRestartTable @ 0x1C023E0BC (ReadRestartTable.c)
 *     RedoPass @ 0x1C023E2C8 (RedoPass.c)
 * Callees:
 *     NtfsBuildCorruptionCtx_CallStack @ 0x1C01FD9A8 (NtfsBuildCorruptionCtx_CallStack.c)
 *     NtfsBuildCorruptionSimple @ 0x1C01FF384 (NtfsBuildCorruptionSimple.c)
 *     NtfsTestCorruptionLru @ 0x1C0202EE4 (NtfsTestCorruptionLru.c)
 *     NtfsUninitializeCorruptionReference @ 0x1C0203838 (NtfsUninitializeCorruptionReference.c)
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
