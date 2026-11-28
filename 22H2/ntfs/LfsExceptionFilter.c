/*
 * XREFs of LfsExceptionFilter @ 0x1C005F00C
 * Callers:
 *     LfsPrepareToWriteHeadOfTheLog @ 0x1C0015F84 (LfsPrepareToWriteHeadOfTheLog.c)
 *     LfsDeleteLogHandle @ 0x1C0164798 (LfsDeleteLogHandle.c)
 *     LfsCloseLogFile @ 0x1C0167A78 (LfsCloseLogFile.c)
 *     LfsPinOrMapData @ 0x1C0181620 (LfsPinOrMapData.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall LfsExceptionFilter(NTSTATUS **a1)
{
  return FsRtlIsNtstatusExpected(**a1) != 0;
}
