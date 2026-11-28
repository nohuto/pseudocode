/*
 * XREFs of NtfsAcquireResourceShared @ 0x1C000E6F4
 * Callers:
 *     NtfsLookupRealAllocationInternal @ 0x1C0004160 (NtfsLookupRealAllocationInternal.c)
 *     NtfsCommonRead @ 0x1C0006A20 (NtfsCommonRead.c)
 *     NtfsFreeReservedClusters @ 0x1C000E730 (NtfsFreeReservedClusters.c)
 *     NtfsCommonWrite @ 0x1C001B570 (NtfsCommonWrite.c)
 *     NtfsRetrieveOtherFileName @ 0x1C00E1790 (NtfsRetrieveOtherFileName.c)
 *     NtfsCheckpointVolume @ 0x1C00E7C80 (NtfsCheckpointVolume.c)
 *     NtfsCommonClose @ 0x1C00F4F40 (NtfsCommonClose.c)
 *     NtfsTrimUsnJournal @ 0x1C0109C08 (NtfsTrimUsnJournal.c)
 *     NtfsAcquireScbForLazyWrite @ 0x1C0109D10 (NtfsAcquireScbForLazyWrite.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C010A040 (NtfsGetPurgeKernelEAState.c)
 *     NtfsReadUsnJournal @ 0x1C0111220 (NtfsReadUsnJournal.c)
 *     NtfsAccessCheck @ 0x1C0139FE0 (NtfsAccessCheck.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0140EB0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsOffloadRead @ 0x1C014A9D8 (NtfsOffloadRead.c)
 *     TxfCheckForFloaterDelete @ 0x1C01790E0 (TxfCheckForFloaterDelete.c)
 *     NtfsAcquireSharedScbForTransaction @ 0x1C01A5958 (NtfsAcquireSharedScbForTransaction.c)
 *     NtfsOffloadWrite @ 0x1C0218CC0 (NtfsOffloadWrite.c)
 *     NtfsFastUnlockAll @ 0x1C022F670 (NtfsFastUnlockAll.c)
 *     NtfsFastUnlockAllByKey @ 0x1C022F920 (NtfsFastUnlockAllByKey.c)
 *     NtfsAcquireQuotaControl @ 0x1C0235258 (NtfsAcquireQuotaControl.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall NtfsAcquireResourceShared(__int64 a1, __int64 a2, BOOLEAN a3)
{
  if ( *(_WORD *)a2 != 1794 )
    a2 = *(_QWORD *)(a2 + 168);
  return ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(a2 + 104) + 64LL), a3);
}
