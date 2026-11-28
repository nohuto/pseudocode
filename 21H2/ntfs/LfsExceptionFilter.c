/*
 * XREFs of LfsExceptionFilter @ 0x1C006077C
 * Callers:
 *     LfsPrepareToWriteHeadOfTheLog @ 0x1C0021594 (LfsPrepareToWriteHeadOfTheLog.c)
 *     LfsCloseLogFile @ 0x1C016B588 (LfsCloseLogFile.c)
 *     LfsDeleteLogHandle @ 0x1C01767B8 (LfsDeleteLogHandle.c)
 *     LfsPinOrMapData @ 0x1C0199F78 (LfsPinOrMapData.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall LfsExceptionFilter(NTSTATUS **a1)
{
  return FsRtlIsNtstatusExpected(**a1) != 0;
}
