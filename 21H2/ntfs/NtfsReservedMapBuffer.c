/*
 * XREFs of NtfsReservedMapBuffer @ 0x1C0048E04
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

PVOID __fastcall NtfsReservedMapBuffer(__int64 a1, struct _MDL *a2, struct _MDL *a3, int a4, ULONG Length)
{
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a1 + 8));
  IoBuildPartialMdl(a2, a3, (char *)a2->StartVa + a4 + a2->ByteOffset, Length);
  return MmMapLockedPagesWithReservedMapping(*(PVOID *)a1, 0x6266744Eu, a3, MmCached);
}
