/*
 * XREFs of NtfsDeleteMdlAndBuffer @ 0x1C0025D78
 * Callers:
 *     NtfsZeroEndOfSectorNonCached @ 0x1C00010D0 (NtfsZeroEndOfSectorNonCached.c)
 *     NtfsPrepareSimpleBuffers @ 0x1C0003F30 (NtfsPrepareSimpleBuffers.c)
 *     NtfsNonCachedIo @ 0x1C00152D0 (NtfsNonCachedIo.c)
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x1C001F340 (NtfsMasterIrpAsyncCompletionRoutine.c)
 *     NtfsDeallocateCompressionBuffer @ 0x1C0024B6C (NtfsDeallocateCompressionBuffer.c)
 *     NtfsAllocateCompressionBuffer @ 0x1C00259F8 (NtfsAllocateCompressionBuffer.c)
 *     NtfsCreateMdlAndBuffer @ 0x1C0025AF8 (NtfsCreateMdlAndBuffer.c)
 *     NtfsDefragFileInternal @ 0x1C00CF404 (NtfsDefragFileInternal.c)
 *     NtfsPurgeKernelEA @ 0x1C0143AD0 (NtfsPurgeKernelEA.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0209B80 (NtfsEncryptDecryptOnline.c)
 * Callees:
 *     NtfsFreeReservedBuffer @ 0x1C0025E28 (NtfsFreeReservedBuffer.c)
 */

void __fastcall NtfsDeleteMdlAndBuffer(__int64 a1, __int64 a2, void *a3)
{
  __int64 v6; // rax

  if ( a2 )
  {
    if ( a2 != qword_1C0097610 && a2 != qword_1C0097628 && a2 != qword_1C0097640 && a2 != qword_1C0097658 )
    {
      v6 = *(_QWORD *)(a1 + 5560);
      if ( a2 != *(_QWORD *)(v6 + 136) || v6 == -128 )
      {
        if ( (*(_BYTE *)(a2 + 10) & 1) != 0 )
          MmUnmapLockedPages(*(PVOID *)(a2 + 24), (PMDL)a2);
        IoFreeMdl((PMDL)a2);
      }
    }
  }
  if ( a3 )
  {
    if ( !(unsigned __int8)NtfsFreeReservedBuffer(a1, a3) )
      ExFreePoolWithTag(a3, 0);
  }
}
