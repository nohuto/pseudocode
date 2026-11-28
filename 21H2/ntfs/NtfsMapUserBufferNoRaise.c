/*
 * XREFs of NtfsMapUserBufferNoRaise @ 0x1C0002A70
 * Callers:
 *     NtfsResidentWrite @ 0x1C0001F90 (NtfsResidentWrite.c)
 *     NtfsAddAllocationForResidentWrite @ 0x1C0002500 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsFillIrpBuffer @ 0x1C000295C (NtfsFillIrpBuffer.c)
 *     NtfsNonCachedUsaWrite @ 0x1C0017160 (NtfsNonCachedUsaWrite.c)
 *     NtfsMapCompressionContext @ 0x1C00291D8 (NtfsMapCompressionContext.c)
 *     NtfsFixDataError @ 0x1C002A030 (NtfsFixDataError.c)
 *     NtfsDecryptBuffers @ 0x1C00472BC (NtfsDecryptBuffers.c)
 *     NtfsEncryptPagingFileBuffer @ 0x1C0047830 (NtfsEncryptPagingFileBuffer.c)
 *     TxfLogPriorToWrite @ 0x1C005BCCC (TxfLogPriorToWrite.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall NtfsMapUserBufferNoRaise(__int64 a1, int a2)
{
  int v2; // r8d
  __int64 v4; // rcx
  int v5; // r8d
  int v6; // eax

  v2 = *(_DWORD *)(a1 + 16);
  v4 = *(_QWORD *)(a1 + 8);
  v5 = v2 & 2;
  if ( !v4 )
    return *(PVOID *)(a1 + 112);
  if ( (*(_BYTE *)(v4 + 10) & 5) != 0 )
    return *(PVOID *)(v4 + 24);
  v6 = 32;
  if ( !v5 )
    v6 = a2;
  return MmMapLockedPagesSpecifyCache((PMDL)v4, 0, MmCached, 0LL, 0, v6 | 0x40000000u);
}
