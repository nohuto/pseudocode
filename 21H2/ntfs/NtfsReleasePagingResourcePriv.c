/*
 * XREFs of NtfsReleasePagingResourcePriv @ 0x1C0009F00
 * Callers:
 *     NtfsMcbCleanupLruQueue @ 0x1C000A3B0 (NtfsMcbCleanupLruQueue.c)
 *     NtfsCommonWrite @ 0x1C0018200 (NtfsCommonWrite.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C002ABE0 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsReleasePaging @ 0x1C00359BC (NtfsReleasePaging.c)
 *     NtfsFlushVolume @ 0x1C0166958 (NtfsFlushVolume.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsReleasePagingResourcePriv(__int64 a1, __int64 a2)
{
  if ( *(_WORD *)a2 != 1794 )
    a2 = *(_QWORD *)(a2 + 168);
  ExReleaseResourceLite(*(PERESOURCE *)(a2 + 112));
}
