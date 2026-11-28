/*
 * XREFs of ?Release@CCommandStoreShimBase@@W7AGKXZ @ 0x699AD820
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CCommandStoreShimBase::Release(int a1)
{
  return CCommandStoreShimBase::Release((CCommandStoreShimBase *)(a1 - 8));
}
