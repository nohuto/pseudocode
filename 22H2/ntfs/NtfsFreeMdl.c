/*
 * XREFs of NtfsFreeMdl @ 0x1C00297B4
 * Callers:
 *     NtfsNonCachedIo @ 0x1C000C460 (NtfsNonCachedIo.c)
 *     NtfsCachedRead @ 0x1C0010D18 (NtfsCachedRead.c)
 *     NtfsLockFileRange @ 0x1C0012DCC (NtfsLockFileRange.c)
 *     NtfsUnlockSystemFilePages @ 0x1C001A2E0 (NtfsUnlockSystemFilePages.c)
 *     NtfsPerformVerifyDiskRead @ 0x1C005DBC4 (NtfsPerformVerifyDiskRead.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsFreeMdl(PMDL MemoryDescriptorList)
{
  CSHORT MdlFlags; // ax
  CSHORT v3; // cx
  struct _MDL *Next; // rbx

  do
  {
    MdlFlags = MemoryDescriptorList->MdlFlags;
    LOBYTE(v3) = MdlFlags;
    if ( (MdlFlags & 1) != 0 && (MdlFlags & 4) == 0 )
    {
      MmUnmapLockedPages(MemoryDescriptorList->MappedSystemVa, MemoryDescriptorList);
      v3 = MemoryDescriptorList->MdlFlags;
    }
    if ( (v3 & 2) != 0 )
      MmUnlockPages(MemoryDescriptorList);
    Next = MemoryDescriptorList->Next;
    IoFreeMdl(MemoryDescriptorList);
    MemoryDescriptorList = Next;
  }
  while ( Next );
}
