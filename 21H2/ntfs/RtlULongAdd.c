/*
 * XREFs of RtlULongAdd @ 0x1C000ADD0
 * Callers:
 *     NtfsExtendRestartTable @ 0x1C00299C0 (NtfsExtendRestartTable.c)
 *     NtfsLocateEaByName @ 0x1C014F034 (NtfsLocateEaByName.c)
 *     LfsFindLogRecord @ 0x1C017E2F0 (LfsFindLogRecord.c)
 *     DoAction @ 0x1C017EF3C (DoAction.c)
 *     InitializeRestartState @ 0x1C0196894 (InitializeRestartState.c)
 *     LfsLsnFinalOffset @ 0x1C01BA868 (LfsLsnFinalOffset.c)
 *     NtfsIsCorruptionRecordWellFormed @ 0x1C0204D64 (NtfsIsCorruptionRecordWellFormed.c)
 *     NtfsLookupStreamFromCluster @ 0x1C021BEE0 (NtfsLookupStreamFromCluster.c)
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlULongAdd(ULONG ulAugend, ULONG ulAddend, ULONG *pulResult)
{
  ULONG v3; // eax
  ULONG v4; // edx
  NTSTATUS result; // eax

  v3 = ulAugend + ulAddend;
  v4 = -1;
  if ( v3 >= ulAugend )
    v4 = v3;
  result = v3 < ulAugend ? 0xC0000095 : 0;
  *pulResult = v4;
  return result;
}
