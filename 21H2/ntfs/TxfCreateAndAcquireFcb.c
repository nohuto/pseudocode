/*
 * XREFs of TxfCreateAndAcquireFcb @ 0x1C0186C44
 * Callers:
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C016D1C8 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C0185888 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     TxfFsctlListTransLockedFiles @ 0x1C02629FC (TxfFsctlListTransLockedFiles.c)
 *     TxfResolvePrimaryLinkConflict @ 0x1C027A3D0 (TxfResolvePrimaryLinkConflict.c)
 *     TxfResolveShortNameConflict @ 0x1C027A518 (TxfResolveShortNameConflict.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseSharedResources @ 0x1C00035B4 (NtfsReleaseSharedResources.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000C840 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00E87F0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0100028 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsTeardownStructures @ 0x1C01237C0 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C01253D0 (NtfsCreateFcb.c)
 *     NtfsFixupQuota @ 0x1C023A95C (NtfsFixupQuota.c)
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
  int v11[2]; // [rsp+40h] [rbp-18h]

  LODWORD(v10) = 1;
  *(_QWORD *)v11 = 0LL;
  Fcb = NtfsCreateFcb(a1, *(_QWORD *)(a1 + 96), a2, a3, a4 != 0 ? 34 : 32, (int *)&v10);
  *(_QWORD *)v11 = Fcb;
  if ( !NtfsAcquireExclusiveFcb(a1, Fcb, 0LL, a5 != 0 ? 3 : 1) && a5 )
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2660139LL);
  ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
  _InterlockedDecrement((volatile signed __int32 *)(Fcb + 28));
  ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
  v8 = *(_QWORD *)v11;
  if ( (*(_DWORD *)(*(_QWORD *)v11 + 4LL) & 8) == 0 )
  {
    NtfsUpdateFcbInfoFromDisk(a1, 1, 0, *(__int64 *)v11, 0LL, 0LL);
    if ( (*(_DWORD *)(*(_QWORD *)(v8 + 96) + 4512LL) & 0x10) != 0 )
      NtfsFixupQuota(a1, v8);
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
