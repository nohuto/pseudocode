/*
 * XREFs of ?ContinueAsyncResetOperation@CObservableItemCollectionSink@@QAE_NXZ @ 0x69BC8B47
 * Callers:
 *     ?ProcessResetEvent@@YGXIIPAUINotificationDispatcher@@PAUIItemCollection@@PAVCObservableItemCollectionSink@@PAUIObjectCollection@@VWeakRef@WRL@Microsoft@@@Z @ 0x69BCAE5A (-ProcessResetEvent@@YGXIIPAUINotificationDispatcher@@PAUIItemCollection@@PAVCObservableItemColle.c)
 * Callees:
 *     <none>
 */

bool __thiscall CObservableItemCollectionSink::ContinueAsyncResetOperation(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // edi
  bool v3; // bl

  v2 = this + 13;
  AcquireSRWLockExclusive(this + 13);
  v3 = LOBYTE(this[15].Ptr) == 0;
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  return v3;
}
