/*
 * XREFs of NtfsReleasePagingResourcePriv @ 0x1C000677C
 * Callers:
 *     NtfsMcbCleanupLruQueue @ 0x1C0010530 (NtfsMcbCleanupLruQueue.c)
 *     NtfsCommonWrite @ 0x1C001B570 (NtfsCommonWrite.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C0029FD0 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsReleasePaging @ 0x1C0033FB8 (NtfsReleasePaging.c)
 *     NtfsFlushVolume @ 0x1C0161FD8 (NtfsFlushVolume.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsReleasePagingResourcePriv(__int64 a1, __int64 a2)
{
  if ( *(_WORD *)a2 != 1794 )
    a2 = *(_QWORD *)(a2 + 168);
  ExReleaseResourceLite(*(PERESOURCE *)(a2 + 112));
}
