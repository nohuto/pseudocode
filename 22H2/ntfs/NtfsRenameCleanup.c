/*
 * XREFs of NtfsRenameCleanup @ 0x1C0103808
 * Callers:
 *     NtfsSetLinkInfo @ 0x1C00FC06C (NtfsSetLinkInfo.c)
 *     NtfsSetRenameInfo @ 0x1C0100C6C (NtfsSetRenameInfo.c)
 *     NtfsRenameToPrivateDir @ 0x1C01062FC (NtfsRenameToPrivateDir.c)
 *     NtfsRenameOplockPrePostIrp @ 0x1C020D870 (NtfsRenameOplockPrePostIrp.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A8E0 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseStorageReserveTable @ 0x1C0032F74 (NtfsReleaseStorageReserveTable.c)
 */

void __fastcall NtfsRenameCleanup(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdi
  __int64 v3; // rsi
  __int64 v4; // rcx
  void *v5; // rcx

  v1 = *(_QWORD *)a1;
  v2 = a1;
  if ( *(_QWORD *)a1 )
  {
    LOBYTE(a1) = *(_BYTE *)(a1 + 40);
    v3 = *(_QWORD *)(v1 + 96);
    if ( (a1 & 4) != 0 )
    {
      NtfsReleaseFcbEx(v1, *(_QWORD *)(*(_QWORD *)(v3 + 152) + 168LL), 0);
      *(_BYTE *)(v2 + 40) &= ~4u;
      LOBYTE(a1) = *(_BYTE *)(v2 + 40);
    }
    if ( (a1 & 1) != 0 )
    {
      NtfsReleaseFcbEx(v1, *(_QWORD *)(*(_QWORD *)(v3 + 160) + 168LL), 0);
      *(_BYTE *)(v2 + 40) &= ~1u;
      LOBYTE(a1) = *(_BYTE *)(v2 + 40);
    }
    if ( *(_BYTE *)(v2 + 46) )
    {
      NtfsReleaseFcbEx(v1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 8) + 312LL) + 80LL) + 168LL), 0);
      LOBYTE(a1) = *(_BYTE *)(v2 + 40);
      *(_BYTE *)(v2 + 46) = 0;
    }
    if ( (a1 & 0x10) != 0 )
    {
      ExAcquirePushLockSharedEx(v3 + 656, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v2 + 16) + 28LL));
      ExReleasePushLockEx(v3 + 656, 0LL);
      *(_BYTE *)(v2 + 40) &= ~0x10u;
      LOBYTE(a1) = *(_BYTE *)(v2 + 40);
    }
    if ( (*(_BYTE *)(v2 + 42) & 0x40) != 0 )
    {
      NtfsReleaseStorageReserveTable(a1, v3);
      *(_BYTE *)(v2 + 42) &= ~0x40u;
      LOBYTE(a1) = *(_BYTE *)(v2 + 40);
    }
    if ( (a1 & 2) != 0 )
    {
      v4 = *(_QWORD *)(*(_QWORD *)(v2 + 24) + 168LL);
      if ( *(_WORD *)v4 != 1794 )
        v4 = *(_QWORD *)(v4 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v4 + 112));
      *(_BYTE *)(v2 + 40) &= ~2u;
    }
    v5 = *(void **)(v2 + 32);
    if ( v5 )
    {
      CcUnpinData(v5);
      *(_QWORD *)(v2 + 32) = 0LL;
    }
  }
}
