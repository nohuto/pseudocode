/*
 * XREFs of NtfsReservedUnmapBuffer @ 0x1C0048E94
 * Callers:
 *     NtfsResidentWrite @ 0x1C0001F90 (NtfsResidentWrite.c)
 *     NtfsTransformUsaBlock @ 0x1C0003300 (NtfsTransformUsaBlock.c)
 *     NtfsNonCachedResidentRead @ 0x1C0007168 (NtfsNonCachedResidentRead.c)
 *     NtfsVerifyAndRevertUsaBlock @ 0x1C0023C44 (NtfsVerifyAndRevertUsaBlock.c)
 *     NtfsFinishBuffers @ 0x1C00281AC (NtfsFinishBuffers.c)
 *     NtfsFillMdl @ 0x1C0029238 (NtfsFillMdl.c)
 *     NtfsFixDataError @ 0x1C002A030 (NtfsFixDataError.c)
 *     NtfsCopyFromMdl @ 0x1C0046D74 (NtfsCopyFromMdl.c)
 *     NtfsCopyIntoMdl @ 0x1C0047018 (NtfsCopyIntoMdl.c)
 *     NtfsDecryptBuffers @ 0x1C00472BC (NtfsDecryptBuffers.c)
 *     TxfLogPriorToWrite @ 0x1C005BCCC (TxfLogPriorToWrite.c)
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
