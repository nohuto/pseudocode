/*
 * XREFs of NtfsResizeCorruptionBuffer @ 0x1C0202560
 * Callers:
 *     NtfsBuildCorruptionCtx_CallStack @ 0x1C01FD9A8 (NtfsBuildCorruptionCtx_CallStack.c)
 *     NtfsBuildCorruptionCtx_SelfHealingResult @ 0x1C01FDEF0 (NtfsBuildCorruptionCtx_SelfHealingResult.c)
 *     NtfsBuildCorruptionDescSimple @ 0x1C01FDF8C (NtfsBuildCorruptionDescSimple.c)
 *     NtfsBuildCorruptionDesc_BadClusters @ 0x1C01FE050 (NtfsBuildCorruptionDesc_BadClusters.c)
 *     NtfsBuildCorruptionDesc_Connect @ 0x1C01FE138 (NtfsBuildCorruptionDesc_Connect.c)
 *     NtfsBuildCorruptionDesc_IndexAttribute @ 0x1C01FE248 (NtfsBuildCorruptionDesc_IndexAttribute.c)
 *     NtfsBuildCorruptionDesc_IndexCycle @ 0x1C01FE310 (NtfsBuildCorruptionDesc_IndexCycle.c)
 *     NtfsBuildCorruptionDesc_IndexEntry @ 0x1C01FE424 (NtfsBuildCorruptionDesc_IndexEntry.c)
 *     NtfsBuildCorruptionDesc_IndexOffset @ 0x1C01FE530 (NtfsBuildCorruptionDesc_IndexOffset.c)
 *     NtfsBuildCorruptionDesc_IndexOrder @ 0x1C01FE620 (NtfsBuildCorruptionDesc_IndexOrder.c)
 *     NtfsBuildCorruptionDesc_IndexSort @ 0x1C01FE6E8 (NtfsBuildCorruptionDesc_IndexSort.c)
 *     NtfsBuildCorruptionDesc_IndexSubtree @ 0x1C01FE7D4 (NtfsBuildCorruptionDesc_IndexSubtree.c)
 * Callees:
 *     memmove @ 0x1C0034580 (memmove.c)
 */

__int64 __fastcall NtfsResizeCorruptionBuffer(__int64 a1, unsigned int a2)
{
  unsigned int v4; // edi
  PVOID PoolWithTag; // rax
  PVOID v6; // rsi
  int v7; // eax

  if ( *(_DWORD *)(a1 + 12) < a2 )
  {
    if ( (*(_DWORD *)(a1 + 8) & 4) != 0 )
      return 3221225507LL;
    v4 = (a2 + 1023) & 0xFFFFFC00;
    PoolWithTag = ExAllocatePoolWithTag(PoolType, v4, 0x6346744Eu);
    v6 = PoolWithTag;
    if ( !PoolWithTag )
      return 3221225626LL;
    memmove(PoolWithTag, *(const void **)a1, *(unsigned int *)(a1 + 12));
    v7 = *(_DWORD *)(a1 + 8);
    if ( (v7 & 2) != 0 )
      ExFreePoolWithTag(*(PVOID *)a1, 0);
    else
      *(_DWORD *)(a1 + 8) = v7 | 2;
    *(_QWORD *)a1 = v6;
    *(_DWORD *)(a1 + 12) = v4;
  }
  return 0LL;
}
