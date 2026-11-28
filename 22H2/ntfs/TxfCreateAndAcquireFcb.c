/*
 * XREFs of TxfCreateAndAcquireFcb @ 0x1C016D644
 * Callers:
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C016CE48 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C0178434 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     TxfFsctlListTransLockedFiles @ 0x1C025DB7C (TxfFsctlListTransLockedFiles.c)
 *     TxfResolvePrimaryLinkConflict @ 0x1C02754F4 (TxfResolvePrimaryLinkConflict.c)
 *     TxfResolveShortNameConflict @ 0x1C027563C (TxfResolveShortNameConflict.c)
 * Callees:
 *     NtfsReleaseSharedResources @ 0x1C00030A0 (NtfsReleaseSharedResources.c)
 *     NtfsReleaseFcbEx @ 0x1C000A8E0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000C180 (NtfsAcquireExclusiveFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00DBAA0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129E3C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsTeardownStructures @ 0x1C0133810 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C01354F0 (NtfsCreateFcb.c)
 *     NtfsFixupQuota @ 0x1C0236A18 (NtfsFixupQuota.c)
 */

__int64 __fastcall TxfCreateAndAcquireFcb(
        __int64 a1,
        volatile signed __int32 *a2,
        __int64 a3,
        char a4,
        char a5,
        _BYTE *a6)
{
  __int64 Fcb; // rsi
  __int64 v8; // rdi
  __int64 v10; // [rsp+38h] [rbp-20h] BYREF
  __int64 v11; // [rsp+40h] [rbp-18h]

  LODWORD(v10) = 1;
  v11 = 0LL;
  Fcb = NtfsCreateFcb(a1, *(_QWORD *)(a1 + 96), a2, a3, a4 != 0 ? 34 : 32, (int *)&v10);
  v11 = Fcb;
  if ( !NtfsAcquireExclusiveFcb(a1, Fcb, 0LL, a5 != 0 ? 3 : 1) && a5 )
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2660087LL);
  ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
  _InterlockedDecrement((volatile signed __int32 *)(Fcb + 28));
  ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
  v8 = v11;
  if ( (*(_DWORD *)(v11 + 4) & 8) == 0 )
  {
    NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v11, 0LL, 0LL);
    if ( (*(_DWORD *)(*(_QWORD *)(v8 + 96) + 4512LL) & 0x10) != 0 )
      NtfsFixupQuota(a1);
    if ( *(_DWORD *)(a1 + 24) )
    {
      NtfsCheckpointCurrentTransaction(a1);
      NtfsReleaseSharedResources(a1);
    }
  }
  if ( a6 )
    *a6 = 1;
  return v8;
}
