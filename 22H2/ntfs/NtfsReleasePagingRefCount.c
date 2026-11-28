/*
 * XREFs of NtfsReleasePagingRefCount @ 0x1C0032F98
 * Callers:
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x1C0013EA0 (NtfsMasterIrpAsyncCompletionRoutine.c)
 *     NtfsCommonWrite @ 0x1C001B570 (NtfsCommonWrite.c)
 *     NtfsReleasePaging @ 0x1C0033FB8 (NtfsReleasePaging.c)
 *     NtfsAcquirePagingShared @ 0x1C00C9C60 (NtfsAcquirePagingShared.c)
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
