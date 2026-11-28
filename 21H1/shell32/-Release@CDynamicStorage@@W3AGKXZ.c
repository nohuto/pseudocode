/*
 * XREFs of ?Release@CDynamicStorage@@W3AGKXZ @ 0x699AEFA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CDynamicStorage::Release(int a1)
{
  return CDynamicStorage::Release((CDynamicStorage *)(a1 - 4));
}
