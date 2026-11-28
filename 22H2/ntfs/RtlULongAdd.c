/*
 * XREFs of RtlULongAdd @ 0x1C0010CA4
 * Callers:
 *     LfsFindLogRecord @ 0x1C01757F4 (LfsFindLogRecord.c)
 *     InitializeRestartState @ 0x1C017E4A0 (InitializeRestartState.c)
 *     LfsLsnFinalOffset @ 0x1C01B0124 (LfsLsnFinalOffset.c)
 *     NtfsIsCorruptionRecordWellFormed @ 0x1C02012A4 (NtfsIsCorruptionRecordWellFormed.c)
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
