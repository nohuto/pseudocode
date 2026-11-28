/*
 * XREFs of NtfsReleasePaging @ 0x1C00359BC
 * Callers:
 *     NtfsCommonRead @ 0x1C00078B0 (NtfsCommonRead.c)
 *     NtfsCommonWrite @ 0x1C0018200 (NtfsCommonWrite.c)
 * Callees:
 *     NtfsReleasePagingResourcePriv @ 0x1C0009F00 (NtfsReleasePagingResourcePriv.c)
 *     NtfsReleasePagingRefCount @ 0x1C0034FD8 (NtfsReleasePagingRefCount.c)
 */

void __fastcall NtfsReleasePaging(__int64 a1, _DWORD *a2, __int64 a3, char a4)
{
  if ( a4 )
    NtfsReleasePagingRefCount(a2, *(_QWORD *)(*(_QWORD *)(a3 + 168) + 104LL));
  else
    NtfsReleasePagingResourcePriv(a1, a3);
}
