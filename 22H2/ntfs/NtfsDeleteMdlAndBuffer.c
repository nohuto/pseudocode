/*
 * XREFs of NtfsDeleteMdlAndBuffer @ 0x1C0024E88
 * Callers:
 *     NtfsZeroEndOfSectorNonCached @ 0x1C00010D0 (NtfsZeroEndOfSectorNonCached.c)
 *     NtfsPrepareSimpleBuffers @ 0x1C00036A0 (NtfsPrepareSimpleBuffers.c)
 *     NtfsNonCachedIo @ 0x1C000C460 (NtfsNonCachedIo.c)
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x1C0013EA0 (NtfsMasterIrpAsyncCompletionRoutine.c)
 *     NtfsDeallocateCompressionBuffer @ 0x1C0023C7C (NtfsDeallocateCompressionBuffer.c)
 *     NtfsAllocateCompressionBuffer @ 0x1C0024B08 (NtfsAllocateCompressionBuffer.c)
 *     NtfsCreateMdlAndBuffer @ 0x1C0024C08 (NtfsCreateMdlAndBuffer.c)
 *     NtfsDefragFileInternal @ 0x1C00CD284 (NtfsDefragFileInternal.c)
 *     NtfsPurgeKernelEA @ 0x1C0140B40 (NtfsPurgeKernelEA.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0205FD0 (NtfsEncryptDecryptOnline.c)
 * Callees:
 *     NtfsFreeReservedBuffer @ 0x1C0024F38 (NtfsFreeReservedBuffer.c)
 */

void __fastcall NtfsDeleteMdlAndBuffer(__int64 a1, __int64 a2, void *a3)
{
  __int64 v6; // rax

  if ( a2 )
  {
    if ( a2 != qword_1C0095010 && a2 != qword_1C0095028 && a2 != qword_1C0095040 && a2 != qword_1C0095058 )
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
