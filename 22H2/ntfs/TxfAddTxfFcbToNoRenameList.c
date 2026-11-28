/*
 * XREFs of TxfAddTxfFcbToNoRenameList @ 0x1C0177284
 * Callers:
 *     TxfPrepareFileForTxfLogging @ 0x1C0179EC8 (TxfPrepareFileForTxfLogging.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfSortedArrayAddItem @ 0x1C019E454 (TxfSortedArrayAddItem.c)
 *     TxfSortedArrayFindInsertIndex @ 0x1C019E5C8 (TxfSortedArrayFindInsertIndex.c)
 */

void __fastcall TxfAddTxfFcbToNoRenameList(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v4; // rcx
  char v5; // bl
  struct _ERESOURCE *v6; // rcx
  int v7; // [rsp+20h] [rbp-10h]
  char v8; // [rsp+60h] [rbp+30h] BYREF
  unsigned int v9; // [rsp+68h] [rbp+38h] BYREF
  __int64 v10; // [rsp+70h] [rbp+40h] BYREF

  v2 = *(_QWORD *)(a2 + 320);
  v4 = *(_QWORD *)(a1 + 24);
  v9 = 0;
  v10 = v2;
  v8 = 0;
  ExAcquireResourceExclusiveLite((PERESOURCE)(v4 + 80), 1u);
  TxfSortedArrayFindInsertIndex(
    a1 + 160,
    8,
    (unsigned int)&v10,
    (unsigned int)&v9,
    (__int64)&v8,
    (__int64)TxfComparePointersCallback);
  if ( v8 )
  {
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
  }
  else
  {
    LOBYTE(v7) = 0;
    v5 = TxfSortedArrayAddItem(a1 + 160, 8LL, &v10, v9, v7, TxfComparePointersCallback);
    v6 = (struct _ERESOURCE *)(*(_QWORD *)(a1 + 24) + 80LL);
    v8 = v5;
    ExReleaseResourceLite(v6);
    if ( !v5 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 2628504LL);
      ExRaiseStatus(-1073741670);
    }
    if ( _InterlockedIncrement((volatile signed __int32 *)(v10 + 128)) == 1 )
    {
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v10 + 40) + 16LL) + 6224LL));
      ++*(_WORD *)(v10 + 16);
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v10 + 40) + 16LL) + 6224LL));
    }
  }
}
