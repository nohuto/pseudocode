/*
 * XREFs of TxfFlushStreamForOpenProcessing @ 0x1C002D7F8
 * Callers:
 *     TxfOpenFileProcessing @ 0x1C013D6A0 (TxfOpenFileProcessing.c)
 * Callees:
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C00101DC (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     NtfsDecrementScbCloseCount @ 0x1C00C9048 (NtfsDecrementScbCloseCount.c)
 *     NtfsWriteFileSizes @ 0x1C00E2AB0 (NtfsWriteFileSizes.c)
 *     NtfsFlushUserStream @ 0x1C010D75C (NtfsFlushUserStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129E3C (NtfsCheckpointCurrentTransaction.c)
 */

BOOLEAN __fastcall TxfFlushStreamForOpenProcessing(
        __int64 a1,
        __int64 a2,
        volatile signed __int32 *a3,
        _BYTE *a4,
        _QWORD *a5)
{
  struct _ERESOURCE *v9; // rcx
  _QWORD *v10; // r15
  int v11; // r9d
  BOOLEAN result; // al
  NTSTATUS v13; // [rsp+58h] [rbp+10h] BYREF

  _InterlockedOr(a3, 0x14u);
  if ( *a4 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 320LL) + 136LL));
    *a4 = 0;
  }
  v9 = *(struct _ERESOURCE **)(*(_QWORD *)(a2 + 168) + 112LL);
  if ( !v9 || !ExIsResourceAcquiredExclusiveLite(v9) )
  {
    *(_DWORD *)(a1 + 428) |= 0x10000u;
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2625894LL);
  }
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 196));
  v10 = a5;
  *a5 = a2;
  v13 = NtfsFlushUserStream(a1, a2, 0, 0, 0);
  NtfsNormalizeAndCleanupTransaction(a1, &v13);
  if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 )
  {
    LOBYTE(v11) = 1;
    NtfsWriteFileSizes(a1, a2, 0, v11, 1, 1);
  }
  NtfsDecrementScbCloseCount(a2);
  *v10 = 0LL;
  if ( *(_DWORD *)(a1 + 24) )
    NtfsCheckpointCurrentTransaction(a1);
  result = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 320LL) + 136LL), 1u);
  *a4 = 1;
  _InterlockedAnd(a3, 0xFFFFFFEB);
  _InterlockedOr(a3, 0x8000u);
  return result;
}
