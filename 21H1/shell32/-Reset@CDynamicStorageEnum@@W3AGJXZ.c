/*
 * XREFs of ?Reset@CDynamicStorageEnum@@W3AGJXZ @ 0x699AEFD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CDynamicStorageEnum::Reset(int a1)
{
  return CConnectionPointEnum::Reset((CConnectionPointEnum *)(a1 - 4));
}
