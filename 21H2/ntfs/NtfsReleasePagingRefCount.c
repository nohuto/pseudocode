/*
 * XREFs of NtfsReleasePagingRefCount @ 0x1C0034FD8
 * Callers:
 *     NtfsCommonWrite @ 0x1C0018200 (NtfsCommonWrite.c)
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x1C001F340 (NtfsMasterIrpAsyncCompletionRoutine.c)
 *     NtfsReleasePaging @ 0x1C00359BC (NtfsReleasePaging.c)
 *     NtfsAcquirePagingShared @ 0x1C00CBC50 (NtfsAcquirePagingShared.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsReleasePagingRefCount(_DWORD *a1, __int64 a2)
{
  if ( a1 )
    *a1 &= ~0x10000u;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 344), 0xFFFFFFFF) == 1 )
    ExReleaseResourceForThreadLite((PERESOURCE)(a2 + 240), (a2 + 240) | 3);
}
