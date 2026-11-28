/*
 * XREFs of ?Release@CCommandStoreShimBase@@WBA@AGKXZ @ 0x699AD830
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CCommandStoreShimBase::Release(int a1)
{
  return CCommandStoreShimBase::Release((CCommandStoreShimBase *)(a1 - 16));
}
