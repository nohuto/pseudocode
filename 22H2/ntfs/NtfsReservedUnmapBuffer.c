/*
 * XREFs of NtfsReservedUnmapBuffer @ 0x1C00477E4
 * Callers:
 *     NtfsTransformUsaBlock @ 0x1C0002ED0 (NtfsTransformUsaBlock.c)
 *     NtfsNonCachedResidentRead @ 0x1C0006468 (NtfsNonCachedResidentRead.c)
 *     NtfsResidentWrite @ 0x1C0020820 (NtfsResidentWrite.c)
 *     NtfsVerifyAndRevertUsaBlock @ 0x1C0023340 (NtfsVerifyAndRevertUsaBlock.c)
 *     NtfsFinishBuffers @ 0x1C002783C (NtfsFinishBuffers.c)
 *     NtfsFillMdl @ 0x1C00288C8 (NtfsFillMdl.c)
 *     NtfsFixDataError @ 0x1C0029470 (NtfsFixDataError.c)
 *     NtfsCopyFromMdl @ 0x1C00456C4 (NtfsCopyFromMdl.c)
 *     NtfsCopyIntoMdl @ 0x1C0045968 (NtfsCopyIntoMdl.c)
 *     NtfsDecryptBuffers @ 0x1C0045C0C (NtfsDecryptBuffers.c)
 *     TxfLogPriorToWrite @ 0x1C005A56C (TxfLogPriorToWrite.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsReservedUnmapBuffer(__int64 a1, __int64 a2)
{
  MmUnmapReservedMapping(*(PVOID *)a1, 0x6266744Eu, (PMDL)a2);
  if ( (*(_BYTE *)(a2 + 10) & 0x20) != 0 )
    MmUnmapLockedPages(*(PVOID *)(a2 + 24), (PMDL)a2);
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a1 + 8));
}
