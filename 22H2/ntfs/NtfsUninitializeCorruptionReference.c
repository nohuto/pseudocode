/*
 * XREFs of NtfsUninitializeCorruptionReference @ 0x1C0203838
 * Callers:
 *     NtfsAttachCorruption_IndexOrder @ 0x1C0044004 (NtfsAttachCorruption_IndexOrder.c)
 *     NtfsFreeRepairItem @ 0x1C004F924 (NtfsFreeRepairItem.c)
 *     NtfsInitiateRepair @ 0x1C004FC4C (NtfsInitiateRepair.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01FBB1C (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadClusters @ 0x1C01FBD4C (NtfsAttachCorruption_BadClusters.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FBFCC (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_Connect @ 0x1C01FC278 (NtfsAttachCorruption_Connect.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01FC4D4 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachCorruption_IndexCycle @ 0x1C01FC710 (NtfsAttachCorruption_IndexCycle.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C01FC97C (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsAttachCorruption_IndexOffset @ 0x1C01FCBE8 (NtfsAttachCorruption_IndexOffset.c)
 *     NtfsAttachCorruption_IndexSort @ 0x1C01FCE58 (NtfsAttachCorruption_IndexSort.c)
 *     NtfsAttachCorruption_IndexSubtree @ 0x1C01FD0C4 (NtfsAttachCorruption_IndexSubtree.c)
 *     NtfsBuildCorruptionSimple @ 0x1C01FF384 (NtfsBuildCorruptionSimple.c)
 *     NtfsCorruptionWorker @ 0x1C01FFD50 (NtfsCorruptionWorker.c)
 *     NtfsDecideCorruption @ 0x1C01FFF3C (NtfsDecideCorruption.c)
 *     NtfsFreeCorruptionLruElement @ 0x1C0200DEC (NtfsFreeCorruptionLruElement.c)
 *     NtfsPostCorruptionWorkItem @ 0x1C0201F3C (NtfsPostCorruptionWorkItem.c)
 *     NtfsProcessAttachedCorruptions @ 0x1C020212C (NtfsProcessAttachedCorruptions.c)
 *     NtfsVerifyCorruption @ 0x1C0203AD0 (NtfsVerifyCorruption.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsUninitializeCorruptionReference(__int64 a1)
{
  int v1; // eax

  v1 = *(_DWORD *)(a1 + 8);
  if ( (v1 & 1) != 0 )
  {
    if ( (v1 & 2) != 0 )
      ExFreePoolWithTag(*(PVOID *)a1, 0);
    *(_OWORD *)a1 = 0LL;
  }
}
