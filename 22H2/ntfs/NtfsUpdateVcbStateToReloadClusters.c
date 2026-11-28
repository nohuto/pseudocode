/*
 * XREFs of NtfsUpdateVcbStateToReloadClusters @ 0x1C00C98E0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A8E0 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0010144 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0018B1C (NtfsAcquireExclusiveScbEx.c)
 */

__int64 __fastcall NtfsUpdateVcbStateToReloadClusters(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 4) & 0x8000821) == 1 )
  {
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 72), 0);
    if ( (*(_DWORD *)(a2 + 4) & 0x80u) == 0 )
      _InterlockedOr((volatile signed __int32 *)(a2 + 4), 0x80u);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL), 0);
  }
  return NtfsPurgeFileRecordCache(a1);
}
