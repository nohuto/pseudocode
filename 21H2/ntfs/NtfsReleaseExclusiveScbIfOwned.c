/*
 * XREFs of NtfsReleaseExclusiveScbIfOwned @ 0x1C002A260
 * Callers:
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C0120900 (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsSetRenameInfo @ 0x1C0138DC4 (NtfsSetRenameInfo.c)
 *     NtfsRenameToPrivateDir @ 0x1C013E790 (NtfsRenameToPrivateDir.c)
 *     TxfDeleteFile @ 0x1C017CAB4 (TxfDeleteFile.c)
 *     TxfCreateBackupAttr @ 0x1C025BC20 (TxfCreateBackupAttr.c)
 *     TxfCreateBackupFile @ 0x1C025C128 (TxfCreateBackupFile.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 */

void __fastcall NtfsReleaseExclusiveScbIfOwned(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx

  v4 = *(_QWORD *)(a2 + 168);
  if ( *(_QWORD *)(v4 + 80) )
  {
    if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v4 + 104) + 64LL)) )
      NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 168), 0);
  }
}
