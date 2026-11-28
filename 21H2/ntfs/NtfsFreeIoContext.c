/*
 * XREFs of NtfsFreeIoContext @ 0x1C001F238
 * Callers:
 *     NtfsCommonRead @ 0x1C00078B0 (NtfsCommonRead.c)
 *     NtfsFsdWrite @ 0x1C0017BC0 (NtfsFsdWrite.c)
 *     NtfsCommonWrite @ 0x1C0018200 (NtfsCommonWrite.c)
 *     NtfsWriteBytes @ 0x1C001E5CC (NtfsWriteBytes.c)
 *     NtfsWriteOplockPrePostIrp @ 0x1C0060490 (NtfsWriteOplockPrePostIrp.c)
 *     NtfsDefragFileInternal @ 0x1C00CF404 (NtfsDefragFileInternal.c)
 *     NtfsZeroRangeInStream @ 0x1C01F66D0 (NtfsZeroRangeInStream.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0209B80 (NtfsEncryptDecryptOnline.c)
 *     NtfsReadFromPlex @ 0x1C020E9F4 (NtfsReadFromPlex.c)
 *     NtfsReadRawEncrypted @ 0x1C02212E8 (NtfsReadRawEncrypted.c)
 * Callees:
 *     NtfsFreeNPagedPerProcessorLookaside @ 0x1C001F29C (NtfsFreeNPagedPerProcessorLookaside.c)
 *     NtfsCleanupAlignedMdlContext @ 0x1C0046B38 (NtfsCleanupAlignedMdlContext.c)
 */

__int64 __fastcall NtfsFreeIoContext(__int64 a1)
{
  int v1; // edx
  __int64 result; // rax

  v1 = *(_DWORD *)(a1 + 12);
  if ( (v1 & 0x80000010) != 0 )
  {
    if ( *(_QWORD *)(*(_QWORD *)(a1 + 200) + 32LL) )
    {
      result = NtfsCleanupAlignedMdlContext();
      v1 = *(_DWORD *)(a1 + 12);
    }
    if ( (v1 & 0x10) != 0 )
    {
      result = NtfsFreeNPagedPerProcessorLookaside(NtfsIoContextLookasideList, *(_QWORD *)(a1 + 200));
      v1 = *(_DWORD *)(a1 + 12);
    }
    *(_QWORD *)(a1 + 200) = 0LL;
    *(_DWORD *)(a1 + 12) = v1 & 0x7FFFFFEF;
  }
  return result;
}
