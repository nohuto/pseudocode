/*
 * XREFs of NtfsReleasePaging @ 0x1C0033FB8
 * Callers:
 *     NtfsCommonRead @ 0x1C0006A20 (NtfsCommonRead.c)
 *     NtfsCommonWrite @ 0x1C001B570 (NtfsCommonWrite.c)
 * Callees:
 *     NtfsReleasePagingResourcePriv @ 0x1C000677C (NtfsReleasePagingResourcePriv.c)
 *     NtfsReleasePagingRefCount @ 0x1C0032F98 (NtfsReleasePagingRefCount.c)
 */

void __fastcall NtfsReleasePaging(__int64 a1, _DWORD *a2, __int64 a3, char a4)
{
  if ( a4 )
    NtfsReleasePagingRefCount(a2, *(_QWORD *)(*(_QWORD *)(a3 + 168) + 104LL));
  else
    NtfsReleasePagingResourcePriv(a1, a3);
}
