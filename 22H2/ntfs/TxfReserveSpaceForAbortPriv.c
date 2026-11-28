/*
 * XREFs of TxfReserveSpaceForAbortPriv @ 0x1C002DABC
 * Callers:
 *     NtfsProcessRollbackStruct @ 0x1C00F4700 (NtfsProcessRollbackStruct.c)
 *     TxfTransWriteLogArray @ 0x1C017B1FC (TxfTransWriteLogArray.c)
 *     TxfTransDoNextUndo @ 0x1C0277048 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     NtfsAllocateDiskFullContext @ 0x1C0041950 (NtfsAllocateDiskFullContext.c)
 */

void __fastcall TxfReserveSpaceForAbortPriv(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rbx
  __int64 v11; // rbx

  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a3 + 24) + 80LL), 1u);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a2 + 16) + 6424LL));
  v8 = *(_QWORD *)(a3 + 360);
  if ( v8 > 0 )
  {
    *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6416LL) -= (v8 + *(unsigned int *)(*(_QWORD *)(a2 + 16) + 480LL)) >> *(_BYTE *)(*(_QWORD *)(a2 + 16) + 488LL);
    v8 = *(_QWORD *)(a3 + 360);
  }
  *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6416LL) += (a4 + v8 + *(unsigned int *)(*(_QWORD *)(a2 + 16) + 480LL)) >> *(_BYTE *)(*(_QWORD *)(a2 + 16) + 488LL);
  v9 = *(_QWORD *)(a2 + 16);
  v10 = *(_QWORD *)(v9 + 304) - *(_QWORD *)(v9 + 6416) - *(_QWORD *)(v9 + 328);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v9 + 6424));
  *(_QWORD *)(a3 + 360) += a4;
  v11 = v10 + 0x400000;
  if ( v11 < 0 && a1 )
  {
    NtfsAllocateDiskFullContext(a1, -v11 << *(_BYTE *)(*(_QWORD *)(a2 + 16) + 488LL));
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 3246504LL);
    NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 3246504LL);
  }
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a3 + 24) + 80LL));
}
