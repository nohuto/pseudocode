/*
 * XREFs of ?RemoveFromChain@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAXXZ @ 0x1802B7030
 * Callers:
 *     _lambda_7707b0b22f154c810a5b0f7a708d59dc_::operator() @ 0x1802B1898 (_lambda_7707b0b22f154c810a5b0f7a708d59dc_--operator().c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::RemoveFromChain(__int64 a1)
{
  RTL_SRWLOCK *v2; // rbx

  v2 = (RTL_SRWLOCK *)(*(int *)(*(_QWORD *)(a1 + 16) + 4LL) + a1 + 16);
  AcquireSRWLockExclusive(v2);
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  return Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::RemoveFromChainIfPreviousMatches(a1, 0LL);
}
