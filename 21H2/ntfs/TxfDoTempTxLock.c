/*
 * XREFs of TxfDoTempTxLock @ 0x1C005DDF8
 * Callers:
 *     TxfAddRemoveLinkOnAbortRecovery @ 0x1C026BD18 (TxfAddRemoveLinkOnAbortRecovery.c)
 *     TxfDoSetShortNameWork @ 0x1C026F914 (TxfDoSetShortNameWork.c)
 *     TxfRedoUndoFileRename @ 0x1C0277E3C (TxfRedoUndoFileRename.c)
 * Callees:
 *     <none>
 */

void __fastcall TxfDoTempTxLock(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rax
  __int64 v5; // rax

  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 136), 1u);
  v4 = *(_QWORD *)(a1 + 40);
  *(_DWORD *)(a1 + 4) |= 0x400000u;
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v4 + 16) + 6224LL));
  v5 = *(_QWORD *)(a1 + 40);
  ++*(_WORD *)(a1 + 16);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v5 + 16) + 6224LL));
  ExReleaseResourceLite(*(PERESOURCE *)(a1 + 136));
  *a2 = a1;
}
