/*
 * XREFs of TxfDelayedRmWorkItem @ 0x1C019E674
 * Callers:
 *     TxfDelayedWorkItemRoutine @ 0x1C0030C50 (TxfDelayedWorkItemRoutine.c)
 * Callees:
 *     TxfProcessDeferredAbortQueue @ 0x1C019E708 (TxfProcessDeferredAbortQueue.c)
 *     TxfDeleteLinks @ 0x1C019E97C (TxfDeleteLinks.c)
 *     TxfCriticalRmWorkItem @ 0x1C019F2E0 (TxfCriticalRmWorkItem.c)
 *     TxfScavengeTxfIds @ 0x1C019F55C (TxfScavengeTxfIds.c)
 *     TxfAsynchronousRmShutdown @ 0x1C0255C40 (TxfAsynchronousRmShutdown.c)
 */

__int64 __fastcall TxfDelayedRmWorkItem(volatile signed __int32 *P)
{
  __int64 v2; // r9
  __int64 v3; // rdx

  if ( (P[34] & 0x8004) != 0 )
  {
    _InterlockedAnd(P + 34, 0xFFFFFFFB);
    TxfAsynchronousRmShutdown();
  }
  if ( ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)P + 3) + 1016LL), 0) )
  {
    _InterlockedIncrement(P + 16);
    _InterlockedIncrement(P + 14);
    TxfCriticalRmWorkItem((PVOID)P);
    ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)P + 3) + 1016LL));
  }
  LOBYTE(v2) = 1;
  if ( (unsigned __int8)TxfDeleteLinks(P, 100LL, 0LL, v2) )
    TxfScavengeTxfIds(P);
  LOBYTE(v3) = 1;
  return TxfProcessDeferredAbortQueue(P, v3);
}
